/*
 * XREFs of sub_180129DF0 @ 0x180129DF0
 * Callers:
 *     sub_18012A610 @ 0x18012A610 (sub_18012A610.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall sub_180129DF0(_WORD *a1, unsigned int a2)
{
  do
  {
    *--a1 = a2 % 0xA + 48;
    a2 /= 0xAu;
  }
  while ( a2 );
  return a1;
}
