/*
 * XREFs of sub_180562ED0 @ 0x180562ED0
 * Callers:
 *     sub_18013AF30 @ 0x18013AF30 (sub_18013AF30.c)
 *     sub_180563050 @ 0x180563050 (sub_180563050.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_180562EA0 @ 0x180562EA0 (sub_180562EA0.c)
 */

_QWORD *__fastcall sub_180562ED0(_QWORD *lpMem, char a2)
{
  sub_180562EA0(lpMem);
  if ( (a2 & 1) != 0 )
    sub_1800687A0(lpMem);
  return lpMem;
}
