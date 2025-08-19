#include <stdio.h>
 #include <stdlib.h>
 struct Node
 {
 int data;
 struct Node *next;
 }*first=NULL;
 ///////////////////////////////////////////
 void Display(struct Node *p)
 {
 while(p!=NULL)
 {
 printf("%d ",p->data);
 p=p->next;
 }
 printf("\n");
 }
 ////////////////////////////////////////////
 int count(struct Node *p)
 { int len=0;
 while(p)
 {
 len++;
 p=p->next;
 }
 return len;
 }
 //////////////////////////////////////////////
 void InsertPos(struct Node *p,int index,int x)
 {
 struct Node *newnode;
 int i;
 if(index < 0 || index > count(p))
 return;
 newnode=(struct Node *)malloc(sizeof(struct Node));
 newnode->data=x;

 if(index == 0)
 {
 newnode->next=first;
 first=newnode;
 }
 else
 {
 for(i=1;i<index;i++)
 p=p->next;
 newnode->next=p->next;
 p->next=newnode;
 }
 }
 //////////////////////////////////////////
 int Delete(struct Node *p,int index)
 {
 struct Node *q=NULL;
 int safe=-1,i;

 if(index < 1 || index > count(p))
 return safe;
 if(index==1)
 {
 q=first;
 safe=first->data;
 first=first->next;
 free(q);
 }

 else
 {
 for(i=1;i<index;i++)
 {
 q=p;
 p=p->next;
 }
 q->next=p->next;
 safe=p->data;
 free(p);
 }
 return safe;
 }
 /////////////////////////////////////////////
 int main()
 {

 int A[]={10,20,30,40,50};
 for(int i=0;i<5;i++)
 { InsertPos(first,i,A[i]); } // Create a linked list using insert function

 Display(first);
 InsertPos(first,3,78);
 Display(first);

 printf("Deleted element: %d\n",Delete(first,2));
 Display(first);

return 0;
 }
 ///////////////////////////////////////////////////////
