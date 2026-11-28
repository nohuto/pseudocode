/*
 * XREFs of sub_1802E9D30 @ 0x1802E9D30
 * Callers:
 *     sub_1802E9E50 @ 0x1802E9E50 (sub_1802E9E50.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1802E9C68 @ 0x1802E9C68 (sub_1802E9C68.c)
 */

LPVOID __fastcall sub_1802E9D30(LPVOID lpMem, char a2)
{
  sub_1802E9C68((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
