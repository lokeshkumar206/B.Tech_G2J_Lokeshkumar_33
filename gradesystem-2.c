#include<stdio.h>
int main(){
    int m1,m2,m3,m4,m5,s;
    printf("Enter value of m1:");
    scanf("%d",&m1);
    printf("Enter the value of m2:");
    scanf("%d",&m2);
    printf("Enter the value of m3:");
    scanf("%d",&m3);
    printf("Enter the value of m4:");
    scanf("%d",&m4);
    printf("Enter the value of m5:");
    scanf("%d",&m5);
    s=((m1+m2+m3+m4+m5)/5);
    if(s==100 && s>=90){
        printf("A grade");

    }
    else if(s>=80 && s<90){
        printf("B grade");

    }
    else if (s>=60 && s<80){
        printf("C grade");
    }
    else{
        printf("D grade");
    }
    



}