/*
 * XREFs of sub_1801C61C0 @ 0x1801C61C0
 * Callers:
 *     sub_1803FFB60 @ 0x1803FFB60 (sub_1803FFB60.c)
 *     sub_180471600 @ 0x180471600 (sub_180471600.c)
 * Callees:
 *     sub_1800B5D04 @ 0x1800B5D04 (sub_1800B5D04.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_1801C61C0(LPVOID lpMem, char a2)
{
  sub_1800B5D04((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
