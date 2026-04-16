// Music Player using Doubly Linked List in C

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 100

typedef struct Node {
    char song[MAX];
    struct Node* prev;
    struct Node* next;
} Node;

Node* head = NULL;
Node* current = NULL;

// Create new node
Node* createNode(char name[]) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    strcpy(newNode->song, name);
    newNode->prev = NULL;
    newNode->next = NULL;
    return newNode;
}

// Add song
void addSong() {
    char name[MAX];
    printf("Enter song name: ");
    getchar();
    fgets(name, MAX, stdin);
    name[strcspn(name, "\n")] = '\0';

    Node* newNode = createNode(name);

    if (head == NULL) {
        head = newNode;
        current = head;
    } else {
        Node* temp = head;
        while (temp->next != NULL)
            temp = temp->next;

        temp->next = newNode;
        newNode->prev = temp;
    }

    printf("Song added!\n");
}

// Display playlist
void display() {
    if (head == NULL) {
        printf("Playlist is empty.\n");
        return;
    }

    Node* temp = head;
    int i = 1;

    printf("\nPlaylist:\n");
    while (temp != NULL) {
        printf("%d. %s\n", i++, temp->song);
        temp = temp->next;
    }
}

// Delete by serial number
void deleteSong() {
    int pos, i = 1;

    if (head == NULL) {
        printf("Nothing to delete.\n");
        return;
    }

    printf("Enter Serial No. to delete: ");
    scanf("%d", &pos);

    Node* temp = head;

    while (temp != NULL && i < pos) {
        temp = temp->next;
        i++;
    }

    if (temp == NULL) {
        printf("Invalid position.\n");
        return;
    }

    if (temp == head)
        head = temp->next;

    if (temp->next != NULL)
        temp->next->prev = temp->prev;

    if (temp->prev != NULL)
        temp->prev->next = temp->next;

    if (current == temp)
        current = temp->next ? temp->next : temp->prev;

    free(temp);
    printf("Song deleted.\n");
}

// Play current song
void playCurrent() {
    if (current == NULL) {
        printf("No song to play.\n");
        return;
    }
    printf("Now playing: %s\n", current->song);
}

// Next song
void nextSong() {
    if (current == NULL || current->next == NULL) {
        printf("No next song.\n");
        return;
    }

    current = current->next;
    playCurrent();
}

// Previous song
void prevSong() {
    if (current == NULL || current->prev == NULL) {
        printf("No previous song.\n");
        return;
    }

    current = current->prev;
    playCurrent();
}

// Menu
void menu() {
    printf("\n===== MUSIC PLAYER =====\n");
    printf("1. Add Song\n");
    printf("2. Display Playlist\n");
    printf("3. Delete Song\n");
    printf("4. Play Current\n");
    printf("5. Next Song\n");
    printf("6. Previous Song\n");
    printf("7. Exit\n");
}

// Main function
int main() {
    int choice;

    while (1) {
        menu();
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addSong(); break;
            case 2: display(); break;
            case 3: deleteSong(); break;
            case 4: playCurrent(); break;
            case 5: nextSong(); break;
            case 6: prevSong(); break;
            case 7: exit(0);
            default: printf("Invalid choice.\n");
        }
    }

    return 0;
}