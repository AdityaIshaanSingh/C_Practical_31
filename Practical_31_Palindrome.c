#include <stdio.h>

int main() {
    // Variables for our numbers
    int num, originalNum, rem;
    int revNum = 0; 

    // Asking user for the input as per Sample Input
    printf("Enter Number : ");
    scanf("%d", &num);

    // Storing the original number so we don't lose it during the loop
    originalNum = num;

    // Loop to reverse the digits one by one using math operators only
    while (num != 0) {
        rem = num % 10;               // getting the last digit
        revNum = (revNum * 10) + rem; // adding it to the reversed number
        num = num / 10;               // removing the last digit from original
    }

    // Printing the output exactly as shown in the practical pdf sample
    printf("\nOriginal Number : %d\n", originalNum);
    printf("Reversed Number : %d\n", revNum);

    // Checking if both are the same to display the final result
    if (originalNum == revNum) {
        printf("Result : The Number is a Palindrome.\n");
    } else {
        printf("Result : The Number is Not a Palindrome.\n");
    }

    return 0;
}
