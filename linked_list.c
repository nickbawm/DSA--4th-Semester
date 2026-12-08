#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *head = NULL;

void insert(int val) {
    struct Node *n = malloc(sizeof(struct Node));
    n->data = val;
    n->next = head;
    head = n;
}

void del(int val) {
    struct Node *t = head, *p = NULL;
    while (t && t->data != val) { p = t; t = t->next; }
    if (!t) { printf("Not found\n"); return; }
    if (!p) head = t->next; else p->next = t->next;
    free(t);
    printf("Deleted %d\n", val);
}

void show() {
    for (struct Node *t = head; t; t = t->next) printf("%d -> ", t->data);
    printf("NULL\n");
}

int main() {
    int c, x;
    do {
        printf("\n1.Insert 2.Delete 3.Show 4.Exit: ");
        scanf("%d", &c);
        if (c == 1) { scanf("%d", &x); insert(x); }
        else if (c == 2) { scanf("%d", &x); del(x); }
        else if (c == 3) show();
    } while (c != 4);
    return 0;
}
