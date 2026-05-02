#include <iostream>
using namespace std;

#define MAX 5

int stack[MAX];
int top = -1;

// Push
void push(int val) {
    if (top == MAX - 1) {
        cout << "Stack Overflow\n";
        return;
    }
    stack[++top] = val;
   
}

//pop
void pop() {
    if (top == -1) {
        cout << "Stack Underflow\n";
        return;
    }
    cout << "Popped: " << stack[top--] << endl;
   
}

//search
bool search(int key) {
    for (int i = 0; i <= top; i++) {
        if (stack[i] == key) return true;
    }
    return false;
    
}

//display
void display() {
    for (int i = top; i >= 0; i--) {
        cout << stack[i] << " ";
    }
    cout << endl;
}

int main() {
    push(10);
    push(20);
    push(30);

    display();

    pop();
    display();

    cout << "Search 10: " << (search(10) ? "Found" : "Not Found") << endl;

    return 0;
}
