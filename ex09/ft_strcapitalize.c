/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: otkibou <otkibou@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/17 11:07:54 by otkibou           #+#    #+#             */
/*   Updated: 2025/08/17 11:09:21 by otkibou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	lower(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if ((str[i] >= 'A' && str[i] <= 'Z'))
		{
			str[i] += 32;
		}
		i++;
	}
}

int	is_alpha(char c)
{
	if (((c >= 'a' && c <= 'z')))
		return (1);
	return (0);
}

int	is_num(char c)
{
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}

char	*ft_strcapitalize(char *str)
{
	int	i;
	int	check;

	lower(str);
	i = 0;
	check = 1;
	while (str[i])
	{
		if (is_alpha(str[i]))
		{
			if (check == 1)
				str[i] -= 32;
			check = 0;
		}
		else if (is_num(str[i]))
			check = 0;
		else
			check = 1;
		i++;
	}
	return (str);
}
