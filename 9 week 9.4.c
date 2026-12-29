#include <stdio.h>

int main()
{
    int n, i;
    char binary[100];
    char onescomplement[100];
    char twoscomplement[100];
    int carry = 1;

    printf("Enter the number of bits in binary number: ");
    scanf("%d", &n);

    printf("Enter the binary number: ");
    scanf("%s", binary);

    printf("The ones complement of the binary number is: ");

    for(i = 0; i < n; i++)
    {
        if(binary[i] == '0')
            onescomplement[i] = '1';
        else
            onescomplement[i] = '0';
    }

    onescomplement[n] = '\0';

    printf("%s", onescomplement);

    for(i = n - 1; i >= 0; i--)
    {
        if(onescomplement[i] == '1' && carry == 1)
        {
            twoscomplement[i] = '0';
        }
        else if(onescomplement[i] == '0' && carry == 1)
        {
            twoscomplement[i] = '1';
            carry = 0;
        }
        else
        {
            twoscomplement[i] = onescomplement[i];
        }
    }

    twoscomplement[n] = '\0';

    printf("\nThe twos complement of the binary number is: %s",
           twoscomplement);

    return 0;
}