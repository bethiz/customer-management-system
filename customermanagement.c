#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <time.h>

struct node{
    
    int dd, mm, yy,DateOfBirth,CustomerID;
    char TelephoneNum[13];
    char CustomerName[50],CustomerAddress[50];
    
    struct node*next;
    
}*head;

void traverseList();
void insertAtTheBegining();
void deleteNode();
bool searchNodebyName();
bool searchNodebyDateOfBirth();


int main()
{
    int c;
    
    
   do { 
      printf("\nshowlist=1 \n");
      printf("enternew=2 \n");
      printf("searching by name=3 \n");
      printf("searching by Date of birth=4 \n");
      printf("deletelist=5 \n");
      printf("quit=6 \n");
      printf("choose choice :\n");
      scanf("%d" , &c);
      
      switch(c){
          case 1:
          c=1;
          traverseList();
          break;
          case 2:
          c=2;
          insertAtTheBegining();
          printf("\n succesfully register !\n");
          break;
          case 3:
          c=3;
          searchNodebyName();
          traverseList();
          break;
          case 4:
          c=4;
          searchNodebyDateOfBirth();
          traverseList();
          break;
          case 5:
          c=5;
          deleteNode();
          traverseList();
          break;
        default:
            return 0;
    }
   }
   while
     (c=6);
     return 0;
}

void traverseList(){
    
    int dd, mm, yy,CustomerID,DateOfBirth;
    char TelephoneNum[13];
    char CustomerName[50],CustomerAddress[50];
    
    //move data in head to temporary(temp)
    //while temp not NULL(ade data) display data
    //move temp to next
    
    struct node*temp=head;
     
    while(temp!=NULL){
        
        printf("\n\nCustomerList are : \n");
        
        printf("name = %s\n",temp->CustomerName);
        printf("ID = %d\n",temp->CustomerID);
        printf("Address = %s\n",temp->CustomerAddress);
        //printf("Entered Date Of Birth is: %02d/%02d/%04d\n", dd, mm, yy);
        //printf("Entered Date Of Birth is: %s/%s/%s\n", dd, mm, yy);
        printf("Entered Date Of Birth is: %d\n", temp->DateOfBirth);
        printf("phone number = %12s\n",temp->TelephoneNum);
        temp=temp->next;
        
    }
    printf("\n\n List Empty \n");
      
    
}

void insertAtTheBegining(){
    
    /*to store previous  node copy from head to temporary head->temp*/
    
    //declaration
    int CustomerID,newCustomerID;
    
    char TelephoneNum[13],newTelephoneNum[13];
    char CustomerName[50],newCustomerName[50],CustomerAddress[50],newCustomerAddress[50];

    char DateOfBirth[100];
    struct tm date;
    
    //memset(&date, 0, sizeof(date));
    
    //user input
    printf("Enter a name: ");
    scanf("%s", &newCustomerName);
    printf("Enter a ID: ");
    scanf("%d", &newCustomerID);
    printf("Enter address: ");
    scanf("%s", &newCustomerAddress);
    
    //printf("Enter Date Of Birth (dd/mm/yy) format: ");
    //scanf("%d/%d/%d", &dd, &mm, &yy);
    //newDateOfBirth=("%d/%d/%d", &dd, &mm, &yy);
    
    
    printf("Enter Date Of Birth (dd/mm/yy) format: ");
    scanf( "%d/%d/%d", &date.tm_mday, &date.tm_mon, &date.tm_year) ;
  
        //convert date format
        date.tm_mon=date.tm_mon-1;
        date.tm_year=date.tm_year-1900;
    
        //convert time to a string usingdesired format
        const char *format;
        format = "Dated : %d/%m/%Y";
        strftime(DateOfBirth, sizeof(DateOfBirth), format, &date) ;

    
    printf("Enter phone number: ");
    scanf("%12s", &newTelephoneNum);
  
  // Allocate memory for newnode
  struct node* newNode;
  newNode=(struct node *)malloc(sizeof(struct node));
  //insert / store data
  strcpy(newNode->CustomerName,newCustomerName);
  newNode->CustomerID = newCustomerID;
  strcpy(newNode->CustomerAddress,newCustomerAddress);
  
  /* error of date of birth start here newdateofbirth cannot store into DateOfBirth,so the data cannot pass trough temperory node in traversal function*/
  
  newNode->DateOfBirth=DateOfBirth;
  strcpy(newNode->TelephoneNum,newTelephoneNum);
  //change next of newnode to head
  newNode->next = head;
  //change head to new node
  head = newNode;
  
  
}

void deleteNode(){
    
  int dd, mm, yy,DateOfBirth,CustomerID,ID;

 printf("Enter a ID: ");
    scanf("%d", &ID);
  struct node *temp = head,*prev;

  if (temp != NULL && temp->CustomerID == ID) {
  head= temp->next;
  free(temp);
  return;
  }
  // Find the key to be deleted
  while (temp != NULL && temp->CustomerID != ID) {
  prev = temp;
  temp = temp->next;
  }

  // If the key is not present
  if (temp == NULL) return;

  // Remove the node
  prev->next = temp->next;

  free(temp);
  
  printf("successfull delete record");
  

}
    
// Search a node
bool searchNodebyName() {
    
    char CustomerName[50],name;
    int DateOfBirth,CustomerID;
    char TelephoneNum[13],newTelephoneNum[13];
    char CustomerAddress[50],newCustomerAddress[50];
    
  struct node* current =head;

printf("Enter a name: ");
    scanf("%s", &name);
  while (current != NULL) {
    if (current->CustomerName == name) return true;
        current = current->next;
  }
  return false;
}

bool searchNodebyDateOfBirth(){
    
    char CustomerName[50],name;
    int CustomerID;
    char TelephoneNum[13],newTelephoneNum[13],DateOfBirth;
    char CustomerAddress[50],newCustomerAddress[50],date;
    
  struct node* current =head;

printf("Enter a date of birth: ");
    scanf("%s", &date);
  while (current != NULL) {
    if (current->DateOfBirth == date) return true;
        current = current->next;
  }
  return false;
}

