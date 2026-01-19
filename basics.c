//program to sum the table of 8
#include <stdio.h>

int main(){
    int n=8,sum=0,i=1;
    for(i;i<=10;i++){
        sum=sum+(i*n);
    }
    printf("The sum is %d",sum);
    return 0;
}

//Program to check the given number is prime  or not
int main(){
    int n , flag=0;
    printf("Enter number you want to check:");
    scanf("%d",&n);
    if(n==1 || n==0){
        flag=1;
    }
    else{
        for(int i=2;i<n;i++){
        if(n%i==0){
            flag=1;
            break;
            }
        }
    }
    
    if(flag==1){
        printf("The number is not prime");
    }
    else{
        printf("The number is prime");
    }
    return 0;
}
