/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsuliman <hsuliman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 13:18:17 by hsuliman          #+#    #+#             */
/*   Updated: 2025/11/29 11:47:00 by hsuliman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putstr_fd(char *s, int fd, size_t *ret, size_t *i)
{
	size_t	x;
	size_t	l;
	char	*nl;

	x = 0;
	*i = *i + 1;
	nl = "(null)";
	if (s == NULL)
	{
		while (x < 6)
			ft_putchar_fd(nl[x++], fd, ret);
		return ;
	}
	if (!s)
		return ;
	l = ft_strlen(s);
	while (x < l)
		ft_putchar_fd(s[x++], fd, ret);
}
