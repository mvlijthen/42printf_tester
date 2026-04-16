/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   my_tests.c                                         :+:    :+:            */
/*                                                     +:+                    */
/*   By: tveltman <tveltman@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/04/02 16:07:16 by tveltman      #+#    #+#                 */
/*   Updated: 2026/04/03 12:21:40 by tveltman      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_char_test(void);
void	ft_string_test(void);
void	ft_pointer_test(void);
void	ft_int_test(void);
void	ft_unsigned_int_test(void);
void	ft_hex_lower_test(void);
void	ft_hex_upper_test(void);
void	ft_put_prcntg_test(void);
void	ft_every_single_variable_type(void);

int	main(void)
{
	ft_char_test();
	ft_string_test();
	ft_pointer_test();
	ft_int_test();
	ft_unsigned_int_test();
	ft_hex_lower_test();
	ft_hex_upper_test();
	ft_put_prcntg_test();
	// ft_every_single_variable_type();
	return (0);
}

static void	ft_print_error_message(int count1, int count2)
{
	if (count1 == count2)
		printf("\033[32mOK\033[0m\n");
	else if (count1 != count2)
		printf("\033[31mKO\033[0m\n");
}

void	ft_char_test(void)
{
	ft_printf("CHAR TESTS:\n");
	int count1;
	int count2;
	int i = 0;
	char test_cases[] = {'a', 'z', '^', '\t'};
	int no_of_elemtents = (sizeof(test_cases) / sizeof(char));
	while (i < no_of_elemtents)
	{
		count1 = ft_printf("My function : %c\n", test_cases[i]);
		count2 = printf("PF function : %c\n", test_cases[i]);
		i++;
		ft_print_error_message(count1, count2);
	}
	write(1, "\n", 1);
}

void	ft_string_test(void)
{
	ft_printf("STRING TESTS:\n");
	int count1;
	int count2;
	int i = 0;
	char *test_cases[] = {"test", "", "123abc", "tabs\ttabs", NULL};
	int no_of_elements = (sizeof(test_cases) / sizeof(void *));
	while (i < no_of_elements)
	{
		count1 = ft_printf("My function : %s\n", test_cases[i]);
		count2 = printf("PF function : %s\n", test_cases[i]);
		i++;
		ft_print_error_message(count1, count2);
	}
	write(1, "\n", 1);
}

void	ft_pointer_test(void)
{
	int count1;
	int count2;
	ft_printf("POINTER TESTS:\n");
	int i = 0;
	void *test_cases[] = {&i, NULL, (void *)UINTPTR_MAX};
	int no_of_elements = (sizeof(test_cases) / sizeof(void *));
	while (i < no_of_elements)
	{
		count1 = ft_printf("My function : %p\n", test_cases[i]);
		count2 = printf("PF function : %p\n", test_cases[i]);
		i++;
		ft_print_error_message(count1, count2);
	}
	write(1, "\n", 1);
}

void	ft_int_test(void)
{
	int count1;
	int count2;
	ft_printf("INTEGER TESTS:\n");
	int i = 0;
	int	test_cases[] = {42, 0, INT_MIN, INT_MAX};
	int no_of_elemtents = (sizeof(test_cases) / sizeof(int));
	while (i < no_of_elemtents)
	{
		count1 = ft_printf("My function : %d\n", test_cases[i]);
		count2 = printf("PF function : %d\n", test_cases[i]);
		i++;
		ft_print_error_message(count1, count2);
	}
	write(1, "\n", 1);
}

void	ft_unsigned_int_test(void)
{
	int count1;
	int count2;
	ft_printf("UNSIGNED INTEGER TESTS:\n");
	int i = 0;
	unsigned int	test_cases[] = {1, 0, -1, UINT_MAX};
	int no_of_elemtents = (sizeof(test_cases) / sizeof(int));
	while (i < no_of_elemtents)
	{
		count1 = ft_printf("My function : %u\n", test_cases[i]);
		count2 = printf("PF function : %u\n", test_cases[i]);
		i++;
		ft_print_error_message(count1, count2);
	}
	write(1, "\n", 1);
}

void	ft_hex_lower_test(void)
{
	int count1;
	int count2;
	ft_printf("HEX_LOWER TESTS:\n");
	int i = 0;
	int test_cases[] = {42, 0, -1, INT_MAX};
	int no_of_elemtents = (sizeof(test_cases) / sizeof(int));
	while (i < no_of_elemtents)
	{
		count1 = ft_printf("My function : %x\n", test_cases[i]);
		count2 = printf("PF function : %x\n", test_cases[i]);
		i++;
		ft_print_error_message(count1, count2);
	}
	write(1, "\n", 1);
}

void	ft_hex_upper_test(void)
{
	int count1;
	int count2;
	ft_printf("HEX_UPPER TESTS:\n");
	int i = 0;
	int test_cases[] = {42, 0, -1, INT_MAX};
	int no_of_elemtents = (sizeof(test_cases) / sizeof(int));
	while (i < no_of_elemtents)
	{
		count1 = ft_printf("My function : %X\n", test_cases[i]);
		count2 = printf("PF function : %X\n", test_cases[i]);
		i++;
		ft_print_error_message(count1, count2);
	}
	write(1, "\n", 1);
}

void	ft_put_prcntg_test(void)
{
	int count1;
	int count2;
	ft_printf("PERCENTAGE TESTS:\n");
	count1 = ft_printf("My function : %%\n");
	count2 = printf("PF function : %%\n");
	ft_print_error_message(count1, count2);
	write(1, "\n", 1);
}

void	ft_every_single_variable_type(void)
{
	char			c;
	char 			*s;
	void			*ptr;
	int				x;
	int				y;
	unsigned int	z;
	int				hex_lower;
	int				hex_upper;
	char			d;

	c = 'a';
	s = "Hello World";
	ptr = &c;
	x = -42;
	y = -42;
	z = 42;
	hex_lower = 42;
	hex_upper = 42;
	d = '%';

	printf("Chars (c):\n");
	ft_printf("My function : %c\n", c);
	printf("PF function : %c\n", c);
	write(1, "\n", 1);
	
	printf("Strings (s):\n");
	ft_printf("My function : %s\n", s);
	printf("PF function : %s\n", s);
	write(1, "\n", 1);

	printf("Pointers (p):\n");
	ft_printf("My function : %p\n", ptr);
	printf("PF function : %p\n", ptr);
	write(1, "\n", 1);

	printf("Integers (d):\n");
	ft_printf("My function : %d\n", x);
	printf("PF function : %d\n", x);
	write(1, "\n", 1);

	printf("Integers (i):\n");
	ft_printf("My function : %i\n", y);
	printf("PF function : %i\n", y);
	write(1, "\n", 1);

	printf("Unsigned integers (u):\n");
	ft_printf("My function : %u\n", z);
	printf("PF function : %u\n", z);
	write(1, "\n", 1);

	printf("Lowercase hexadecimals (x):\n");
	ft_printf("My function : %x\n", hex_lower);
	printf("PF function : %x\n", hex_lower);
	write(1, "\n", 1);

	printf("Uppercase hexadecimals (X):\n");
	ft_printf("My function : %X\n", hex_lower);
	printf("PF function : %X\n", hex_upper);
	write(1, "\n", 1);

	printf("The percentage sign (%%):\n");
	ft_printf("My function : %%\n", d);
	printf("PF function : %%\n");
	write(1, "\n", 1);
}