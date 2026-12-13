#include <stdio.h>
#include <string.h>

/* Pilot Structure */
struct Pilot
{
    char name[50];
    char licenseID[20];
};

/* Plane Structure */
struct Plane
{
    char model[30];
    int capacity;
    struct Pilot pilot;
};

/* Flight Structure */
struct Flight
{
    int flightNumber;
    char destination[50];
    struct Plane plane;
};

/* Function Declarations */
void inputFlights(struct Flight *f, int n);
void displayFlights(struct Flight *f, int n);
void searchFlight(struct Flight *f, int n);

int main()
{
    struct Flight flights[10];
    int n, choice;

    printf("Enter number of flights: ");
    scanf("%d", &n);

    inputFlights(flights, n);

    do
    {
        printf("\n--- Flight Management System ---\n");
        printf("1. Display All Flights\n");
        printf("2. Search Flight / Pilot\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            displayFlights(flights, n);
            break;

        case 2:
            searchFlight(flights, n);
            break;

        case 3:
            printf("Exiting program...\n");
            break;

        default:
            printf("Invalid choice!\n");
        }

    } while (choice != 3);

    return 0;
}
void inputFlights(struct Flight *f, int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        printf("\nEnter details for Flight %d\n", i + 1);

        printf("Flight Number: ");
        scanf("%d", &f->flightNumber);

        printf("Destination: ");
        scanf("%s", f->destination);

        printf("Plane Model: ");
        scanf("%s", f->plane.model);

        printf("Plane Capacity: ");
        scanf("%d", &f->plane.capacity);

        printf("Pilot Name: ");
        scanf("%s", f->plane.pilot.name);

        printf("Pilot License ID: ");
        scanf("%s", f->plane.pilot.licenseID);

        f++;   // Pointer Arithmetic
    }
}
void displayFlights(struct Flight *f, int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        printf("\nFlight Number: %d", f->flightNumber);
        printf("\nDestination: %s", f->destination);
        printf("\nPlane Model: %s", f->plane.model);
        printf("\nCapacity: %d", f->plane.capacity);
        printf("\nPilot Name: %s", f->plane.pilot.name);
        printf("\nPilot License ID: %s\n", f->plane.pilot.licenseID);

        f++;   // Pointer Arithmetic
    }
}
void searchFlight(struct Flight *f, int n)
{
    int choice, flightNo, found = 0;
    char license[20];
    int i;

    printf("\nSearch by:\n");
    printf("1. Flight Number\n");
    printf("2. Pilot License ID\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        printf("Enter Flight Number: ");
        scanf("%d", &flightNo);

        for (i = 0; i < n; i++)
        {
            if (f->flightNumber == flightNo)
            {
                printf("\nFlight Found!");
                printf("\nDestination: %s", f->destination);
                printf("\nPlane Model: %s", f->plane.model);
                printf("\nPilot: %s\n", f->plane.pilot.name);
                found = 1;
                break;
            }
            f++;   // Pointer Arithmetic
        }
    }
    else if (choice == 2)
    {
        printf("Enter Pilot License ID: ");
        scanf("%s", license);

        for (i = 0; i < n; i++)
        {
            if (strcmp(f->plane.pilot.licenseID, license) == 0)
            {
                printf("\nPilot Found!");
                printf("\nPilot Name: %s", f->plane.pilot.name);
                printf("\nFlight Number: %d", f->flightNumber);
                printf("\nDestination: %s\n", f->destination);
                found = 1;
                break;
            }
            f++;   // Pointer Arithmetic
        }
    }

    if (!found)
    {
        printf("\nRecord not found!\n");
    }
}
