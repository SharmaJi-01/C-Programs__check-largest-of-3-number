//  write a program to  find the largest of three numbers enter by the user
#include <stdio.h>
int main(){
    printf("Enter three integer number :\n");
    int n1,n2,n3;
    scanf("%d %d %d",&n1, &n2, &n3);
    printf("you entered: %d %d %d \n",n1, n2, n3);
    // check the largest of 3 no.
    if (n1>=n2 && n1>=n3){
        printf("%d is largest number",n1);
    }
    else if(n2>=n1 &&n2>=n3){
        printf("%d is largest number",n2);
    }
    else {
        printf("%d is largest number",n3);
    }

    return 0;
}