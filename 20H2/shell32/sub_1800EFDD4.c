/*
 * XREFs of sub_1800EFDD4 @ 0x1800EFDD4
 * Callers:
 *     sub_1800EFDA0 @ 0x1800EFDA0 (sub_1800EFDA0.c)
 *     sub_1801302E0 @ 0x1801302E0 (sub_1801302E0.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800961A0 @ 0x1800961A0 (sub_1800961A0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1800EFDD4(__int64 *lpMem, char a2)
{
  lpMem[6] = (__int64)&off_1805908E0;
  sub_180071A98(lpMem + 7);
  sub_1800961A0(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
