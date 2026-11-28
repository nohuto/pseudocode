/*
 * XREFs of sub_18051D5B0 @ 0x18051D5B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_1800EA028 @ 0x1800EA028 (sub_1800EA028.c)
 */

_QWORD *__fastcall sub_18051D5B0(_QWORD *lpMem, char a2)
{
  sub_1800EA028(lpMem);
  if ( (a2 & 1) != 0 )
    sub_1800687A0(lpMem);
  return lpMem;
}
