////////////////////////////////////////////////////////////////////////////////
//
//  File Name   : Generic-Data-Structures-Library.cpp
//  Description : Comprehensive implementation of generic data structures
//                including Singly Linear, Singly Circular, Doubly Linear,
//                Doubly Circular Linked Lists, Stack and Queue using C++
//                templates. Provides insertion, deletion, traversal and
//                other fundamental operations for reusable data management.
//  Author      : Yashraj Mandlik
//  Date        : 30/12/2026
//
////////////////////////////////////////////////////////////////////////////////

#include<iostream>
using namespace std;

//====================Singly Node============================================

#pragma pack(1)
template <class T>
struct Snode
{
    struct Snode<T> *first;
    int data;
};

//====================Doubly Node=============================================

#pragma pack(1)
template <class T>
struct Dnode
{
    struct Dnode<T> *first;
    struct Dnode<T> *last;
    int data;
};

//==============================================================================
//  Singly Linear LinkedList
//==============================================================================


template <class T>
class SinglyLLL
{
    private:
        struct Snode<T> * first;
        int iCount;
    
    public:
        SinglyLLL();
        void InsertFirst(T no);
        void InsertLast(T no);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void InsertAtPos(T no, int pos);
        void DeleteAtPos(int pos);
};


template <class T>
SinglyLLL<T>::SinglyLLL()
{
    cout<<"Inside constructor of SinglyLLL\n";

    this->first = NULL;
    this->iCount = 0;
}


template <class T>
void SinglyLLL<T>::InsertFirst(T no)
{
    struct Snode<T> * newn = NULL;
    
    newn = new struct Snode<T>;

    newn->data = no;
    newn->next = NULL;

    newn->next = this->first;
    this->first = newn;

    this->iCount++;
}


template <class T>
void SinglyLLL<T>::InsertLast(T no)
{
    struct Snode<T> * newn = NULL;
    struct Snode<T> * temp = NULL;

    newn = new struct Snode<T>;

    newn->data = no;
    newn->next = NULL;

    if(this->first == NULL)
    {
        this->first = newn;
    }
    else
    {
        temp = this->first;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;
    }

    this->iCount++;
}


template <class T>
void SinglyLLL<T>::DeleteFirst()
{
    struct Snode<T> * temp = NULL;

    if(this->first == NULL)
    {
        return;
    }
    else if(this->first->next == NULL)
    {
        delete this->first;

        this->first = NULL;
    }
    else
    {
        temp = this->first;
        this->first = this->first->next;

        delete temp;
    }

    this->iCount--;
}


template <class T>
void SinglyLLL<T>::DeleteLast()
{
    struct Snode<T> * temp = NULL;

    if(this->first == NULL)
    {
        return;
    }
    else if(this->first->next == NULL)
    {
        delete this->first;

        this->first = NULL;
    }
    else
    {
        temp = this->first;

        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }

        delete temp->next;
        temp->next = NULL;
    }

    this->iCount--;
}


template <class T>
void SinglyLLL<T>::Display()
{
    if(this->first == NULL)
    {
        return;
    }

    struct Snode<T> * temp = this->first;

    while(temp != NULL)
    {
        cout<<"| "<< temp->data << " | -> ";
        temp = temp->next;
    }

    cout<<"NULL\n";
}


template <class T>
int SinglyLLL<T>::Count()
{
    return iCount;
}


template <class T>
void SinglyLLL<T>::InsertAtPos(T no, int pos)
{
    struct Snode<T> * newn = NULL;
    struct Snode<T> * temp = NULL;

    int i = 0;

    if(pos < 1 || pos > this->iCount + 1)
    {
        cout<< "Invalid position.\n";
        return;
    }

    if(pos == 1)
    {
        this->InsertFirst(no);
    }
    else if(pos == this->iCount+1)
    {
        this->InsertLast(no);
    }
    else
    {
        newn = new struct Snode<T>;

        newn->data = no;
        newn->next = NULL;

        temp = this->first;

        for(i = 1; i < pos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;

        this->iCount++;
    }
}


template <class T>
void SinglyLLL<T>::DeleteAtPos(int pos)
{
    int i = 0;

    struct Snode<T> * temp = NULL;
    struct Snode<T> * target = NULL;

    if(this->first == NULL)
    {
        return;
    }
    
    if(pos < 1 || pos > this->iCount)
    {
        cout<<"Invalid position.\n";
        return;
    }

    if(pos == 1)
    {
        this->DeleteFirst();
    }
    else if(pos == this->iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = this->first;

        for(i = 1; i < pos-1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;
        
        temp->next = temp->next->next;
        delete target;

        this->iCount--;
    }
}


//==============================================================================
//  Doubly Linear LinkedList
//==============================================================================


template <class T>
class DoublyLLL
{
    private:
        struct Dnode<T> * first;
        struct Dnode<T> * last;
        int iCount;

    public:
        DoublyLLL();
        void InsertFirst(T no);
        void InsertLast(T no);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void DeleteAtPos(int pos);
        void InsertAtPos(T no, int pos);
};


template <class T>
DoublyLLL<T>::DoublyLLL()
{
    cout<<"Inside constructor of DoublyLLL\n";

    this->first = NULL;
    this->last = NULL;
    this->iCount = 0;
}


template <class T>
void DoublyLLL<T>::InsertFirst(T no)
{
    struct Dnode<T> * newn = NULL;

    newn = new struct Dnode<T>;

    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL && last == NULL)
    {
        first = newn;
        last = newn;

        
    }
    else
    {
        newn->next = first;
        first->prev = newn;

        first = newn;
    }

    iCount++;
}


template <class T>
void DoublyLLL<T>::InsertLast(T no)
{
    struct Dnode<T> * newn = NULL;

    newn = new struct Dnode<T>;

    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL && last == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        last->next = newn;
        newn->prev = last;
        last = newn;
    }

    iCount++;
}


template <class T>
void DoublyLLL<T>::DeleteFirst()
{
    if(first == NULL && last == NULL)
    {
        return;
    }
    else if(first == last)
    {
        delete first;

        first = NULL;
        last = NULL;
    }
    else
    {
        first = first -> next;
        delete first->prev;

        first->prev = NULL;
    }
    iCount--;
}


template <class T>
void DoublyLLL<T>::DeleteLast()
{
    struct Dnode<T> * temp = NULL;

    if(first == NULL && last == NULL)
    {
        return;
    }
    else if(first == last)
    {
        delete first;

        first = NULL;
        last = NULL;
    }
    else
    {
        temp = first;

        while(temp -> next != last)
        {
            temp = temp -> next;
        }

        delete last;
        last = temp;

        last->next = NULL;
    }
    iCount--;
}


template <class T>
void DoublyLLL<T>::Display()
{
    if(first == NULL && last == NULL)
    {
        return;
    }

    struct Dnode<T> * temp = first;

    cout<<"NULL <=> ";

    while (temp != NULL)
    {
        cout<<"| "<<temp->data<<" | <=> ";
        temp = temp -> next;
    }
    
    cout<<"NULL\n";
}


template <class T>
int DoublyLLL<T>::Count()
{
    return iCount;
}


template <class T>
void DoublyLLL<T>::DeleteAtPos(int pos)
{
    struct Dnode<T> * temp = NULL;
    struct Dnode<T> * target = NULL;
    
    int i = 0;
    
    if(pos < 1 || pos > iCount)
    {
        cout<<"Invalid position\n";
        return;
    }

    if(pos == 1)
    {
        DeleteFirst();
    }
    else if(pos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for(i = 1; i < pos-1; i++)
        {
            temp = temp -> next;
        }

        target = temp -> next;

        temp->next = target->next;
        temp->next->prev = temp;

        delete target;

        iCount--;
    }
}


template <class T>
void DoublyLLL<T>::InsertAtPos(T no, int pos)
{
    struct Dnode<T> * temp = NULL;
    struct Dnode<T> * newn = NULL;

    int i = 0;

    if(pos < 1 || pos > iCount+1)
    {
        cout<<"Invalid position\n";
        return;
    }

    if(pos == 1)
    {
        InsertFirst(no);
    }
    else if(pos == iCount+1)
    {
        InsertLast(no);
    }
    else
    {
        newn = new struct Dnode<T>;

        newn->data = no;
        newn->next = NULL;
        newn->prev = NULL;

        temp = first;

        for(i = 1; i < pos -1; i++)
        {
            temp = temp -> next;
        }

        newn->next = temp -> next;
        temp->next->prev = newn;

        temp->next = newn;
        newn->prev = temp;

        iCount++;
    }
}


//==============================================================================
//  Singly Circular LinkedList
//==============================================================================


#pragma pack(1)
template<class T>
class SinglyCL
{
    public:
        struct Snode<T> *first;
        struct Snode<T> *last;
        int iCount;

        SinglyCL();
        void InsertFirst(T no);
        void InsertLast(T no);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void DeleteAtPos(int pos);
        void InsertAtPos(T no, int pos);
};


template<class T>
SinglyCL <T> :: SinglyCL()
{
    cout<<"Object created successfully\n";
    
    first = NULL;
    last = NULL;
    iCount = 0;
}


template<class T>
void SinglyCL <T> :: InsertFirst(T iNo)
{
    struct Snode<T> *newn = NULL;

    newn = new struct Snode<T>;

    newn->data = iNo;
    newn->next = NULL;
        
    if(first == NULL && last == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn->next = first;
        first = newn;
    }
    last->next=first;
    iCount++;
    
}


template<class T>
void SinglyCL <T> :: InsertLast(T iNo)
{
        struct Snode<T> *newn = NULL;

    newn = new struct Snode<T>;

    newn->data = iNo;
    newn->next = NULL;
        
    if(first == NULL && last == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        last->next = newn;
        last = newn;
    }
    last->next=first;
    iCount++;
}


template<class T>
void SinglyCL <T> ::  DeleteFirst()
{
    if((first == NULL) && (last == NULL))
    {
        return;
    }
    else if(first == last)
    {
        delete first;
        first = NULL;
        last = NULL;
        
    }
    else
    {
        first = first->next;
        delete last->next;
        
        last->next = first;
    }
    iCount--;
}


template<class T>
void  SinglyCL <T> :: DeleteLast()
{
    struct Snode <T> *temp = NULL;

    if((first == NULL) && (last == NULL))
    {
        return;
    }
    else if(first == last)
    {
        delete first;
        first = NULL;
        last = NULL;
        
    }
    else
    {
        temp = first;
        while(temp ->next != last)
        {
            temp = temp->next;
        }
        delete last;
        last = temp;
        
        last->next = first;
    }
    iCount--;
}


template<class T>
void SinglyCL <T> :: InsertAtPos(T iNo, int iPos)
{
    struct Snode<T> *newn = NULL;
    struct Snode<T> *temp = NULL;

    int i =0;
    int iSize = 0;

    iSize = Count();

    if(iPos < 1 || iPos > iSize+1)
    {
        cout<<"Invalid Position";
        return;
    }
    if(iPos == 1)
    {
        InsertFirst(iNo);
    }
    else if(iPos == iSize+1)
    {
        InsertLast(iNo);
    }
    else
    {
        newn = new struct Snode<T>;

        newn->data = iNo;
        newn->next = NULL;
        temp = first;

        for(i = 1; i<iPos-1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;
        
        iCount++;
    }
}


template<class T>
void SinglyCL <T> :: DeleteAtPos(int iPos)
{
    struct Snode<T> *temp = NULL;
    struct Snode<T> *target = NULL;

    int i =0;
    int iSize = 0;

    iSize = Count();

    if(iPos < 1 || iPos > iSize)
    {
        cout<<"Invalid Position";
        return;
    }
    if(iPos == 1)
    {
        DeleteFirst();
    }
    else if(iPos == iSize)
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for(i = 1; i<iPos-1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;
        temp->next = temp->next->next;
        delete target;
        
        iCount--;
}
}


template<class T>
void SinglyCL <T> :: Display()
{
    if(first == NULL && last == NULL)
    {
        return;
    }
    do
    {
        cout<<"|"<<first->data<<"| ->";
        first = first -> next;
    } while (first != last->next);
    cout<<"NULL\n";
    
}


template<class T>
int SinglyCL <T> :: Count()
{
    return iCount;
}


//==============================================================================
//  Doubly Circular LinkedList
//==============================================================================


#pragma pack(1)
template <class T>
class DoublyCL
{
    public:
        struct Dnode<T> *first;
        struct Dnode<T> *last;
        int iCount;

        DoublyCL();
        void InsertFirst(T no);
        void InsertLast(T no);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void DeleteAtPos(int pos);
        void InsertAtPos(T no, int pos);


};


template <class T>
DoublyCL<T> :: DoublyCL()
{
    cout<<"Object created successfully\n";
    
    first = NULL;
    last = NULL;
    iCount = 0;
}


template <class T>
void DoublyCL<T> :: InsertFirst(T iNo)
{
    struct Dnode<T> *newn = NULL;

    newn = new struct Dnode<T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;
        
    if(first == NULL && last == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn->next = first;
        newn->next->prev = newn;
        first = newn;
    }
    last->next=first;
    first->prev = last;
    iCount++;
    
}


template <class T>
void DoublyCL<T> :: InsertLast(T iNo)
{
    struct Dnode<T> *newn = NULL;

    newn = new struct Dnode<T>;

    newn->data = iNo;
    newn->next = NULL;
        
    if(first == NULL && last == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        last->next = newn;
        newn->prev = last;
        last = newn;
    }
    last->next=first;
    first->prev = last;
    iCount++;
}


template <class T>
void DoublyCL<T> :: DeleteFirst()
{
    if((first == NULL) && (last == NULL))
    {
        return;
    }
    else if(first == last )
    {
        delete first;
        first = NULL;
        last = NULL;
        
    }
    else
    {
        first = first->next;
        first->prev = last;
        delete last->next;
        
    }
    last->next = first;
    first->prev = last;
    iCount--;
}


template <class T>
void DoublyCL<T> :: DeleteLast()
{
    struct Dnode<T> *target = NULL;

    if((first == NULL) && (last == NULL))
    {
        return;
    }
    else if(first == last)
    {
        delete first;
        first = NULL;
        last = NULL;
        
    }
    else
    {
        target = last;
        last = last->prev;
        delete target;
    }
    last->next = first;
    first->prev = last;
    iCount--;
}


template <class T>
void DoublyCL<T> :: InsertAtPos(T iNo, int iPos)
{
    struct Dnode<T> *newn = NULL;
    struct Dnode<T> *temp = NULL;

    int i =0;
    int iSize = 0;

    iSize = Count();

    if(iPos < 1 || iPos > iSize+1)
    {
        cout<<"Invalid Position";
        return;
    }
    if(iPos == 1)
    {
        InsertFirst(iNo);
    }
    else if(iPos == iSize+1)
    {
        InsertLast(iNo);
    }
    else
    {
        newn = new struct Dnode<T>;

        newn->data = iNo;
        newn->next = NULL;
        temp = first;

        for(i = 1; i<iPos-1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next->prev = newn;
        temp->next = newn;
        newn->prev = temp;
        
        iCount++;
    }
}


template <class T>
void DoublyCL<T> :: DeleteAtPos(int iPos)
{
    struct Dnode<T> *temp = NULL;
    struct Dnode<T> *target = NULL;

    int i =0;
    int iSize = 0;

    iSize = Count();

    if(iPos < 1 || iPos > iSize)
    {
        cout<<"Invalid Position";
        return;
    }
    if(iPos == 1)
    {
        DeleteFirst();
    }
    else if(iPos == iSize)
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for(i = 1; i<iPos-1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;
        temp->next = temp->next->next;
        temp->next->prev = temp;

        delete target;
        
        iCount--;
}
}


template <class T>
void DoublyCL<T>:: Display()
{
    if(first == NULL && last == NULL)
    {
        return;
    }
    cout<<"NULL<=>";
    do
    {
        cout<<"|"<<first->data<<"| <=>";
        first = first -> next;
    } while (first != last->next);
    cout<<"NULL\n";
    
}


template <class T>
int DoublyCL<T> :: Count()
{
    return iCount;
}


//==============================================================================
//  Generic Stack
//==============================================================================


template <class T>
class Stack
{
    public :
        struct Snode<T> *first;                  
        int iCount;

        Stack();
        void push(T iNo);
        T pop();
        void Display();
        int Count();
};


template <class T>
Stack<T> :: Stack()
{
    cout<<"Stack object created successfully\n";
    
    first = NULL;
    iCount = 0;
}


template <class T>
//InsertFirst
void Stack<T> :: push(T iNo)
{
    struct Snode<T> *newn = NULL;

    newn = new Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    newn->next = first;
    first = newn;

    iCount++;
}


template <class T>
//DeleteFirst
T Stack <T>:: pop()
{
    struct Snode<T> *temp = NULL;
    T iRet;

    if(first == NULL)
    {
        cout<<"Stack is empty";
        return -1;
    }
    else
    {
        iRet = first->data;
        temp = first;

        first = first->next;
        delete temp;

        iCount--;
    }
    
    return iRet;
}


template <class T>
void Stack <T>:: Display()
{
    struct Snode<T> *temp = NULL;

    temp = first;
    
        while(temp != NULL)
        {
            cout<<temp->data<<"\n";
            temp = temp->next;
        }
        cout<<endl;
    
}


template <class T>
int Stack<T> :: Count()
{
    return iCount;
}

//==============================================================================
//  Generic Queue
//==============================================================================


template <class T>
class Queue
{
    public :
        struct Snode<T> *first;
        int iCount;

        Queue();
        void enqueue(T iNo);
        T dequeue();
        void Display();
        int Count();
};


template <class T>
Queue<T> :: Queue()
{
    cout<<"Stack object created successfully\n";
    
    first = NULL;
    iCount = 0;
}


template <class T>
//InsertLast
void Queue<T> :: enqueue(T iNo)
{
    struct Snode<T> *newn = NULL;
    struct Snode<T> *temp = NULL;

    newn = new Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;
        while(temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;
    }

    iCount++;
}


template <class T>
//DeleteFirst
T Queue<T>:: dequeue()
{
    struct Snode<T> *temp = NULL;
    T iRet = 0;

    if(first == NULL)
    {
        cout<<"Stack is empty";
        return -1;
    }
    else
    {
        iRet = first->data;
        temp = first;

        first = first->next;
        delete temp;

        iCount--;
    }
    
    return iRet;
}


template <class T>
void Queue <T> :: Display()
{
    struct Snode<T> *temp = NULL;

    temp = first;
    
        while(temp != NULL)
        {
            cout<<temp->data<<"\n";
            temp = temp->next;
        }
        cout<<endl;
    
}


template <class T>
int Queue<T> :: Count()
{
    return iCount;
}


int main()
{
    return EXIT_SUCCESS;
}