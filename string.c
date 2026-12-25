#include <stdio.h>
#include<string.h>

int main(){
    char name[50];
    printf("Enter your name:");
    scanf("%s",name);
    printf("Hello,%s\n",name);
    printf("Length = %d\n",(int)strlen(name));
    return 0;
}