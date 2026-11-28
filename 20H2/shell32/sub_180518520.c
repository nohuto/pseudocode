/*
 * XREFs of sub_180518520 @ 0x180518520
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_18051848C @ 0x18051848C (sub_18051848C.c)
 */

_QWORD *__fastcall sub_180518520(_QWORD *lpMem, char a2)
{
  sub_18051848C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_1800687A0(lpMem);
  return lpMem;
}
