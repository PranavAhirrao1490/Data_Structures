#include<iostream>
using namespace std;

#pragma pack(1)
typedef struct node
{
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;

int main()
{
    struct node obj;

    obj.data = 11;
    obj.next = NULL;

    cout<<obj.data<<endl;

    return EXIT_SUCCESS;
}