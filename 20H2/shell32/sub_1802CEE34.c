/*
 * XREFs of sub_1802CEE34 @ 0x1802CEE34
 * Callers:
 *     sub_180131A10 @ 0x180131A10 (sub_180131A10.c)
 * Callees:
 *     sub_180006824 @ 0x180006824 (sub_180006824.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_1802CEE34(LPVOID lpMem, char a2)
{
  sub_180006824((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
