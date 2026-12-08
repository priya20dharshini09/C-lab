#include <stdio.h>

int main(void)
{
    int votes[3] = {0};
    int n, i, choice, invalid = 0, winner = 0;

    const char *names[3] = {
        "Candidate A",
        "Candidate B",
        "Candidate C"
    };

    printf("===== DIGITAL VOTING SYSTEM =====\n");

    for (i = 0; i < 3; i++) {
        printf("%d. %s\n", i + 1, names[i]);
    }

    printf("Enter the number of voters: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        printf("\nVoter %d - Enter your choice (1-3): ", i);
        scanf("%d", &choice);

        if (choice >= 1 && choice <= 3) {
            votes[choice - 1]++;
            printf("Vote recorded successfully.\n");
        } else {
            invalid++;
            printf("Invalid vote!\n");
        }
    }

    printf("\n===== ELECTION RESULT =====\n");

    for (i = 0; i < 3; i++) {
        printf("%s : %d votes\n", names[i], votes[i]);

        if (votes[i] > votes[winner]) {
            winner = i;
        }
    }

    printf("Invalid votes : %d\n", invalid);
    printf("\nWinner: %s with %d votes\n",
           names[winner], votes[winner]);

    return 0;
}
