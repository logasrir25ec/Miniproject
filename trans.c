#include <stdio.h>

struct clientData
{
    unsigned int acctNum;
    char lastName[15];
    char firstName[10];
    double balance;
};

int main()
{
    struct clientData c[100] = {0};
    int ch, acc;
    double amt, total = 0;

    while (1)
    {
        printf("\n1 New\n2 Update\n3 Delete\n4 Display\n5 Search\n6 Total Bank Balance\n7 Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);

        if (ch == 7)
            break;

        switch (ch)
        {
        case 1:
            printf("Enter acc (1-99): ");
            scanf("%d", &acc);

            if (acc < 1 || acc > 99)
            {
                printf("Invalid account number\n");
                break;
            }

            if (c[acc].acctNum != 0)
            {
                printf("Account already exists\n");
                break;
            }

            printf("Enter lname fname balance: ");
            scanf("%s %s %lf", c[acc].lastName, c[acc].firstName, &c[acc].balance);
            c[acc].acctNum = acc;
            break;

        case 2:
            printf("Enter acc: ");
            scanf("%d", &acc);

            if (acc < 1 || acc > 99 || c[acc].acctNum == 0)
            {
                printf("Account not found\n");
                break;
            }

            printf("Enter amount (+deposit / -withdraw): ");
            scanf("%lf", &amt);
            c[acc].balance += amt;

            if (c[acc].balance < 500)
                printf("Warning: Minimum balance low\n");
            break;

        case 3:
            printf("Enter acc: ");
            scanf("%d", &acc);

            if (acc < 1 || acc > 99 || c[acc].acctNum == 0)
            {
                printf("Account not found\n");
                break;
            }

            c[acc].acctNum = 0;
            printf("Account deleted\n");
            break;

        case 4:
            printf("\nAccNo  LastName  FirstName  Balance\n");
            for (int i = 1; i < 100; i++)
                if (c[i].acctNum != 0)
                    printf("%d  %s  %s  %.2f\n",
                           c[i].acctNum, c[i].lastName, c[i].firstName, c[i].balance);
            break;

        case 5:
            printf("Enter acc to search: ");
            scanf("%d", &acc);

            if (acc >= 1 && acc <= 99 && c[acc].acctNum != 0)
                printf("Found: %d %s %s %.2f\n",
                       c[acc].acctNum, c[acc].lastName, c[acc].firstName, c[acc].balance);
            else
                printf("Account not found\n");
            break;

        case 6:
            total = 0;
            for (int i = 1; i < 100; i++)
                if (c[i].acctNum != 0)
                    total += c[i].balance;

            printf("Total Bank Balance = %.2f\n", total);
            break;

        default:
            printf("Wrong choice\n");
        }
    }

    return 0;
}
