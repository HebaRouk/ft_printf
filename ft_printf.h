/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsuliman <hsuliman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 13:04:15 by hsuliman          #+#    #+#             */
/*   Updated: 2025/11/29 11:48:13 by hsuliman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <unistd.h>

# include <stdlib.h>
# include <stdarg.h>

typedef struct s_list
{
	va_list	ap;
	size_t	i;
	size_t	ret;
}	t_list;

int		ft_printf(const char *input, ...);
size_t	ft_strlen(const char *str);
char	*ft_strchr(const char *str, int c);
void	ft_putunbr_fd(unsigned int n, int fd, size_t *ret, size_t *i);
void	ft_putnbr_fd(int n, int fd, size_t *ret, size_t *i);
void	ft_putstr_fd(char *s, int fd, size_t *ret, size_t *i);
void	ft_putchar_fd(char c, int fd, size_t *ret);
void	ft_putchar(char c, int fd, size_t *ret, size_t *i);
void	ft_puthex(unsigned int n, char c, size_t *ret, size_t *i);
void	ft_putptr(long long unsigned n, size_t *ret, int check, size_t *i);
void	ft_format(t_list *s, const char *ip);

#endif
