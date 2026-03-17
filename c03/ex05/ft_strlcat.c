/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcodel <mcodel@student.42istanbul.com.tr>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/07 22:34:18 by mcodel            #+#    #+#             */
/*   Updated: 2026/03/17 23:05:34 by mcodel           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		i++;
	}
	return (i);
}

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	j;
	unsigned int	k;
	unsigned int	i;

	j = 0;
	k = ft_strlen(dest);
	i = ft_strlen(src);
	if (size < k)
	{
		return (size + i);
	}
	while (src[j] != '\0' && (k + j + 1) < size)
	{
		dest[k + j] = src[j];
		j++;
	}
	dest[k + j] = '\0';
	return (k + i);
}
