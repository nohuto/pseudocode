/*
 * XREFs of sub_18055BF80 @ 0x18055BF80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_18055BBC4 @ 0x18055BBC4 (sub_18055BBC4.c)
 */

_QWORD *__fastcall sub_18055BF80(_QWORD *lpMem, char a2)
{
  sub_18055BBC4(lpMem);
  if ( (a2 & 1) != 0 )
    sub_1800687A0(lpMem);
  return lpMem;
}
