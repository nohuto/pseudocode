/*
 * XREFs of sub_1803E8FE8 @ 0x1803E8FE8
 * Callers:
 *     sub_1801361D0 @ 0x1801361D0 (sub_1801361D0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803E8EC4 @ 0x1803E8EC4 (sub_1803E8EC4.c)
 */

_DWORD *__fastcall sub_1803E8FE8(_DWORD *lpMem, char a2)
{
  lpMem[29] = -1073741823;
  sub_1803E8EC4((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
