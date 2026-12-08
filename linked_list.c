#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *l, *r;
};

struct Node* newNode(int v) {
    struct Node* n = malloc(sizeof(struct Node));
    n->data = v; n->l = n->r = NULL;
    return n;
}

struct Node* ins(struct Node* r, int v) {
    if (!r) return newNode(v);
    if (v < r->data) r->l = ins(r->l, v);
    else if (v > r->data) r->r = ins(r->r, v);
    return r;
}

struct Node* minNode(struct Node* r) {
    while (r && r->l) r = r->l;
    return r;
}

struct Node* del(struct Node* r, int v) {
    if (!r) return r;
    if (v < r->data) r->l = del(r->l, v);
    else if (v > r->data) r->r = del(r->r, v);
    else {
        if (!r->l) { struct Node* t = r->r; free(r); return t; }
        if (!r->r) { struct Node* t = r->l; free(r); return t; }
        struct Node* t = minNode(r->r);
        r->data = t->data;
        r->r = del(r->r, t->data);
    }
    return r;
}

void inorder(struct Node* r) {
    if (r) { inorder(r->l); printf("%d ", r->data); inorder(r->r); }
}

int main() {
    struct Node* root = NULL;
    int c, x;
    do {
        printf("\n1.Insert 2.Delete 3.Inorder 4.Exit: ");
        scanf("%d", &c);
        if (c == 1) { scanf("%d", &x); root = ins(root, x); }
        else if (c == 2) { scanf("%d", &x); root = del(root, x); }
        else if (c == 3) { inorder(root); printf("\n"); }
    } while (c != 4);
    return 0;
}
