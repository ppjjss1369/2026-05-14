#include "LinkedList.h"

LinkedList* createLinkedList() {
	struct linkedList* r;
	r = (struct linkedList*)malloc(sizeof(struct linkedList));

	r->head = (struct pointType*)NULL;
	r->size = 0;

	return r;
}

int destroyLinkedList(LinkedList* li) {
	struct pointType* nptr, * mptr;
	nptr = li->head;

	for (int i = 0; i < li->size; i++) {
		mptr = nptr->next;
		free(nptr);
		nptr = mptr;
	}

	free(li);
	return 1;
}

int isEmptyLinkedList(LinkedList* li) {
	return (li->size == 0);
}

int sizeLinkedList(LinkedList* li) {
	return li->size;
}

LinkedList* insertFirstLinkedList(LinkedList* li, PointType item) {
	PointType* ptr = (PointType*)malloc(sizeof(PointType));
	*ptr = item;

	if (li->head == NULL) {
		li->head = ptr;
		ptr->next = ptr;
		ptr->prev = ptr;
	}
	else {
		PointType* last = li->head->prev;

		ptr->next = li->head;
		ptr->prev = last;

		li->head->prev = ptr;
		last->next = ptr;

		li->head = ptr;
	}
	li->size++;

	return li;
}

LinkedList* insertLastLinkedList(LinkedList* li, PointType item) {
	PointType* nPtr = (PointType*)malloc(sizeof(PointType));
	*nPtr = item;

	if (li->head == NULL) {
		li->head = nPtr;
		nPtr->next = nPtr;
		nPtr->prev = nPtr;
	}
	else {
		PointType* ptr = li->head->prev;

		nPtr->next = li->head;
		nPtr->prev = ptr;

		ptr->next = nPtr;
		li->head->prev = nPtr;
	}

	li->size++;
	return li;
}

LinkedList* deleteAtLinkedList(LinkedList* li, int at) {
	if (at >= 0 && at < li->size) {
		PointType* nPtr = li->head;

		for (int i = 0; i < at - 1; i++) {
			nPtr = nPtr->next;
		}

		if (at == 0) {
			PointType* fPtr = li->head;

			if (li->size == 1) {
				li->head = NULL;
			}
			else {
				PointType* last = fPtr->prev;
				li->head = fPtr->next;
				li->head->prev = last;
				last->next = li->head;
			}
			free(fPtr);
		}
		else {
			PointType* fPtr = nPtr->next;
			PointType* rPtr = fPtr->next;

			nPtr->next = rPtr;
			rPtr->prev = nPtr;
			free(fPtr);
		}

		li->size--;
	}
	return li;
}

LinkedList* insertItemLinkedList(LinkedList* li, PointType* pre, PointType item) {
	PointType* nPtr = (PointType*)malloc(sizeof(PointType));
	*nPtr = item;

	if (pre != NULL) {
		PointType* rPtr = pre->next;

		nPtr->next = rPtr;
		nPtr->prev = pre;

		pre->next = nPtr;
		rPtr->prev = nPtr;

		li->size++;
	}
	else {
		insertFirstLinkedList(li, item);
	}
	return li;
}