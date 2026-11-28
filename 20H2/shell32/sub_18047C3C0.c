/*
 * XREFs of sub_18047C3C0 @ 0x18047C3C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18047C1D8 @ 0x18047C1D8 (sub_18047C1D8.c)
 */

_QWORD *__fastcall sub_18047C3C0(_QWORD *lpMem, char a2)
{
  sub_18047C1D8(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
