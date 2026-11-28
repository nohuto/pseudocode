/*
 * XREFs of sub_18051E180 @ 0x18051E180
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_18051E098 @ 0x18051E098 (sub_18051E098.c)
 */

_QWORD *__fastcall sub_18051E180(_QWORD *lpMem, char a2)
{
  sub_18051E098(lpMem);
  if ( (a2 & 1) != 0 )
    sub_1800687A0(lpMem);
  return lpMem;
}
