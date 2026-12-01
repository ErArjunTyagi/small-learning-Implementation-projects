#include <stdio.h>

int main()
{
    char ans;
    printf("Think of any prime number between 1 and 100\n");
    printf("I will ask up to 5 questions. Answer with 'y' or 'n' for yes and no respectively.\n\n");
    
    printf("1. Is your number greater than 41? ");
    scanf(" %c", &ans);
    
    if (ans == 'y' || ans == 'Y')
    {
        // Upper half (43 to 97)
        printf("2. Is your number greater than 71? ");
        scanf(" %c", &ans);
        
        if (ans == 'y' || ans == 'Y')
        {
            // Range: 73 to 97
            printf("3. Is your number greater than 83? ");
            scanf(" %c", &ans);
            
            if (ans == 'y' || ans == 'Y')
            {
                // Range: 89 to 97
                printf("4. Is your number greater than 89? ");
                scanf(" %c", &ans);
                
                if (ans == 'y' || ans == 'Y')
                {
                    printf("\nYOUR NUMBER IS 97!\n");
                }
                else
                {
                    printf("\nYOUR NUMBER IS 89!\n");
                }
            }
            else
            {
                // Range: 73 to 83
                printf("4. Is your number greater than 79? ");
                scanf(" %c", &ans);
                
                if (ans == 'y' || ans == 'Y')
                {
                    printf("\nYOUR NUMBER IS 83!\n");
                }
                else
                {
                    printf("5. Is your number greater than 73? ");
                    scanf(" %c", &ans);
                    if (ans == 'y' || ans == 'Y')
                        printf("\nYOUR NUMBER IS 79!\n");
                    else
                        printf("\nYOUR NUMBER IS 73!\n");
                }
            }
        }
        else
        {
            // Range: 43 to 71
            printf("3. Is your number greater than 53? ");
            scanf(" %c", &ans);
            
            if (ans == 'y' || ans == 'Y')
            {
                // Range: 59 to 71
                printf("4. Is your number greater than 67? ");
                scanf(" %c", &ans);
                
                if (ans == 'y' || ans == 'Y')
                {
                    printf("\nYOUR NUMBER IS 71!\n");
                }
                else
                {
                    printf("5. Is your number greater than 61? ");
                    scanf(" %c", &ans);
                    if (ans == 'y' || ans == 'Y')
                        printf("\nYOUR NUMBER IS 67!\n");
                    else
                        printf("\nYOUR NUMBER IS 61!\n");
                }
            }
            else
            {
                // Range: 43 to 53
                printf("4. Is your number greater than 47? ");
                scanf(" %c", &ans);
                
                if (ans == 'y' || ans == 'Y')
                {
                    printf("\nYOUR NUMBER IS 53!\n");
                }
                else
                {
                    printf("5. Is your number greater than 43? ");
                    scanf(" %c", &ans);
                    if (ans == 'y' || ans == 'Y')
                        printf("\nYOUR NUMBER IS 47!\n");
                    else
                        printf("\nYOUR NUMBER IS 43!\n");
                }
            }
        }
    }
    else
    {
        // Lower half (2 to 41)
        printf("2. Is your number greater than 17? ");
        scanf(" %c", &ans);
        
        if (ans == 'y' || ans == 'Y')
        {
            // Range: 19 to 41
            printf("3. Is your number greater than 29? ");
            scanf(" %c", &ans);
            
            if (ans == 'y' || ans == 'Y')
            {
                // Range: 31 to 41
                printf("4. Is your number greater than 37? ");
                scanf(" %c", &ans);
                
                if (ans == 'y' || ans == 'Y')
                {
                    printf("\nYOUR NUMBER IS 41!\n");
                }
                else
                {
                    printf("\nYOUR NUMBER IS 37!\n");
                }
            }
            else
            {
                // Range: 19 to 29
                printf("4. Is your number greater than 23? ");
                scanf(" %c", &ans);
                
                if (ans == 'y' || ans == 'Y')
                {
                    printf("5. Is your number greater than 23? "); // handles 29 vs 23
                    if (ans == 'y' || ans == 'Y')
                        printf("\nYOUR NUMBER IS 29!\n");
                    else
                        printf("\nYOUR NUMBER IS 23!\n");
                }
                else
                {
                    printf("5. Is your number greater than 19? ");
                    scanf(" %c", &ans);
                    if (ans == 'y' || ans == 'Y')
                        printf("\nYOUR NUMBER IS 19!\n");
                    else
                        printf("\nYOUR NUMBER IS 17!\n");
                }
            }
        }
        else
        {
            // Range: 2 to 13
            printf("3. Is your number greater than 7? ");
            scanf(" %c", &ans);
            
            if (ans == 'y' || ans == 'Y')
            {
                // Range: 11 to 13
                printf("4. Is your number greater than 11? ");
                scanf(" %c", &ans);
                
                if (ans == 'y' || ans == 'Y')
                {
                    printf("\nYOUR NUMBER IS 13!\n");
                }
                else
                {
                    printf("\nYOUR NUMBER IS 11!\n");
                }
            }
            else
            {
                // Range: 2 to 7
                printf("4. Is your number greater than 3? ");
                scanf(" %c", &ans);
                
                if (ans == 'y' || ans == 'Y')
                {
                    printf("5. Is your number greater than 5? ");
                    scanf(" %c", &ans);
                    if (ans == 'y' || ans == 'Y')
                        printf("\nYOUR NUMBER IS 7!\n");
                    else
                        printf("\nYOUR NUMBER IS 5!\n");
                }
                else
                {
                    printf("5. Is your number even? ");
                    scanf(" %c", &ans);
                    if (ans == 'y' || ans == 'Y')
                        printf("\nYOUR NUMBER IS 2!\n");
                    else
                        printf("\nYOUR NUMBER IS 3!\n");
                }
            }
        }
    }

    return 0;
}
