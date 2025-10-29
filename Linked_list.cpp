#include<bits/stdc++.h>
using namespace std;

struct Node{
       int data;
       Node* next;

};
int main(){
	
	Node*head=NULL;
	Node*temp=NULL;
	Node*newNode=NULL;

	int n;
	cin>>n;

	for(int i=0;i<n;i++){
		newNode=new Node();
		cin>>newNode->data;
		newNode->next=NULL;

		if(head==NULL){
			head=newNode;
			temp=head;
		}
		else{
			temp->next=newNode;
			temp=temp->next;
		}

	}
	temp=head;
	while(temp!=NULL){
		cout<<temp->data<<" ";
		temp=temp->next;
	}

	return 0;
}