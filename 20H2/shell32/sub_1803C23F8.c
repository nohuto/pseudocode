/*
 * XREFs of sub_1803C23F8 @ 0x1803C23F8
 * Callers:
 *     sub_180134B80 @ 0x180134B80 (sub_180134B80.c)
 *     sub_1803C49D0 @ 0x1803C49D0 (sub_1803C49D0.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 *__fastcall sub_1803C23F8(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)off_1805C0ED8;
  lpMem[1] = (__int64)&off_1805908E0;
  sub_180071A98(lpMem + 2);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
