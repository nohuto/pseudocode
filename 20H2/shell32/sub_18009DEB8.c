/*
 * XREFs of sub_18009DEB8 @ 0x18009DEB8
 * Callers:
 *     sub_18009DCCC @ 0x18009DCCC (sub_18009DCCC.c)
 *     sub_18009DE74 @ 0x18009DE74 (sub_18009DE74.c)
 * Callees:
 *     sub_18009DEE0 @ 0x18009DEE0 (sub_18009DEE0.c)
 *     sub_18009DFA8 @ 0x18009DFA8 (sub_18009DFA8.c)
 */

char sub_18009DEB8()
{
  char result; // al

  if ( (unsigned __int8)sub_18009DFA8() )
    return 1;
  result = sub_18009DEE0();
  if ( result )
    return 1;
  return result;
}
