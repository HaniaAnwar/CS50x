
#include <stdio.h>
#include <cs50.h>
#include <string.h>
#include <stdlib.h>

int main(void)
{
    // Get the card number from the user
    long card_number = get_long("Number: ");

    char card[20];
    sprintf(card, "%ld", card_number); // Convert long to string

    // Get the length of the card number
    int length = strlen(card);

    // Calculate the number of odd and even positions
    int odd_length = (length + 1) / 2;
    int even_length = length / 2;

    // Get the first two digits of the card
    char first_digit = card[0];
    char second_digit = card[1];

    // Initialize counters and sums
    int odd_count = 0;
    int even_count = 0;

    int odd[even_length];
    int even[odd_length];

    int num;
    int odd_sum = 0;
    int even_sum = 0;

    // Go through the digits from right to left
    for (int i = length - 1; i >= 0; i--)
    {
        // Double every second digit from the right
        if ((length - i) % 2 == 0)
        {
            odd[odd_count] = card[i] - '0';

            num = odd[odd_count] * 2;

            // If the result has two digits, add them separately
            if (num >= 10)
            {
                int tens = num / 10;
                int ones = num % 10;

                odd_sum += tens + ones;
            }
            else
            {
                odd_sum += num;
            }

            odd_count++;
        }

        // Add the remaining digits without doubling
        else
        {
            even[even_count] = card[i] - '0';

            even_sum += even[even_count];

            even_count++;
        }
    }

    // Add both sums together
    int total_sum = odd_sum + even_sum;

    // Check whether the Luhn checksum is valid
    if (total_sum % 10 == 0)
    {
        // Check the card type using its length and first digits
        if (length == 15 && first_digit == '3' &&
            (second_digit == '7' || second_digit == '4'))
        {
            printf("AMEX\n");
        }

        else if (length == 16 && first_digit == '5' &&
                 (second_digit >= '1' && second_digit <= '5'))
        {
            printf("MASTERCARD\n");
        }

        else if ((length == 13 || length == 16) && first_digit == '4')
        {
            printf("VISA\n");
        }

        else
        {
            printf("INVALID\n");
        }
    }

    // Checksum is not valid
    else
    {
        printf("INVALID\n");
    }
}
