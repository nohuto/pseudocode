/*
 * XREFs of sub_18006ABA0 @ 0x18006ABA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 */

_DWORD *__fastcall sub_18006ABA0(_DWORD *a1, char a2)
{
  a1[5] = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_1800687A0(a1);
  return a1;
}
