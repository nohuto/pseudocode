/*
 * XREFs of sub_18050D090 @ 0x18050D090
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002CC24 @ 0x18002CC24 (sub_18002CC24.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 */

_QWORD *__fastcall sub_18050D090(_QWORD *lpMem, char a2)
{
  sub_18002CC24(lpMem);
  if ( (a2 & 1) != 0 )
    sub_1800687A0(lpMem);
  return lpMem;
}
