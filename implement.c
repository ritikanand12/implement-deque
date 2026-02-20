#include <stdio.h>
#include <stdlib.h>

// Define structure
struct Node {
    int data;
    struct Node* next;
};

struct Node *front = NULL, *rear = NULL;

// Insert at Front
void insertFront(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));

    if (newNode == NULL) {
        printf("Overflow\n");
        return;
    }

    newNode->data = value;
    newNode->next = front;

    if (front == NULL) {  // If empty
        front = rear = newNode;
    } else {
        front = newNode;
    }

    printf("Inserted at front: %d\n", value);
}

// Insert at Rear
void insertRear(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));

    if (newNode == NULL) {
        printf("Overflow\n");
        return;
    }

    newNode->data = value;
    newNode->next = NULL;

    if (rear == NULL) {   // If empty
        front = rear = newNode;
    } else {
        rear->next = newNode;
        rear = newNode;
    }

    printf("Inserted at rear: %d\n", value);
}

// Delete from Front
void deleteFront() {
    if (front == NULL) {
        printf("Deque is Empty\n");
        return;
    }

    struct Node* temp = front;
    printf("Deleted from front: %d\n", temp->data);

    front = front->next;

    if (front == NULL)
        rear = NULL;

    free(temp);
}

// Delete from Rear
void deleteRear() {
    if (rear == NULL) {
        printf("Deque is Empty\n");
        return;
    }

    struct Node* temp = rear;

    if (front == rear) {  // Only one element
        printf("Deleted from rear: %d\n", rear->data);
        front = rear = NULL;
        free(temp);
        return;
    }

    struct Node* ptr = front;
    while (ptr->next != rear) {
        ptr = ptr->next;
    }

    printf("Deleted from rear: %d\n", rear->data);
    ptr->next = NULL;
    rear = ptr;

    free(temp);
}

// Display
void display() {
    if (front == NULL) {
        printf("Deque is Empty\n");
        return;
    }

    struct Node* temp = front;
    printf("Deque elements: ");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main() {
    insertFront(10);
    insertRear(20);
    insertFront(5);
    insertRear(30);

    display();

    deleteFront();
    deleteRear();

    display();

    return 0;
}
