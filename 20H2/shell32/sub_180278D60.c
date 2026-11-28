/*
 * XREFs of sub_180278D60 @ 0x180278D60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F57D4 @ 0x1800F57D4 (sub_1800F57D4.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_DWORD *__fastcall sub_180278D60(_DWORD *lpMem, char a2)
{
  bool v2; // zf

  v2 = lpMem[2] == 0;
  *(_QWORD *)lpMem = &off_1805A1160;
  if ( !v2 )
    sub_1800F57D4((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
