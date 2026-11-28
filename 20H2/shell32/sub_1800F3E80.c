/*
 * XREFs of sub_1800F3E80 @ 0x1800F3E80
 * Callers:
 *     sub_1800C3310 @ 0x1800C3310 (sub_1800C3310.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall sub_1800F3E80(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)off_18059EFF0;
  lpMem[2] = (__int64)off_18059EFD0;
  lpMem[3] = (__int64)off_18059EFA8;
  sub_180071A98(lpMem + 5);
  *lpMem = (__int64)&off_1805908E0;
  sub_180071A98(lpMem + 1);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
