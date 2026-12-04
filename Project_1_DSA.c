#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>
#include<limits.h>
#define Max 5
int stack[Max];
int top=-1;
int queue[Max];
int front=-1;
int rear=-1;
int readInt( const char *message,int *result){
    printf("%s",message);
    if(scanf("%d",result)!=1){
        printf("Invalid input! Enter an integer\n");
        return 0;
    }
    return 1;
    
}

void push(void){
    int value;
    if(top==Max-1){
        printf("Stack overflow!! Stack is full\n");
        return;
    }
    if(!readInt("Enter the value to push:\n",&value)){
        exit(0);
    }
    stack[++top]=value;
    printf("%d pushed into stack.\n",value);
}

void pop(void){
    if(top==-1){
        printf("Stack underflow! Stack is empty\n");
        return;
    }
    printf("Popped Element:%d\n",stack[top--]);
}

void displaystack(void){
    int i;
    if(top==-1){
        printf("Stack is empty!\n");
        return;
    }
    printf("stack (top to bottom:\n)");
    for(int i=top;i>=0;i--){
        printf("%d\n",stack[i]);
    }
}

void peekstack(void){
    if(top==-1){
        printf("Stack is empty");
    }
    else{
        printf("Top Element: %d\n",stack[top]);
    }
}

void enqueue(void){
    int value;
    if((rear+1)%Max==front){
        printf("Queue overflow!! Queue is full\n");
        return;
    }
    if(!readInt("Enter the value to enqueue:\n",&value)){
        exit(0);
    }
    if(front==-1){
        front=0;
    }
    rear=(rear+1)%Max;
    queue[rear]=value;
    printf("%d inserted into queue\n",value);
}

void dequeue(void){
    int value;
    if(front==-1){
        printf("Queue underflow! Queue is empty\n");
        return;
    }
    value=queue[front];
     printf("dequeue Element:%d\n",value);
     if(front==rear){
         front=-1;
         rear=-1;
     }
     else{
         front=(front+1)%Max;
     }
}

void displayqueue(void){
    int i;
    if(front==-1){
        printf("Queue is empty\n");
        return;
    }
    printf("Queue (front to rear:\n)");
    i=front;
    while(1){
        printf("%d",queue[i]);
        if(i==rear){
            break;
        }
        i=(i+1)%Max;
    }
    printf("\n");
}

void peekqueue(void){
    if(front==-1){
        printf("Queue is empty\n");
    }
    else{
        printf("Front Element: %d\n",queue[front]);
    }
}

void stackmenu(void){
    int choice;
    while(1){
        printf("\n------STACK MENU--------\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Display Stack \n");
        printf("4. Peek Stack\n");
        printf("5. Back to Main Menu\n");
        if(!readInt("Enter choice",&choice)){
            return ;
        }
        switch(choice){
            case 1:
              push();
              break;
            case 2:
              pop();
              break;
            case 3:
              displaystack();
              break;
            case 4:
              peekstack();
              break;
            case 5:
              return;
            default:
              printf("Invalid choice\n");
        }
    }
}

void Queuemenu(void){
    int choice;
    while(1){
        printf("\n------QUEUE MENU--------\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display Queue \n");
        printf("4. Peek Queue\n");
        printf("5. Back to Main Menu\n");
        if(!readInt("Enter choice",&choice)){
            return ;
        }
        switch(choice){
            case 1:
              enqueue();
              break;
            case 2:
              dequeue();
              break;
            case 3:
              displayqueue();
              break;
            case 4:
              peekqueue();
              break;
            case 5:
              return;
            default:
              printf("Invalid choice\n");
        }
    }
}

int main(void){
    int choice;
    printf("--------STACK AND QUEUE MANAGEMENT------\n");
     while(1){
        printf("\n------MAIN MENU--------\n");
        printf("1. Stack operations\n");
        printf("2. Queue operations\n");
        printf("3. Exit \n");
        if(!readInt("Enter choice",&choice)){
            exit(0);
        }
        switch(choice){
            case 1:
              stackmenu();
              break;
            case 2:
              Queuemenu();
              break;
            case 3:
              printf("Thank you for using the system!\n");
              return 0;
            default:
              printf("Invalid choice\n");
        }
    }
    printf("Program closed.Bye!!");
    return 0;
}
