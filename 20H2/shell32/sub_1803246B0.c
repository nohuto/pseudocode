/*
 * XREFs of sub_1803246B0 @ 0x1803246B0
 * Callers:
 *     sub_180324EE0 @ 0x180324EE0 (sub_180324EE0.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 *__fastcall sub_1803246B0(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)off_1805BBF18;
  lpMem[2] = (__int64)off_1805BBF48;
  lpMem[3] = (__int64)off_1805BBEF8;
  sub_180071A98(lpMem + 5);
  *lpMem = (__int64)&off_1805908E0;
  sub_180071A98(lpMem + 1);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
