#include <stdio.h>
#include "binary_trees.h"

/**
 * print_t - prints a tree sideways, root on the left
 * @tree: pointer to the node to print
 * @space: depth of the node
 */
static void print_t(const binary_tree_t *tree, int space)
{
	int i;

	if (tree == NULL)
		return;
	print_t(tree->right, space + 1);
	for (i = 0; i < space; i++)
		printf("    ");
	printf("%d\n", tree->n);
	print_t(tree->left, space + 1);
}

/**
 * binary_tree_print - prints a binary tree (simple local version)
 * @tree: pointer to the root node of the tree to print
 */
void binary_tree_print(const binary_tree_t *tree)
{
	print_t(tree, 0);
}
