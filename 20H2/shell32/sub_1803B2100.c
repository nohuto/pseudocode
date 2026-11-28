/*
 * XREFs of sub_1803B2100 @ 0x1803B2100
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803B1FC0 @ 0x1803B1FC0 (sub_1803B1FC0.c)
 */

_QWORD *__fastcall sub_1803B2100(_QWORD *lpMem, char a2)
{
  sub_1803B1FC0(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
