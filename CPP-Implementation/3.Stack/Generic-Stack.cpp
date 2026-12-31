
// STACK OF GENERIC CODE

#include<iostream>
using namespace std;

template <class T> 
struct node 
{
    T data;
    struct node * next;
};

template <class T> 
class Stack
{
    public:
        int iCount;
        struct node<T> *first;     

        Stack ();
        void push(T iNo);
        T pop();              
        void Display();
        int Count();
        
};


template <class T> 
Stack<T> :: Stack ()
{
    cout<<"Stack object gets created successfully"<<endl;
    
    iCount = 0;
    first = NULL;
}

template <class T> 
//  InsertFirst
void Stack<T> :: push(T iNo)
{
    struct node<T> *newn = NULL;

    newn = new node<T>;

    newn->data = iNo;
    newn->next = NULL;

    newn->next = first;
    first = newn;

    iCount++;
}

template <class T> 
//DeleteFirst
T Stack<T> :: pop()
{
    struct node<T> *temp = NULL;
    T iRet  ;

    if(first == NULL)
    {
        return -1;
    } 
    else
    {
        iRet = first->data;

        temp = first;
        first = first->next;
        free (temp);

        iCount--;

        return iRet;
    }
}

template <class T>    
void Stack<T> :: Display()
{
    struct node<T> *temp = NULL;

    temp = first;

    while (temp != NULL)
    {
        cout<<temp->data<<endl;
        temp = temp->next;
    }
    cout<<endl;
}   

template <class T> 
int Stack<T> :: Count()
{
    return iCount;
}

int main()
{
    Stack<char> *cobj = new Stack<char>();
    Stack<double> *dobj = new Stack<double>();

    cobj->push('A');
    cobj->push('B');
    cobj->push('C');
    cobj->push('D');

    cobj->Display();

    dobj->push(11.90);
    dobj->push(21.90);
    dobj->push(51.90);
    dobj->push(101.90);
    
    dobj->Display();

    cout<<"Removed Element : "<<cobj->pop()<<endl;
    cout<<"Removed Element : "<<dobj->pop()<<endl;

    cout <<"Numbers of elements : "<<cobj->Count()<<endl;
    cout <<"Numbers of elements : "<<dobj->Count()<<endl;

    delete dobj;
    delete cobj;
    
    return EXIT_SUCCESS;
}