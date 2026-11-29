#include <stdio.h>
#include <stdlib.h>

struct Book {
    int number;
    char title[10];
};

void main(void) {
    struct Book *p;

    p = (struct Book *)malloc(sizeof(struct Book));
    if (p==NULL) {
        printf("memory alloc error!\n");
        return -1;
    }

    p->number = 1;
    strcpy(p->title, "C Programming");

    (p+1)->number = 2;
    strcpy((p+1)->title, "Electronics");

    free(p);
    return;
}