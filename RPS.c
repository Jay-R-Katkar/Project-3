#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include<string.h>

int main() {
    char choices[3][10] = {"rock", "paper", "scissors"};
    char user[10];
    int computer_num, user_num;
    
    printf("Enter rock, paper, or scissors: ");
    scanf("%s", user);
    
    // Map user input to number
    if (strcmp(user, "rock") == 0) user_num = 0;
    else if (strcmp(user, "paper") == 0) user_num = 1;
    else if (strcmp(user, "scissors") == 0) user_num = 2;
    else { printf("Invalid!\n"); return 1; }
    
    // Random number 0-2
    srand(time(NULL));
    computer_num = rand() % 3;
    
    printf("You: %s, Computer: %s\n", user, choices[computer_num]);
    
    if (user_num == computer_num) printf("Tie!\n");
    else if ((user_num == 0 && computer_num == 2) ||
             (user_num == 1 && computer_num == 0) ||
             (user_num == 2 && computer_num == 1))
        printf("You win!\n");
    else
        printf("You lose!\n");
    
    return 0;
}