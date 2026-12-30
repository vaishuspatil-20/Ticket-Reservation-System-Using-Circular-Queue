#include <stdio.h>
#include <string.h>

#define MAX 5

typedef struct {
    int ticketNo;
    char passengerName[50];
    char destination[50];
} Booking;

Booking queue[MAX];
int front = -1, rear = -1;
int nextTicketNo = 1;

int isFull(void) {
    return (front == 0 && rear == MAX - 1) || (front == rear + 1);
}

int isEmpty(void) {
    return front == -1;
}

void insert(void) {
    Booking b;

    if (isFull()) {
        printf("\nReservation queue is full. No tickets available.\n");
        return;
    }

    b.ticketNo = nextTicketNo++;

    printf("Enter passenger name: ");
    scanf(" %49[^\n]", b.passengerName);

    printf("Enter destination: ");
    scanf(" %49[^\n]", b.destination);

    if (front == -1) {
        front = rear = 0;
    } else {
        rear = (rear + 1) % MAX;
    }

    queue[rear] = b;
    printf("\nTicket booked successfully! Ticket number: %d\n", b.ticketNo);
}

void deleteBooking(void) {
    if (isEmpty()) {
        printf("\nNo bookings to cancel.\n");
        return;
    }

    printf("\nBooking cancelled for ticket number %d (%s).\n",
           queue[front].ticketNo, queue[front].passengerName);

    if (front == rear) {
        front = rear = -1;
    } else {
        front = (front + 1) % MAX;
    }
}

void display(void) {
    int i;

    if (isEmpty()) {
        printf("\nNo bookings available.\n");
        return;
    }

    printf("\n--- Current Ticket Reservations ---\n");
    i = front;

    while (1) {
        printf("Ticket No: %d | Passenger: %s | Destination: %s\n",
               queue[i].ticketNo,
               queue[i].passengerName,
               queue[i].destination);

        if (i == rear) {
            break;
        }
        i = (i + 1) % MAX;
    }
}

int main(void) {
    int choice;

    do {
        printf("\n===== Ticket Reservation System =====\n");
        printf("1. Book Ticket\n");
        printf("2. Cancel Booking\n");
        printf("3. Display Bookings\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("\nInvalid input. Please enter a number.\n");
            while (getchar() != '\n');
            continue;
        }

        switch (choice) {
            case 1:
                insert();
                break;
            case 2:
                deleteBooking();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("\nThank you for using the Ticket Reservation System.\n");
                break;
            default:
                printf("\nInvalid choice. Please try again.\n");
        }
    } while (choice != 4);

    return 0;
}
