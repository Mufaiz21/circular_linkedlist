#include <stdio.h>
#include <stdlib.h>

// Node structure
struct Node {
    int data;
    struct Node* next;
};


struct Node* create_a_node(int data) {
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
    new_node->data = data;
    new_node->next = new_node;
    return new_node;
}


struct Node* insert_at_head(struct Node* head, int data) {
    if (head == NULL) return create_a_node(data);

    struct Node* new_node = create_a_node(data);
    struct Node* temp = head;

    
    while (temp->next != head)
        temp = temp->next;

    temp->next = new_node;
    new_node->next = head;
    return new_node;  
}

// Insert at tail
struct Node* insert_at_tail(struct Node* head, int data) {
    if (head == NULL) return create_a_node(data);

    struct Node* new_node = create_a_node(data);
    struct Node* temp = head;

    // Find last node
    while (temp->next != head)
        temp = temp->next;

    temp->next = new_node;
    new_node->next = head;
    return head;  
}


struct Node* delete_node(struct Node* head, int value) {
    if (head == NULL) {
        printf("Empty list\n");
        return NULL;
    }

    // Single node
    if (head->next == head) {
        if (head->data == value) {
            free(head);
            return NULL;
        } else {
            printf("Value not found\n");
            return head;
        }
    }

    struct Node* prev = head;
    struct Node* curr = head->next;

    // Delete head
    if (head->data == value) {
        while (prev->next != head)
            prev = prev->next;  

        prev->next = head->next;
        curr = head;
        head = head->next;
        free(curr);
        return head;
    }

    // Delete middle or tail
    while (curr != head && curr->data != value) {
        prev = curr;
        curr = curr->next;
    }

    if (curr == head) {
        printf("Value not found\n");
        return head;
    }

    prev->next = curr->next;
    free(curr);
    return head;
}


void print_list(struct Node* head) {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    struct Node* temp = head;
    do {
        printf("%d", temp->data);
        temp = temp->next;
        if (temp != head) printf(" -> ");
    } while (temp != head);

    printf(" (back to head)\n");
}


int main() {
    struct Node* head = NULL;

    // Insert nodes
    head = insert_at_head(head, 10);
    head = insert_at_tail(head, 20);   
    head = insert_at_tail(head, 30);  
    head = insert_at_tail(head, 40);   

    printf("Initial list:\n");
    print_list(head);

    // Delete head
    head = delete_node(head, 10);
    printf("\nAfter deleting head (10):\n");
    print_list(head);

    // Delete middle node
    head = delete_node(head, 30);
    printf("\nAfter deleting middle node (30):\n");
    print_list(head);

    // Delete tail node
    head = delete_node(head, 40);
    printf("\nAfter deleting tail node (40):\n");
    print_list(head);

    // Delete last remaining node
    head = delete_node(head, 20);
    printf("\nAfter deleting last remaining node (20):\n");
    print_list(head);

    return 0;
}
