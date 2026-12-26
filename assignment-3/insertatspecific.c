#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node *next;
};
struct Node *createNode(int value) {
    struct Node *n = malloc(sizeof(struct Node));
    n->data = value;
    n->next = NULL;
    return n;
}
void display(struct Node *p) {
    while (p != NULL) {
        printf("%d -> ", p->data);
        p = p->next;
    }
    printf("NULL\n");
}
int main() {
    struct Node *head = createNode(10);
    head->next = createNode(20);
    head->next->next = createNode(30);
    printf("Before : ");
    display(head);
    struct Node *n = createNode(25);
    struct Node *p = head;
    p = p->next;
    n->next = p->next;
    p->next = n;
    printf("After : ");
    display(head);
    return 0;
}
