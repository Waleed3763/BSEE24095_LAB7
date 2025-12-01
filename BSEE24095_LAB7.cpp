#include <iostream>
using namespace std;
struct Node
{
    int data;
    Node* next;
};
Node* topPtr = NULL;    
void push(int value) 
{
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = topPtr;   
    topPtr = newNode;         
    cout << "Pushed: " << value << endl;
}
void pop()
{
    if (topPtr == NULL)
    {
        cout << "Stack is empty. Nothing to pop.\n";
        return;
    }
    Node* temp = topPtr;
    cout << "Popped: " << temp->data << endl;
    topPtr = topPtr->next;   
    delete temp;
}
void peek()
{
    if (topPtr == NULL)
    {
        cout << "Stack is empty.\n";
        return;
    }
    cout << "Top element: " << topPtr->data << endl;
}
bool isEmpty() {
    if (topPtr == NULL)
        return true;
    else
        return false;
}
int main() {
    int choice, value;
    while (1) {
        cout << "\n----- Stack Menu -----\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Peek\n";
        cout << "4. Check if Empty\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter value: ";
            cin >> value;
            push(value);
        }
        else if (choice == 2) {
            pop();
        }
        else if (choice == 3) {
            peek();
        }
        else if (choice == 4) {
            if (isEmpty())
                cout << "Stack is empty.\n";
            else
                cout << "Stack is NOT empty.\n";
        }
        else if (choice == 5) {
            cout << "Exiting program...\n";
            break;
        }
        else {
            cout << "Invalid choice! Try again.\n";
        }
    }
    return 0;
}
