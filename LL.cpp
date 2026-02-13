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


// step 1 to converte an array into LL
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




int main ()
{
    int n;
    cout << "enter size of arr : ";
    cin >> n;

    vector <int> arr = {};

    for(int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        arr.push_back(a);
    }
node* head = converte(arr);
node* temp = head;

head = delete_head(head);
print_arr(head);

    return 0;
}