# C - Binary trees

Binary tree, Binary Search Tree, AVL tree and Max Binary Heap data structures and operations in C, written for the Holberton School curriculum.

## Learning objectives

You should be able to explain, without help:

- What a binary tree is
- The difference between a binary tree and a Binary Search Tree
- The possible time complexity gain compared to linked lists
- What the depth, height and size of a binary tree are
- The different traversal methods
- What a complete, full, perfect and balanced binary tree is

## Concepts

| Term | Meaning |
| --- | --- |
| Binary tree | Tree where each node has at most two children (left and right). No ordering rule. |
| Binary Search Tree (BST) | Binary tree where, for every node, all values in the left subtree are smaller and all values in the right subtree are larger. No duplicates. |
| Depth | Number of edges from the root to a node. |
| Height | Number of edges from a node to its deepest leaf. |
| Size | Total number of nodes. |
| Full | Every node has either 0 or 2 children. |
| Perfect | Full tree where all leaves are at the same depth. |
| Complete | All levels are filled except possibly the last, which is filled from left to right. |
| Balanced | For every node, the heights of the left and right subtrees differ by at most 1. |
| Traversals | Pre-order (node, left, right), in-order (left, node, right), post-order (left, right, node), level-order (breadth-first). |

Time complexity: search, insert and delete in a balanced BST are O(log n), against O(n) in a linked list. An unbalanced BST degrades to O(n).

## Requirements

- Allowed editors: `vi`, `vim`, `emacs`
- Compiled on Ubuntu 20.04 LTS with `gcc -Wall -Werror -Wextra -pedantic -std=gnu89`
- Every file ends with a new line
- Code follows the Betty style (checked with `betty-style.pl` and `betty-doc.pl`)
- No global variables
- No more than 5 functions per file
- Standard library allowed
- All prototypes live in `binary_trees.h`, which is include guarded
- Tasks 0 to 23 use simple binary trees. They are not BSTs and follow no ordering rule.

## Data structures

```c
/**
 * struct binary_tree_s - Binary tree node
 *
 * @n: Integer stored in the node
 * @parent: Pointer to the parent node
 * @left: Pointer to the left child node
 * @right: Pointer to the right child node
 */
struct binary_tree_s
{
	int n;
	struct binary_tree_s *parent;
	struct binary_tree_s *left;
	struct binary_tree_s *right;
};

typedef struct binary_tree_s binary_tree_t;
typedef struct binary_tree_s bst_t;
typedef struct binary_tree_s avl_t;
typedef struct binary_tree_s heap_t;
```

## Files

| File | Description |
| --- | --- |
| `binary_trees.h` | Header: structure, typedef and all prototypes |
| `0-binary_tree_node.c` | Creates a binary tree node |
| `1-binary_tree_insert_left.c` | Inserts a node as the left-child of another node |
| `2-binary_tree_insert_right.c` | Inserts a node as the right-child of another node |
| `3-binary_tree_delete.c` | Deletes an entire binary tree |
| `4-binary_tree_is_leaf.c` | Checks if a node is a leaf |
| `5-binary_tree_is_root.c` | Checks if a node is a root |
| `6-binary_tree_preorder.c` | Goes through a binary tree using pre-order traversal |
| `7-binary_tree_inorder.c` | Goes through a binary tree using in-order traversal |
| `8-binary_tree_postorder.c` | Goes through a binary tree using post-order traversal |
| `9-binary_tree_height.c` | Measures the height of a binary tree |
| `10-binary_tree_depth.c` | Measures the depth of a node in a binary tree |
| `11-binary_tree_size.c` | Measures the size of a binary tree |
| `12-binary_tree_leaves.c` | Counts the leaves in a binary tree |
| `13-binary_tree_nodes.c` | Counts the nodes with at least 1 child |
| `14-binary_tree_balance.c` | Measures the balance factor of a binary tree |
| `15-binary_tree_is_full.c` | Checks if a binary tree is full |
| `16-binary_tree_is_perfect.c` | Checks if a binary tree is perfect |
| `17-binary_tree_sibling.c` | Finds the sibling of a node |
| `18-binary_tree_uncle.c` | Finds the uncle of a node |

## Compilation and testing

```sh
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 main.c binary_tree_print.c <task files>.c -o binary_trees
./binary_trees
```

`main.c` files and `binary_tree_print.c` are for local testing only. They are listed in `.gitignore` and are not pushed.
`binary_tree_print.c` comes from [hs-hq/0x1C.c](https://github.com/hs-hq/0x1C.c) and prints a tree for visual checks.

Style check:

```sh
betty-style.pl *.c *.h
betty-doc.pl *.c *.h
```

## Authors

- Ahmed Alharbi - [O1Wg](https://github.com/O1Wg)
- Abdullah Alwadii - [jjyr711](https://github.com/jjyr711)
