#include<iostream>
#include<stdlib.h>
using namespace std;

// Struchture For singlyLL,singlyCL,Stack,Queue
template<class T>
struct Snode
{
    T data;
    struct Snode <T> *next;
};

//Struchture for DoublyLL,DoublyCL
template<class T>
struct Dnode
{
    T data;
    struct Dnode<T> *next;
    struct Dnode<T> *prev;      //$
};

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////   
///                                                                                                                  ///
///                                     SINGLY LINEAR LINK LIST                                                      ///              
///                                                                                                                  ///
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////                                                                                                           
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

template<class T>
class SinglyLL
{
    public :
        struct Snode<T> * first = NULL;
        int iCount;

        SinglyLL()
        {
            cout<<"object of singlyLL gets created successfully\n";
            
            first = NULL;       
            iCount = 0;
        }

        void InsertFirst(T iNo)
        {
            struct Snode<T>* newn = NULL;

            newn = new struct Snode<T>;

            newn->data = iNo;
            newn->next = NULL;

            if(first == NULL)
            {
                first = newn;
            }
            else
            {
                newn->next = first;
                first = newn;
            }
            iCount++;

        }

        void InsertLast(T iNo)
        {
            struct Snode<T> * newn = NULL;
            struct Snode<T> * temp = NULL;

            newn = new struct Snode <T>;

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

                temp ->next = newn;
            }
            iCount++;
        }

        void InsertAtPose(T iNo, int iPos)
        {
            struct Snode<T> * newn = NULL;
            struct Snode<T> * temp = NULL;

            int i = 0;

            if((iPos < 1) || (iPos > iCount+1))
            {
                cout<<"Invalid Position\n";
                return;
            }

            if(iPos == 1)
            {
                InsertFirst(iNo);
            }
            else if(iPos == iCount+1)
            {
                InsertLast(iNo);
            }
            else
            {
                temp = first;

                newn = new struct Snode<T>;
                newn -> data = iNo;
                newn -> next = NULL;

                for(i = 1; i < iPos-1; i++)
                {
                    temp = temp ->next;
                }

                newn->next = temp->next;
                temp->next = newn;

                iCount++;
            }
        }

        void DeleteFirst()
        {
            struct Snode<T>* temp = NULL;

            if(first == NULL)          // LL is Empty
            {
                return;
            }
            else if(first->next == NULL)   // LL contains 1 node
            {
                delete first;
                first = NULL;
            }
            else                          // LL contains more than 1 node
            {
                
                temp = first;
                first = first -> next;

                delete temp;
            }
            iCount --;
        }

        void DeleteLast()
        {
            struct Snode<T> * temp = NULL;

            if(first == NULL)          // LL is Empty
            {
                return;
            }
            else if(first->next == NULL)   // LL contains 1 node
            {
                delete first;
                first = NULL;
            }
            else                          // LL contains more than 1 node
            {
                
                temp = first;
                
                while (temp->next->next != NULL)
                {
                    temp = temp->next;
                }

                delete temp->next;

                temp->next = NULL;              
            }

            iCount --;
        }

        void DeleteAtPose(int iPos)
        {
            struct Snode<T> * temp = NULL;
            struct Snode<T> * target = NULL;

            int i = 0;

            if((iPos < 1) || (iPos > iCount))
            {
                cout<<"Invalid Position\n";
                return;
            }

            if(iPos == 1)
            {
                DeleteFirst();
            }
            else if(iPos == iCount)
            {
                DeleteLast();
            }
            else
            {
                temp = first;

                for(i = 1; i < iPos-1; i++)
                {
                    temp = temp ->next;
                }

                target = temp->next;
                temp->next = temp->next->next;

                delete target;

                iCount--;
            }
        }

        void Display()
        {
            struct Snode<T> * temp = NULL;
            temp = first;

            while(temp != NULL)
            {
                cout<<"| "<<temp->data<<" |->";
                temp = temp -> next;
            }
            
            cout<<"NULL\n";
        }

        int Count()
        {
            return iCount;
        }
};

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////   
///                                                                                                                  ///
///                                     SINGLY CIRCULAR LINK LIST                                                    ///     
///                                                                                                                  ///
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////                                                                                                           
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

template<class T>
class SinglyCL
{
    public:
        struct Snode<T> * first;
        struct Snode<T> * last;
        int iCount;

        SinglyCL()
        {
            cout<<"Object created successfully\n";

            first = NULL;
            last = NULL;
            iCount = 0;
        }

        
        void InsertFirst(T iNo)
        {
            struct Snode<T> * newn = NULL;

            newn = new struct Snode<T>;

            newn->data = iNo;
            newn->next = NULL;

            if((first == NULL) && (last == NULL))
            {
                first = newn;
                last = newn;
            }
            else
            {
                newn->next = first;
                first = newn;
            }

            last->next = first;

            iCount++;
        }

        
        void InsertLast(T iNo)
        {
            struct Snode<T> * newn = NULL;

            newn = new struct Snode<T>;

            newn->data = iNo;
            newn->next = NULL;

            if((first == NULL) && (last == NULL))
            {
                first = newn;
                last = newn;
            }
            else
            {
                last->next = newn;
                last = newn;
            }

            last->next = first;

            iCount++;
        }

        void InsertAtPos(T iNo, int iPos)
        {
            struct Snode<T> * newn = NULL;
            struct Snode<T> * temp = NULL;
            int iCnt = 0;

            if((iPos < 1) || (iPos > iCount + 1))
            {
                cout<<"Invalid Position\n";
                return;
            }

            if(iPos == 1)
            {
                InsertFirst(iNo);
            }
            else if(iPos == iCount + 1)
            {
                InsertLast(iNo);
            }
            else
            {
                newn = new struct Snode<T>;

                newn->data = iNo;
                newn->next = NULL;

                temp = first;

                for(iCnt = 1; iCnt < iPos - 1; iCnt++)
                {
                    temp = temp->next;
                }

                newn->next = temp->next;
                temp->next = newn;

                iCount++;
            }
        }

       
        void DeleteFirst()
        {
            struct Snode<T> * temp = NULL;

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

                first = first->next;

                delete temp;

                last->next = first;
            }

            iCount--;
        }

       
        void DeleteLast()
        {
            struct Snode<T> * temp = NULL;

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

                while(temp->next != last)
                {
                    temp = temp->next;
                }

                delete last;

                last = temp;

                last->next = first;
            }

            iCount--;
        }

       
        void DeleteAtPos(int iPos)
        {
            struct Snode<T> * temp = NULL;
            struct Snode<T> * target = NULL;
            int iCnt = 0;

            if((iPos < 1) || (iPos > iCount))
            {
                cout<<"Invalid Position\n";
                return;
            }

            if(iPos == 1)
            {
                DeleteFirst();
            }
            else if(iPos == iCount)
            {
                DeleteLast();
            }
            else
            {
                temp = first;

                for(iCnt = 1; iCnt < iPos - 1; iCnt++)
                {
                    temp = temp->next;
                }

                target = temp->next;

                temp->next = target->next;

                delete target;

                iCount--;
            }
        }

    
        void Display()
        {
            if((first == NULL) && (last == NULL))
            {
                cout<<"Linked List is empty\n";
                return;
            }

            struct Snode<T> * temp = first;

            cout<<"Elements of Linked List are:\n";

            do
            {
                cout<<"| "<<temp->data<<" |->";
                temp = temp->next;
            }
            while(temp != first);

            cout<<"(First)\n";
        }

      
        int Count()
        {
            return iCount;
        }
};

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////   
///                                                                                                                  ///
///                                     DOUBLY LINEAR LINK LIST                                                      ///     
///                                                                                                                  ///
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////                                                                                                           
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

template<class T>
class DoublyLL
{
    public:
        struct Dnode<T> * first;
        int iCount;

        DoublyLL()
        {
            cout<<"Object of DoublyLL gets created successfully\n";

            first = NULL;   // characterstic intilization
            iCount = 0;
        }

        void InsertFirst(T iNo)
        {
            struct Dnode<T> * newn = NULL;

            newn = new Dnode<T>;

            newn->data = iNo;
            newn->next = NULL;
            newn->prev = NULL;      //$

            if(first == NULL)
            {
                first = newn;
            }
            else
            {
                newn->next = first;
                first->prev = newn;     //$
                first = newn;
            }

            iCount++;
        }

        void InsertLast(T iNo)
        {
            struct Dnode<T> * newn = NULL;
            struct Dnode<T> * temp = NULL;

            newn = new Dnode<T>;

            newn->data = iNo;
            newn->next = NULL;
            newn->prev = NULL;      //$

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
                newn->prev = temp;      //$
            }

            iCount++;
        }

        void InsertAtPos(T iNo, int iPos)
        {
            struct Dnode<T> * newn = NULL;
            struct Dnode<T> * temp = NULL;
            int iCnt = 0;

            if(iPos < 1 || iPos > iCount + 1)
            {
                cout<<"Invalid position\n";
                return;
            }

            if(iPos == 1)
            {
                InsertFirst(iNo);
            }
            else if(iPos == iCount + 1)
            {
                InsertLast(iNo);
            }
            else
            {
                newn = new Dnode<T>;

                newn->data = iNo;
                newn->next = NULL;
                newn->prev = NULL;      //$

                temp = first;

                for(iCnt = 1; iCnt < iPos - 1; iCnt++)
                {
                    temp = temp->next;
                }

                newn->next = temp->next;
                newn->prev = temp;          //$

                temp->next->prev = newn;    //$
                temp->next = newn;

                iCount++;
            }
        }

        
        void DeleteFirst()
        {
            struct Dnode<T> * temp = NULL;

            if(first == NULL)       // if LL is empty
            {
                return;
            }
            else if(first->next == NULL)    //if LL contain single node
            {
                delete first;
                first = NULL;
            }
            else                        // if LL contain more than single node 
            {
                temp = first;

                first = first->next;
                first->prev = NULL;     //$

                delete temp;
            }

            iCount--;
        }

      
        void DeleteLast()
        {
            struct Dnode<T> * temp = NULL;

            if(first == NULL)
            {
                return;
            }
            else if(first->next == NULL)
            {
                delete first;
                first = NULL;
            }
            else
            {
                temp = first;

                while(temp->next != NULL)
                {
                    temp = temp->next;
                }

                temp->prev->next = NULL;        //$

                delete temp;
            }

            iCount--;
        }

       
        void DeleteAtPos(int iPos)
        {
            struct Dnode<T> * temp = NULL;
            int iCnt = 0;

            if(iPos < 1 || iPos > iCount)
            {
                cout<<"Invalid position\n";
                return;
            }

            if(iPos == 1)
            {
                DeleteFirst();
            }
            else if(iPos == iCount)
            {
                DeleteLast();
            }
            else
            {
                temp = first;

                for(iCnt = 1; iCnt < iPos; iCnt++)
                {
                    temp = temp->next;
                }

                temp->prev->next = temp->next;      //$
                temp->next->prev = temp->prev;      //$

                delete temp;

                iCount--;
            }
        }

        void Display()
        {
            struct Dnode<T> * temp = NULL;

            temp = first;

            cout<<"NULL<=>";

            while(temp != NULL)
            {
                cout<<"| "<<temp->data<<" |<=>";

                temp = temp->next;
            }

            cout<<"NULL\n";
        }

        int Count()
        {
            return iCount;
        }
};



////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////   
///                                                                                                                  ///
///                                     DOUBLY CIRCULAR LINK LIST                                                    ///     
///                                                                                                                  ///
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////                                                                                                           
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

template<class T>
class DoublyCL
{
    public:
        struct Dnode<T> * first;
        struct Dnode<T> *last;
        int iCount ;

        DoublyCL()
        {
            first = NULL;
            last = NULL;
            iCount = 0;
        }

        void InsertFirst(T iNo)
        {
            struct Dnode<T> * newn = NULL;

            newn = new Dnode<T>;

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
                first->prev = newn;
                first = newn;

            }

            last->next = first;
            first->prev = last;

            iCount++;

        }

        void InsertLast(T iNo)
        {
            struct Dnode<T> * newn = NULL;

            newn = new Dnode<T>;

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
                last->next = newn;
                newn->prev = last;
                last = newn;
            
            }

            last->next = first;
            first->prev = last;


            iCount++;

        }


        void DeleteFirst()
        {
            struct Dnode<T> * temp = NULL;

            if(first == NULL && last == NULL)
            {
                return ;
            }

            if(first == last)
            {
                delete(first);
                first = NULL;
                last = NULL;
            }
            else 
            {
                temp = first;

                first = first->next;
                delete(temp);

                first->prev = last;
                last->next = first;
            }

            iCount--;

        }

        void DeleteLast()
        {
            struct Dnode<T> * temp = NULL;

            if(first == NULL && last == NULL)
            {
                return ;
            }

            if(first == last)
            {
                delete(first);

                first = NULL;
                last = NULL;
            }
            else 
            {
                temp = last;

                last = last->prev;
                delete(temp);

                first->prev = last;
                last->next = first;

            }

            iCount--;

        }

        
        void InsertAtPose(T iNo,int iPos)
        {
            
            int iSize = 0;
            struct Dnode<T> * temp = NULL;

            iSize = Count();

            if(iPos < 1 || iPos > iSize +1)
            {
                cout<<"Invalid position"<<"\n";
                return;
            }

            if(iPos == 1)
            {
                InsertFirst(iNo);

            }
            else if(iPos == iSize + 1)
            {
                InsertLast(iNo);
            }
            else
            {
                struct Dnode<T> * newn = NULL;
                int i = 0;

                newn = new Dnode<T>();

                newn -> data = iNo;
                newn -> next = NULL;
                newn -> prev = NULL;

                temp = first;

                for(i =1; i < iPos -1; i++)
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


        void DeleteAtPose(int iPos)
        {
            struct Dnode<T> * Target = NULL;
            struct Dnode<T> * temp = 0;
            int iSize = 0;
            int i =0;

            iSize = Count();

            if((iPos < 1) ||( iPos > iSize))
            {
                cout<<"Invalid position"<<"\n";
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

                for( i = 1; i < iPos -1; i++)
                {
                    temp = temp->next;
                }

                Target = temp->next;
                temp->next = temp->next->next;
                Target->next->prev = temp;
                delete(Target);

                iCount--;
            }
        }
             
            
        void Display()
        {
            if(first == NULL && last == NULL)
            {
                return;
            }
            
            struct Dnode<T> * temp = NULL;

            temp = first;

            cout<<"<=>";

            do
            {
                cout<<"|"<<temp->data<<"|<=>";
                temp = temp->next;

            }while(temp != first);
            
            cout<<"first \n";

        }

        
        int Count()
        {
            int iCount = 0;

            if(first == NULL && last == NULL)
            {
                return 0;
            }
            
            struct Dnode<T> * temp = NULL;

            temp = first;

            do
            {
                iCount++;
                temp = temp->next;

            }while(temp != first);

            return iCount;
            
        }
};


////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////   
///                                                                                                                  ///
///                                                STACK                                                             ///     
///                                                                                                                  ///
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////                                                                                                           
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

template<class T>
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

template<class T>
Stack<T> :: Stack ()
{
    cout<<"Stack object gets created successfully \n";
    first = NULL;
    iCount =0;
}

template<class T>
void Stack<T> :: push(T iNo)                   //InsertFirst
{
    struct Snode<T>  *newn = NULL;

    newn = new Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    
    newn->next = first;
    first = newn;

    iCount++;
    
}

template<class T>
T  Stack<T>  :: pop()                      //DeleteFirst
{
    T iRet ;
    struct Snode<T> *temp = NULL;

    if(first == NULL)
    {
        cout<<"Stack is empty\n";
        return T();
    }
    else
    {
        iRet = first->data;

        temp = first;
        first = first->next;
        delete temp;

        iCount--;
        return iRet;

    }
}

template<class T>
void Stack<T>  :: Display()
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

template<class T>
int Stack<T>  ::Count()
{
    return iCount;
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////   
///                                                                                                                  ///
///                                                QUEUE                                                             ///     
///                                                                                                                  ///
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////                                                                                                           
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

template<class T>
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

template<class T>
Queue<T> :: Queue()
{
    cout<<"Queue object gets created successfully\n";

    first = NULL;
    iCount = 0;
}

template<class T>
void Queue<T> :: enqueue(T iNo)     // InsertLast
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

template<class T>
T Queue<T> :: dequeue()       // DeleteFirst
{
    T iRet = T();

    struct Snode<T> *temp = NULL;

    if(first == NULL)
    {
        cout<<"Queue is empty\n";
        return T();
    }
    else
    {
        iRet = first->data;

        temp = first;
        first = first->next;

        delete temp;

        iCount--;

        return iRet;
    }
}

template<class T>
void Queue<T> :: Display()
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

template<class T>
int Queue<T> :: Count()
{
    return iCount;
}


/*int main()
{



    return EXIT_SUCCESS;
}
*/    