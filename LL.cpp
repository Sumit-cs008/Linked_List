#include <bits/stdc++.h>
using namespace std;

// here we are defining a new datatype which stores the data with an index which points to next data location
class node
{
    public :
    int data;
    node* next;

    public :
    node(int data1, node* next1)
    {
        data = data1;
        next = next1;
    }
    node(int data1)
    {
        data = data1;
        next = nullptr;
    }
};


// step 1 : to converte an array into LL
node* converte(vector<int> arr)
{
    if(arr.size() == 0) return nullptr;

    node* head = new node (arr[0]);
    node* mover = head;

    for(int i = 1;i < arr.size(); i ++)
    {
        node* temp = new node(arr[i]);
        mover-> next = temp;
        mover = temp;
    }
    return head;
}
// we always return the head of LL then after next function do its work 


//step 2 : 
// how to tranverse in a linked list 
// this stoes the entire array in LL and then print the LL
void print_arr(node* head)
{
    node* temp = head;

    while(temp)
    {
        cout << temp -> data << " ";
        temp = temp -> next;
    }
}

//  step 3 : To find length of a linked list 
int length (node* head)
{
    int cnt = 0;
    node* temp = head;

    while(temp)
    {
        temp = temp -> next;
        cnt ++;
    }
    return cnt;
}

// step 4 : search in a linked list 
bool search(node* head , int k)
{
    node* temp = head;
    while(temp)
    {
        if (temp -> data == k)
        {
            return true;
        }
        else
        {
            temp = temp -> next;
        }
    }
    return false;
}

// step 5 : deletion of node here (head)
node* delete_head(node* head)
{
    if (head == NULL) return head;

    node* temp = head;
    head = head -> next;
    delete (temp);  // delete temp  also work

    //      in java we have garbage collector which auto deletes this temp that equals to head 
    //      but in c++ you have to do it manually 

    return head;
}

// step 6 : deletion of tail node
node* delete_tail(node* head)
{
    if(head == NULL || head -> next == NULL) return head;
    node* temp = head;

    while(temp -> next -> next != nullptr)
    {
        temp = temp ->next;
    }
    temp -> next = nullptr;

    return head;
}

// step 7 : deletion of kth element 
node* delete_kth_ele(node* head , int k)
{
    if (head== nullptr)
    return head;

    if (k == 1)
    {
        node* temp = head;
        head= head -> next;

        delete (temp);
        return head;
    }
    int cnt = 0 ;
    node* temp = head;
    node* prv = nullptr;

    while(temp)
    {
        cnt++;
        if(cnt == k)
        {
            prv -> next = prv -> next -> next;
            delete (temp);
            break;
        }
        prv = temp;
        temp = temp -> next;
    }
    return head;

}

// step 8 : inserte at head 
node* insert_head(node* head , int k)
{
    return new node(k , head);
}

//step 9 : inserte at tail
node* insert_tail(node* head , int j)
{
    if (head == nullptr)
    return new node(j);

    node* temp = head;
    while(temp -> next != nullptr)
    {
        temp = temp -> next;
    }
    node* last = new node(j);
    temp -> next = last;

    return head;
}

// step 10 : inserte at kth pos
node* inserte_kth(node* head , int q , int value)
{
    if (head == nullptr)
    {
        if(q == 1)
        {
            return new node(value);
        }
        else{
            return nullptr;
        }
    }
    if(q == 1)
    {
        node* temp = new node (value);
        temp -> next = head;
        return temp;
    }
    node* temp = head;
    int cnt = 0;

    while (temp != nullptr)
    {
        cnt ++;
        if (cnt == q -1)
        {
            node* x = new node (value);
            x -> next = temp -> next;
            temp -> next = x;
            break;
        }
        temp = temp -> next;

    }

    return head;
}

// step 11 : Inserte before value

node* inserte_before_value(node* head , int val , int h)
{
    if (head == nullptr)
    return nullptr;

    if (head -> data == h)
    {
        node * j = new node (val);
        j -> next = head;
        return j;
    }

    else
    {
        node* temp = head;
        while(temp -> next != nullptr)
        {
            if(temp -> next -> data == h)
            {
                node * w = new node (val);
                w -> next = temp -> next;
                temp -> next = w;
                break;
            }

            temp = temp -> next;
        }
        return head;
    }

}

//step 12 : delte by val

node* dlete_by_val(node* head , int val)
{
    if (head == nullptr)
    {
        return nullptr;
    }
    else if (head -> data == val)
    {
        node* temp = head ;
        head = head -> next ;

        delete(temp);

        return head;
    }
    else
    {
        node* temp = head;
        while(temp -> next != nullptr)
        {
            if (temp -> next -> data == val)
            {
                
            }
        }
    }
}

int main ()
{
    cout << "Welcome to linked list file \n";

    vector <int> arr = {2,4,6,8,10,12,14,16,18,20,22,24,26,28,30};
    int n = arr.size();

node* head = converte(arr);
node* temp = head;

int ent ;
cout << "Enter 1 to print index of head \n Enter 2 to print arr \n Enter 3 to print length of arr \n Enter 4 to to check that element k exist in arr \n Enter 5 to delete head of arr \n Enter 6 to delete tail of arr \n Enter 7 to delete kth element of arr \n Enter 8 to inserte at head \n Enter 9 inserte at tail \n Enter 10 to insert at kth pos \n Enter 11 to inserte before value \n";

cin >> ent;

switch (ent)
{
    case 1 :
    { 
    cout << head;
    break;
    }

    case 2 : 
    {
    print_arr(head);
        break;
    }

    case 3 :{
    cout << length (head);
    break;
    }

    case 4 : 
    {
    int k ;
    cout << "Enter no which you want to check : ";
    cin >> k;
    cout << search(head ,  k);
    break;
    }

    case 5 :
    {
    head = delete_head(head);
    print_arr(head);
    break;
    }

    case 6 : 
    {
    head = delete_tail(head);
    print_arr(head);
    break;
    }

    case 7 :
    {
    int p ;
    cout << "enter which element you want to delete : ";
    cin >> p;
    if (p <= n)
    head = delete_kth_ele(head , p);
    print_arr(head);
    break;

    }

    case 8 : 
    {
    int k;
    cout << "Enter value you want to add : ";
    cin >> k;
    head = insert_head(head , k);
    print_arr(head);

    break;
    }

    case 9 : 
    {
        int j ;
        cout << "enter no which you want to add at last : ";
        cin >> j;
        head = insert_tail( head , j);
        print_arr(head);
        break;
    }
    case 10 : 
    {
    int ww , bb;
    cout << "Enter value of node : ";
    cin >> ww;
    cout << "Enter where you want to insert : ";
    cin >> bb;


    head = inserte_kth (head , bb , ww);
    print_arr(head);
    break;
}
case 11 : 
{
    int val ;
    cout << "Enter value after which you want to insert : ";
    cin >> val;

    int gf;
    cout << "Enter no where before you wana inserte : ";
    cin >> gf;

    head = inserte_before_value(head , val, gf);

    print_arr(head);

    break;
}

case 12 :
{
    int g;
    cout << "Enter value which you wana delete : ";
    cin >> g;

    head = dlete_by_val(head , g);
    
    print_arr(head);

    break;
}

    default : 
    cout << "Enter a valid no";

}
    return 0;
}
