#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* head = NULL;

// Create Node
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

// Insert at End (Used for Creation also)
void insertEnd(int data) {
    struct Node* newNode = createNode(data);

    if(head == NULL) {
        head = newNode;
        newNode->next = head;
        return;
    }

    struct Node* temp = head;
    while(temp->next != head)
        temp = temp->next;

    temp->next = newNode;
    newNode->next = head;
}

// Insert at Beginning
void insertBeginning(int data) {
    struct Node* newNode = createNode(data);

    if(head == NULL) {
        head = newNode;
        newNode->next = head;
        return;
    }

    struct Node* temp = head;
    while(temp->next != head)
        temp = temp->next;

    newNode->next = head;
    temp->next = newNode;
    head = newNode;
}

// Delete at Beginning
void deleteBeginning() {
    if(head == NULL) {
        printf("List is empty\n");
        return;
    }

    if(head->next == head) {
        free(head);
        head = NULL;
        return;
    }

    struct Node* temp = head;
    struct Node* last = head;

    while(last->next != head)
        last = last->next;

    head = head->next;
    last->next = head;
    free(temp);
}

// Delete at End
void deleteEnd() {
    if(head == NULL) {
        printf("List is empty\n");
        return;
    }

    if(head->next == head) {
        free(head);
        head = NULL;
        return;
    }

    struct Node* temp = head;
    while(temp->next->next != head)
        temp = temp->next;

    struct Node* last = temp->next;
    temp->next = head;
    free(last);
}

// Traversal
void traverse() {
    if(head == NULL) {
        printf("List is empty\n");
        return;
    }

    struct Node* temp = head;
    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while(temp != head);

    printf("(Back to Head)\n");
}

// Main Function
int main() {

    // Creation (using insertEnd)
    insertEnd(10);
    insertEnd(20);
    insertEnd(30);

    printf("Initial Circular Linked List:\n");
    traverse();

    insertBeginning(5);
    insertEnd(40);

    printf("\nAfter Insertions:\n");
    traverse();

    deleteBeginning();
    deleteEnd();

    printf("\nAfter Deletions:\n");
    traverse();

    return 0;
}

