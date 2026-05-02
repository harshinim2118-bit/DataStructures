#include <iostream>
using namespace std;

// Node structure
struct Node {
    int data;
    Node* next;
};

Node* head = NULL;

// Insert at beginning
void insert(int val) {
    Node* newNode = new Node();
    newNode->data = val;
    newNode->next = head;
    head = newNode;
    // Time Complexity: O(1)
}

// Delete a node by value
void deleteNode(int val) {
    Node *temp = head, *prev = NULL;

    // If head node itself holds the value
    if (temp != NULL && temp->data == val) {
        head = temp->next;
        delete temp;
        return;
    }

    // Search for the node
    while (temp != NULL && temp->data != val) {
        prev = temp;
        temp = temp->next;
    }

    // Value not found
    if (temp == NULL) {
        cout << "Value not found\n";
        return;
    }

    // Unlink and delete
    prev->next = temp->next;
    delete temp;
    // Time Complexity: O(n)
}

// Search for a value
bool search(int key) {
    Node* temp = head;

    while (temp != NULL) {
        if (temp->data == key)
            return true;
        temp = temp->next;
    }
    return false;
    // Time Complexity: O(n)
}

// Display the list
void display() {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL\n";
}

// Driver program
int main() {
    insert(10);
    insert(20);
    insert(30);

    cout << "Linked List: ";
    display();

    cout << "Deleting 20...\n";
    deleteNode(20);
    display();

    cout << "Searching 10: ";
    if (search(10))
        cout << "Found\n";
    else
        cout << "Not Found\n";

    return 0;
}
