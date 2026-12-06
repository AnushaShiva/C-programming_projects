#include <stdio.h>

int isPositive(float value)
{
    return value > 0;
}

int main()
{
    int choice, again;
    float voltage, current, resistance, power;

    do
    {
        printf("\n===== SMART ELECTRICAL CALCULATOR V2 =====\n");
        printf("1. Calculate Voltage\n");
        printf("2. Calculate Current\n");
        printf("3. Calculate Resistance\n");
        printf("4. Calculate Power\n");

        printf("\nEnter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input! Please enter a number.\n");
            return 1;
        }

        if (choice == 1)
        {
            printf("Enter current: ");

            if (scanf("%f", &current) != 1 || !isPositive(current))
            {
                printf("Invalid current value!\n");
            }
            else
            {
                printf("Enter resistance: ");

                if (scanf("%f", &resistance) != 1 ||
                    !isPositive(resistance))
                {
                    printf("Invalid resistance value!\n");
                }
                else
                {
                    voltage = current * resistance;
                    printf("Voltage = %.2f V\n", voltage);
                }
            }
        }

        else if (choice == 2)
        {
            printf("Enter voltage: ");

            if (scanf("%f", &voltage) != 1 || !isPositive(voltage))
            {
                printf("Invalid voltage value!\n");
            }
            else
            {
                printf("Enter resistance: ");

                if (scanf("%f", &resistance) != 1 ||
                    !isPositive(resistance))
                {
                    printf("Invalid resistance value!\n");
                }
                else
                {
                    current = voltage / resistance;
                    printf("Current = %.2f A\n", current);
                }
            }
        }

        else if (choice == 3)
        {
            printf("Enter voltage: ");

            if (scanf("%f", &voltage) != 1 || !isPositive(voltage))
            {
                printf("Invalid voltage value!\n");
            }
            else
            {
                printf("Enter current: ");

                if (scanf("%f", &current) != 1 ||
                    !isPositive(current))
                {
                    printf("Invalid current value!\n");
                }
                else
                {
                    resistance = voltage / current;
                    printf("Resistance = %.2f Ohms\n", resistance);
                }
            }
        }

        else if (choice == 4)
        {
            printf("Enter voltage: ");

            if (scanf("%f", &voltage) != 1 || !isPositive(voltage))
            {
                printf("Invalid voltage value!\n");
            }
            else
            {
                printf("Enter current: ");

                if (scanf("%f", &current) != 1 ||
                    !isPositive(current))
                {
                    printf("Invalid current value!\n");
                }
                else
                {
                    power = voltage * current;
                    printf("Power = %.2f W\n", power);
                }
            }
        }

        else
        {
            printf("Invalid choice!\n");
        }

        printf("\nContinue? (1 = Yes, 0 = No): ");

        if (scanf("%d", &again) != 1)
        {
            printf("Invalid input. Closing calculator.\n");
            break;
        }

        if (again != 0 && again != 1)
        {
            printf("Invalid continuation choice. Closing calculator.\n");
            break;
        }

    } while (again == 1);

    printf("\nCalculator closed. Thank you!\n");

    return 0;
}
