/*
 * XREFs of sub_180246718 @ 0x180246718
 * Callers:
 *     sub_18012F810 @ 0x18012F810 (sub_18012F810.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180246658 @ 0x180246658 (sub_180246658.c)
 */

LPVOID __fastcall sub_180246718(LPVOID lpMem, char a2)
{
  sub_180246658((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
