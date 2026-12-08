#include<stdio.h>
void sq(int a)
{
    int c = a*a;
    printf("Square of %d is %d\n", a, c);
}
int main()
{   printf("WELCOME TO THE WORLD OF FUNCTIONS\n");
    int a;
    printf("Enter a number: ");
    scanf("%d", &a);
    sq(a);
    return 0;
}