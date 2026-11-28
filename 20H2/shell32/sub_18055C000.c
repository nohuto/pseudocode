/*
 * XREFs of sub_18055C000 @ 0x18055C000
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_18055BCC4 @ 0x18055BCC4 (sub_18055BCC4.c)
 */

_QWORD *__fastcall sub_18055C000(_QWORD *lpMem, char a2)
{
  sub_18055BCC4(lpMem);
  if ( (a2 & 1) != 0 )
    sub_1800687A0(lpMem);
  return lpMem;
}
