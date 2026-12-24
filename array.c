#include <stdio.h>

int main(){
    int mark[5],i,sum = 0;

    for(i = 0; i<5;i++){
        printf("enter mark %d:",i+1);
        scanf("%d",&mark[i]);
        sum = sum + mark[i];
    }
    printf("sum = %d\n",sum);
    printf("Average = %.2f\n",sum / 5.0);
return 0;
}