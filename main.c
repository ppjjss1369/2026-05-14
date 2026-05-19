#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "LinkedList.h"

int main() {
    LinkedList* myList = createLinkedList();
    int menu = -1;
    int num, idx;

    while (1) {
        printf("1. 맨 앞에 추가\n");
        printf("2. 맨 뒤에 추가\n");
        printf("3. 특정 위치에 추가\n");
        printf("4. 특정 위치 삭제\n");
        printf("5. 전체 목록 출력\n");
        printf("6. 리스트 크기 확인\n");
        printf("0. 종료\n");
        printf("메뉴 선택: ");
        scanf("%d", &menu);

        
        
        
        if (menu == 1) {
            scanf("%d", &num);
            insertFirstLinkedList(myList, (PointType) { num, 0, 0 });
        }
        
        
        
        else if (menu == 2) {
            scanf("%d", &num);

            if (isEmptyLinkedList(myList) == 1) {
                insertFirstLinkedList(myList, (PointType) { num, 0, 0 });
            }
            else {
                insertLastLinkedList(myList, (PointType) { num, 0, 0 });
            }
        }
       
        
        
        else if (menu == 3) {
            scanf("%d %d", &idx,&num);

            if (idx < 0 || idx > myList->size) {
                printf("Error\n");
            }
            else if (idx == 0) {
                insertFirstLinkedList(myList, (PointType) { num, 0, 0 });
            }
            else {
                PointType* pre = myList->head;
                for (int i = 0; i < idx - 1; i++) {
                    pre = pre->next;
                }
                insertItemLinkedList(myList, pre, (PointType) { num, 0, 0 });
            }
        }
        
        
        
        else if (menu == 4) {
            scanf("%d", &idx);

            if (idx >= 0 && idx < myList->size) {
                PointType* target = myList->head;
                for (int i = 0; i < idx; i++) {
                    target = target->next;
                }
                
                printf("%d\n", target->x);
                deleteAtLinkedList(myList, idx);
            }
        }
        
        
        
        else if (menu == 5) {
            PointType* curr = myList->head;
            printf("현재 리스트에 저장된 모든 정수 : ");
         
            for (int i = 0; i < myList->size; i++) {
                if (curr != NULL) {
                    printf("%d ", curr->x);
                    curr = curr->next;
                }
            }
            printf("\n");
        }
        
        
        
        else if (menu == 6) {
            printf("%d\n", sizeLinkedList(myList));
        }
        

        
        else if (menu == 0) {
            destroyLinkedList(myList);
            break;
        }
    }

    return 0;
}