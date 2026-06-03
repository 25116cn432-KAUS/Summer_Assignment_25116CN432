#include<stdio.h>
int main(){
    int fact=1,n;
    printf("Enter a number:");
    scanf("%d",&n);
    if(n<0){
        printf("Error!Factorial of a negative number doesn't exists");
    }
    else{
        for(int i=1;i<=n;i++){
            fact*=i;
        }
        printf("Factorial of %d=%d",n,fact);
    }
}