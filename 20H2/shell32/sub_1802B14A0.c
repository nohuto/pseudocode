/*
 * XREFs of sub_1802B14A0 @ 0x1802B14A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1802B12B4 @ 0x1802B12B4 (sub_1802B12B4.c)
 */

_QWORD *__fastcall sub_1802B14A0(_QWORD *lpMem, char a2)
{
  sub_1802B12B4(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
