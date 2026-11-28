/*
 * XREFs of sub_1805545E0 @ 0x1805545E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180554534 @ 0x180554534 (sub_180554534.c)
 */

_QWORD *__fastcall sub_1805545E0(_QWORD *lpMem, char a2)
{
  sub_180554534(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
