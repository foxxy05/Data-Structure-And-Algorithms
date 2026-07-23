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

void insertAtHead(Node* &head, int data) {
   // 1. connect new node to old head
    Node* newNode = new Node(data);
   // 2. move head pointer
    newNode->next = head;
    head = newNode;

   //  We first connect the newNode to the oldHead so that we don't lose the list to the memory
   //  So now the newNode points to the previousFirst Node (which is Head)
   //  So now all the nodes are connected and the newNode points to the previousFirst Node
   //  But the Head(used to navigate the Linked List), points to the previousFirst Node instead of the new one
   //  So we change the Head's pointer back to the newNode
   //  
   //  Now the newNode is inserted at the head successfully
}

void insertAtTail(Node* &head, int data){
   // 1.Creating a newNode
    Node* newNode = new Node(data);
   // 2.Checking whether the newNode is pointing to NULL, if yes, its the firstNode
    if(head == NULL){
        head = newNode;
        return;
    }
   //  3. Else, we traverse to the end of the linked list and then change the pointer accordingly
    Node* temp = head;
    while(temp->next != NULL){
        temp = temp->next;
    }

    temp->next = newNode;

//  We first create a newNode that will be inserted at the end of the list
//  If the list is empty (head == NULL), the newNode becomes the firstNode
//  If the list already exists, we create a temporary pointer (temp) starting at head
//  This temp pointer traverses the list without changing the head pointer
//  We move temp forward until temp->next becomes NULL
//  When temp->next == NULL, temp is pointing to the last node
//  We connect the last node to the newNode using temp->next = newNode
//
//  Now the newNode is inserted at the end of the linked list
}

void deleteAtHead(Node* &head) {
    if(head == NULL) {
        cout << "List is empty" << endl;
        return;
    }
    Node* temp = head;
    head = head->next;
    delete temp;

//  Store the current head in temp so we don't lose its address
//  Move head to the next node
//  Delete the old head using temp
//  
//  Now the second node becomes the new head
}

void display(Node *head){
    Node* temp = head;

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

   insertAtHead(head, 5);
   insertAtHead(head, 1);
   cout << endl;
   display(head);

   insertAtTail(head, 50);
   insertAtTail(head, 60);
   cout << endl;
   display(head);
   
   return 0;
}