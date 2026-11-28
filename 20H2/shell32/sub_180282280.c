/*
 * XREFs of sub_180282280 @ 0x180282280
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1802821DC @ 0x1802821DC (sub_1802821DC.c)
 */

_QWORD *__fastcall sub_180282280(_QWORD *lpMem, char a2)
{
  sub_1802821DC(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
