#include<iostream>
#include<iomanip>
using namespace std;

class node {
public:
    int data;
    node* link;
    node(int val) {
        data = val;
        link = NULL;
    }
};

class LinKlist {
private:
    int a;
    node* temp;
    node* head;
    node* tail;

public:
    LinKlist() {
        head = tail = NULL;
    }

    void add_start() {
        if (head == NULL) {
            node* newNode;
            cout << "Enter The Data: ";
            cin >> a;
            newNode = new node(a);
            head = newNode;
            tail = newNode;
        } else {
            cout << "Enter the data to add: ";
            cin >> a;
            node* newNode = new node(a);
            newNode->link = head;
            head = newNode;
        }
    }

    void append() {
        if (tail == NULL) {
            node* newNode;
            cout << "Enter the data to append: ";
            cin >> a;
            newNode = new node(a);
            head = newNode;
            tail = newNode;
        } else {
            node* newNode = new node(a);
            tail->link = newNode;
            tail = newNode;
        }
    }

    void display() {
        node* temp = head;
        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->link;
        }
        cout << endl;
    }
};

int main() {
    LinKlist l1;
    l1.add_start();
    l1.append();
    l1.display();
    return 0;
}
