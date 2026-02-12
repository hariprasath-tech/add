#include<stdio.h>
#define MAX 5
int top=-1;
int stack[MAX];
int isfull()
{
	return top==MAX-1;
}
int isempty()
{
	return top==-1;
}
void push()
{
	int val;
	if(!isfull()){
	printf("\nEnter the value:");
	scanf("%d",&val);	
	stack[++top]=val;
}
else{

	printf("Stack is full");
}
}
void pop()
{
	if(!isempty()){
	
	printf("Poped Element:%d",stack[top--]);
	return ;
	}printf("Stack is empty");
}
void peak()
{
	if(!isempty()){	
	printf("Peaked Element:%d",stack[top]);
	return ;
}
	printf("Stack is empty");	
}
void display()
{
	printf("\nDisplay of Stack:");
	for(int i=top;i>=0;i--)
	{
		printf("%d ",stack[i]);
	}
}
int main()
{
	int choice=1;
	while(choice!=5)
	{
		
		printf("\n-----Menu-----\n1)Push\n2)Pop\n3)Peak\n4)Display\n5)Exit\n");
		printf("Enter your Choice:");
		scanf("%d",&choice);
		switch(choice)
		{
			case 1:push();break;
			case 2:pop();break;
			case 3:peak();break;
			case 4:display();break;
			case 5:choice=5;break;
			default:printf("Invalid Choice");
		}
	}
}