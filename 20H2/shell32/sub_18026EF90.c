/*
 * XREFs of sub_18026EF90 @ 0x18026EF90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18026EE68 @ 0x18026EE68 (sub_18026EE68.c)
 */

_QWORD *__fastcall sub_18026EF90(_QWORD *lpMem, char a2)
{
  sub_18026EE68(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
