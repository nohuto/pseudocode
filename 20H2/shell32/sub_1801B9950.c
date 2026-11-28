/*
 * XREFs of sub_1801B9950 @ 0x1801B9950
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1801B9654 @ 0x1801B9654 (sub_1801B9654.c)
 */

_QWORD *__fastcall sub_1801B9950(_QWORD *lpMem, __int64 a2, __int64 a3)
{
  char v3; // bl

  v3 = a2;
  sub_1801B9654(lpMem, a2, a3);
  if ( (v3 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
