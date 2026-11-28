/*
 * XREFs of sub_18052944C @ 0x18052944C
 * Callers:
 *     sub_1801396D0 @ 0x1801396D0 (sub_1801396D0.c)
 *     sub_18052A4A0 @ 0x18052A4A0 (sub_18052A4A0.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18052A4D0 @ 0x18052A4D0 (sub_18052A4D0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_18052944C(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)off_1805CFA18;
  lpMem[1] = (__int64)off_1805CF9F0;
  lpMem[3] = (__int64)off_1805CF7E8;
  sub_18052A4D0(lpMem[9]);
  lpMem[3] = (__int64)&off_1805A1DC8;
  sub_180071A98(lpMem + 7);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
