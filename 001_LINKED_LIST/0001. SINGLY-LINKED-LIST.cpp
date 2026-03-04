#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    // Constructor
    Node(int data) {
        this->data = data;
        this->next = NULL;
    }
};

void display(Node *head){
    Node *temp = head;

    while(temp != NULL){
        cout << temp -> data << "  ->  ";
        temp = temp -> next;
    }
    cout << "NULL";
}


int main(){
   // creating / initiating nodes
   Node* head = new Node(10);
   Node* first = new Node(20);
   Node* second = new Node(30);
   Node* third = new Node(40);

   // linking the nodes
   head     -> next = first;
   first    -> next = second;
   second   -> next = third;
   // the last element is not linked in a singly-linked-list since it is already pointing to a NULL-Pointer

   display(head);
   


   return 0;
}