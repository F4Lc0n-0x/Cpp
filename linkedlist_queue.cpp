#include <iostream>
using namespace std;
class Node
{
public:
    int data;
    Node *next;
    Node()
    {
        data=0;
        next = NULL;
    }
};
class Queue
{
public:
    Node *front;
    Node *rear;
    Queue()
    {
        front = rear = NULL;
    }
    bool isempty()
    {
        if(front == NULL && rear == NULL)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
    void enqueue(int val)
    {
        Node *newnode = new Node;
        newnode->data = val;
        if(isempty())
        {
            front = rear =  newnode;
            return;
        }
        else
        {
            rear->next = newnode;
            rear = newnode;
        }
    }
    void display()
    {
        if(isempty())
        {
            cout << "The queue is empty!\n";
        }
        Node *tmp = front;
        while(tmp != NULL)
        {
            cout << tmp->data << " ";
            tmp = tmp->next;
        }
        cout << endl;
    }
    int dequeue()
    {
        if(isempty())
        {
            cout << "The queue is empty!\n";
            return 0;
        }
        else if(front == rear)
        {
            int val = front->data;
            delete(front);
            front = rear = NULL;
            return val;
        }
        else{
            Node *del =front;
            int val = del->data;
            front = front->next;
            delete(del);
            return val;
        }
    }
    int getfront()
    {
        return front->data;
    }
    int getrear()
    {
        return rear->data;
    }
    int count()
    {
        int total = 0;
        Node *tmp = front;
        while(tmp != NULL)
        {
            total++;
            tmp = tmp->next;
        }
        return total;
    }
    bool search(int val)
    {
        Node *tmp = front;
        while(tmp != NULL)
        {
            if(tmp->data == val)
            {
                return true;
            }
            tmp = tmp->next;
        }
        return false;
    }
    void clear()
    {
        while(!isempty())
        {
            dequeue();
        }
    }
};
int main()
{
    Queue q;
    int new_value;
    int answer;
    cout << "---------- Welcome To my Queue Project ----------\n";
    if(q.isempty())
    {
        cout<< "The Stack is empty!\n";
    }
    else
    {
        cout << "The Stack isn't empty and has " << q.count() << " items!\n";
    }
    do
    {
        cout << "(-1)-To quit\n1- Add an item to the Queue\n2- Remove the first item from the Queue\n3- To print the value at the top of Queue\n4- Search for a value in the Queue\n5- Print the last item from the Queue\n6- To show all elements in the Queue\n7- To clear the full Queue\n";
        cout << "Your choise : ";
        cin >> answer;
        if(answer == 1)
        {
            while(1)
            {
                cout << "Enter a value to add (-1 to quit) : ";
                cin >> new_value;
                if(new_value == -1)
                {
                    q.display();
                    break;
                }
                q.enqueue(new_value);
                q.display();
            }
        }
        else if(answer == -1)
        {
            q.display();
            break;
        }
        else if(answer == 2)
        {
            if(q.isempty())
            {
                cout <<"The Queue is empty!\n";
            }
            else
            {
                int del = q.dequeue();
                cout << "The value "<< del <<" has been removed from the Queue\n";
                q.display();
            }
        }
        else if(answer == 3)
        {
            if(q.isempty())
            {
                cout <<"The Queue is empty!\n";
            }
            else
            {
                cout << "The top value at the Queue is : "<<q.getfront()<<endl;
            }
        }
        else if(answer == 4)
        {
            cout << "Enter the value need to search on it in the Queue : ";
            cin >> new_value;
            if(q.search(new_value))
            {
                cout <<"The value has been found!\n";
            }
            else
            {
                cout <<"The value hasn't found!\n";
            }
        }
        else if(answer == 5)
        {
            if(q.isempty())
            {
                cout <<"The Queue is empty!\n";
            }
            else
            {
                cout << "The last value at the Queue is : "<<q.getrear()<<endl;
            }
        }
        else if(answer == 6)
        {
            q.display();
        }
        else if(answer == 7)
        {
            q.clear();
            q.display();
        }
    }while(answer != -1);
    cout << "The Queue has " << q.count() << " items\n";
    cout << "---------- Thanks for using my project ----------\n";
}