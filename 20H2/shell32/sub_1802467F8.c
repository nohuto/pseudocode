/*
 * XREFs of sub_1802467F8 @ 0x1802467F8
 * Callers:
 *     sub_18012F840 @ 0x18012F840 (sub_18012F840.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180246658 @ 0x180246658 (sub_180246658.c)
 */

__int64 *__fastcall sub_1802467F8(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)off_1805B4158;
  lpMem[1] = (__int64)off_1805B4128;
  sub_180071A98(lpMem + 9);
  sub_180246658((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
