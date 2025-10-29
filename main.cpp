#include "bst.h"
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    data_t d1;
    data_t d2;
    data_t d3;
    data_t d4;

    d1.i = 1;
    d2.i = 6;
    d3.i = 9;
    d4.i = 10;

    // Init node pointers - this fixes the segfault!
    d1.node = (node_t*)malloc(sizeof(node_t));
    d2.node = (node_t*)malloc(sizeof(node_t));
    d3.node = (node_t*)malloc(sizeof(node_t));
    d4.node = (node_t*)malloc(sizeof(node_t));

    d1.node->left = NULL;
    d1.node->right = NULL;
    d2.node->left = NULL;
    d2.node->right = NULL;
    d3.node->left = NULL;
    d3.node->right = NULL;
    d4.node->left = NULL;
    d4.node->right = NULL;

    insert((node_t*)&d1, &d2);
    insert((node_t*)&d1, &d3);
    insert((node_t*)&d1, &d4);

    printf("PreOrder: ");
    traversePreOrder((node_t*)&d1);
    printf("\n");

    printf("InOrder: ");
    traverseInOrder((node_t*)&d1);
    printf("\n");

    printf("PostOrder: ");
    traversePostOrder((node_t*)&d1);
    printf("\n");

    // Clean up
    free(d1.node);
    free(d2.node);
    free(d3.node);
    free(d4.node);

    return 0;
}
