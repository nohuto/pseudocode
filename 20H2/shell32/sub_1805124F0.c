/*
 * XREFs of sub_1805124F0 @ 0x1805124F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 */

HMENU *__fastcall sub_1805124F0(HMENU *lpMem, char a2)
{
  *lpMem = (HMENU)&off_1805ABAF8;
  DestroyMenu(lpMem[2]);
  if ( (a2 & 1) != 0 )
    sub_1800687A0(lpMem);
  return lpMem;
}
