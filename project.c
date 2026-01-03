#include <stdio.h>

#define TOTAL_SEATS 10

void displaySeats(int seats[]);
void bookSeat(int seats[]);
void cancelSeat(int seats[]);

int main() {
    int seats[TOTAL_SEATS];
    int choice;
    int i;

    for (i = 0; i < TOTAL_SEATS; i++) {
        seats[i] = 0;
    }

    do {
        printf("\n--- Railway Ticket Booking System ---\n");
        printf("1. Display Seat Status\n");
        printf("2. Book a Seat\n");
        printf("3. Cancel a Seat\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                displaySeats(seats);
                break;

            case 2:
                bookSeat(seats);
                break;

            case 3:
                cancelSeat(seats);
                break;

            case 4:
                printf("Thank you for using the system!\n");
                break;

            default:
                printf("Invalid choice! Please try again.\n");
        }
    } while (choice != 4);

    return 0;
}

void displaySeats(int seats[]) {
    int i;
    printf("\nSeat Status:\n");
    for (i = 0; i < TOTAL_SEATS; i++) {
        if (seats[i] == 0)
            printf("Seat %d: Available\n", i + 1);
        else
            printf("Seat %d: Booked\n", i + 1);
    }
}

void bookSeat(int seats[]) {
    int seatNumber;
    printf("Enter seat number to book (1-%d): ", TOTAL_SEATS);
    scanf("%d", &seatNumber);

    if (seatNumber < 1 || seatNumber > TOTAL_SEATS) {
        printf("Invalid seat number!\n");
    } else if (seats[seatNumber - 1] == 1) {
        printf("Seat already booked!\n");
    } else {
        seats[seatNumber - 1] = 1;
        printf("Seat %d booked successfully!\n", seatNumber);
    }
}


void cancelSeat(int seats[]) {
    int seatNumber;
    printf("Enter seat number to cancel (1-%d): ", TOTAL_SEATS);
    scanf("%d", &seatNumber);

    if (seatNumber < 1 || seatNumber > TOTAL_SEATS) {
        printf("Invalid seat number!\n");
    } else if (seats[seatNumber - 1] == 0) {
        printf("Seat is already available!\n");
    } else {
        seats[seatNumber - 1] = 0;
        printf("Seat %d cancelled successfully!\n", seatNumber);
    }
}
