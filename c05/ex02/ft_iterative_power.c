/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcodel <mcodel@student.42istanbul.com.tr>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/11 19:30:33 by mcodel            #+#    #+#             */
/*   Updated: 2026/03/17 23:06:11 by mcodel           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_power(int nb, int power)
{
	int	sum;

	sum = 1;
	if (power < 0)
	{
		return (0);
	}
	if (nb == 0)
	{
		return (1);
	}
	while (power > 0)
	{
		sum = sum * nb;
		power -= 1;
	}
	return (sum);
}
