#include <stdio.h>
int main(){
    int n, temp, reversed = 0, digit;
    printf("Input a positive integer: ");
    scanf("%d", &n);
    if (n <= 0) {
        printf("Invalid number.");
        return 1;
    }
    temp = n;
    while (temp > 0) {
        digit = temp % 10;
        reversed = reversed * 10 + digit;
        temp /= 10;
    }
    if (reversed == n)
        printf("%d is a palindrome.\n", n);
    else
        printf("%d is not a palindrome.\n", n);
    return 0;
}
