/*
 * XREFs of sub_1804EEBB0 @ 0x1804EEBB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1804EEB44 @ 0x1804EEB44 (sub_1804EEB44.c)
 */

__int64 *__fastcall sub_1804EEBB0(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)off_1805CE250;
  lpMem[2] = (__int64)off_1805CE1F8;
  sub_180071A98(lpMem + 4);
  sub_1804EEB44(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
