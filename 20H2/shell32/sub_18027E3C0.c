/*
 * XREFs of sub_18027E3C0 @ 0x18027E3C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004A800 @ 0x18004A800 (sub_18004A800.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_18027E3C0(_QWORD *lpMem, char a2)
{
  *lpMem = off_18058B860;
  sub_18004A800((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
