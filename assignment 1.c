/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main ()
{
    int Length;
    int Width;
    printf("Area of Rectangle\n");
    printf("Length= ");
    scanf ("%d", &Length);
    printf("Width= ");
    scanf("%d", &Width);
    printf("Area=%d", Length * Width);
    return 0;
}