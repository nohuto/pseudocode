/*
 * XREFs of sub_1803BBFD0 @ 0x1803BBFD0
 * Callers:
 *     sub_180134B00 @ 0x180134B00 (sub_180134B00.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 *__fastcall sub_1803BBFD0(__int64 *lpMem, char a2)
{
  lpMem[2] = (__int64)&off_1805908E0;
  sub_180071A98(lpMem + 3);
  *lpMem = (__int64)&off_1805A9860;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
