/*
 * XREFs of sub_180026100 @ 0x180026100
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall sub_180026100(_DWORD *a1, char a2)
{
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_1800687A0(a1);
  return a1;
}
