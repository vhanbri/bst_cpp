#include "bst.h"
#include <stdio.h>
#include <stdlib.h>

void insert(node_t* root, data_t* data) {
    if (root == NULL) {
        return;
    }

    data_t* root_data = (data_t*)root;
    
    node_t* nxt_node = NULL;

    if (root_data->i > data->i) {
        nxt_node = root_data->node->left;
        if (root_data->node->left == NULL) {
            root_data->node->left = (node_t*)data;
            return;
        }
    }
    else {
        nxt_node = root_data->node->right;
        if (root_data->node->right == NULL) {
            root_data->node->right = (node_t*)data;
            return;
        }
    }

    if (nxt_node != NULL) {
        insert(nxt_node, data);
    }
}

void traversePreOrder(node_t* node) {
    if (node == NULL) {
        return;
    }
    
    data_t* data = (data_t*)node;
    printf("%d ", data->i);
    
    traversePreOrder(data->node->left);
    traversePreOrder(data->node->right);
}

void traverseInOrder(node_t* node) {
    if (node == NULL) {
        return;
    }
    
    data_t* data = (data_t*)node;
    
    traverseInOrder(data->node->left);
    printf("%d ", data->i);
    traverseInOrder(data->node->right);
}

void traversePostOrder(node_t* node) {
    if (node == NULL) {
        return;
    }
    
    data_t* data = (data_t*)node;
    
    traversePostOrder(data->node->left);
    traversePostOrder(data->node->right);
    printf("%d ", data->i);
}

