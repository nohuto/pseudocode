/*
 * XREFs of sub_180566170 @ 0x180566170
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_180566128 @ 0x180566128 (sub_180566128.c)
 */

_QWORD *__fastcall sub_180566170(_QWORD *lpMem, char a2)
{
  sub_180566128(lpMem);
  if ( (a2 & 1) != 0 )
    sub_1800687A0(lpMem);
  return lpMem;
}
