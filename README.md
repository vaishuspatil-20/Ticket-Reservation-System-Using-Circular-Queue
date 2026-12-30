# Ticket Reservation System Using Circular Queue

## Activity 10 – Data Structures Using C

A menu-driven C program that demonstrates a ticket reservation system using a circular queue.

## Features
- Book a ticket by entering the passenger name and destination.
- Cancel the oldest booking.
- Display all current bookings.
- Detect full and empty queue conditions.
- Reuse freed queue positions through circular queue operations.

## Data Structure
The program uses an array-based circular queue of size `5`. The `front` and `rear` indices move using modulo arithmetic, allowing the queue to reuse available positions.

## Compile and Run
Using GCC:

```bash
gcc ticket_reservation.c -o ticket_reservation
./ticket_reservation
```

On Windows:

```bash
gcc ticket_reservation.c -o ticket_reservation.exe
ticket_reservation.exe
```
