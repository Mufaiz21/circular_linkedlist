# Circular Linked List in C

This repository contains a C program implementing a **circular linked list** with the following features:

- Insert at head
- Insert at tail
- Delete node (head, middle, tail, single node)
- Print the list

### How to run

1. Compile the program: `gcc circular_linked_list.c -o cll`
2. Run the executable: `./cll`

### Example Output
Initial list:
10 -> 20 -> 30 -> 40 (back to head)

After deleting head (10):
20 -> 30 -> 40 (back to head)

After deleting middle node (30):
20 -> 40 (back to head)

After deleting tail node (40):
20 (back to head)

After deleting last remaining node (20):
List is empty

