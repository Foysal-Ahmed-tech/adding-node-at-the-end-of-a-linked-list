#include<bits/stdc++.h>
using namespace std;
class node
{
    public:
    int value;
    node* next;
    node(int value)
    {
        this->value=value;
        this->next=NULL;
    }
};
void insert_end(node* &head,int val)
{
    node* temp;
    temp=head;
    while(temp->next!=NULL)
    {
        temp=temp->next;
    }
    node* newNode=new node(val);
    temp->next=newNode;
    
}

void print(node* head)
{   node*curr=head;
    while(curr->next!=NULL)
    {
        cout<<curr->value<<" ";
        curr=curr->next;
    }
    cout<<curr->value;

}

int main()
{  
    node* head=new node(13);
    node* a=new node(34);
    node* b=new node(33);
    node* c=new node(95);

    head->next=a;
    a->next=b;
    b->next=c;

    cout<<"Original Linked List: ";
     print( head);

     insert_end(head,10);
     cout<<endl<<endl;
     cout<<"After adding node at the last: ";
     print( head);
    
    return 0;
}