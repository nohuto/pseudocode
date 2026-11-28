/*
 * XREFs of sub_180518558 @ 0x180518558
 * Callers:
 *     sub_180139580 @ 0x180139580 (sub_180139580.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_1805184BC @ 0x1805184BC (sub_1805184BC.c)
 */

_QWORD *__fastcall sub_180518558(_QWORD *lpMem, char a2)
{
  sub_1805184BC(lpMem);
  if ( (a2 & 1) != 0 )
    sub_1800687A0(lpMem);
  return lpMem;
}
