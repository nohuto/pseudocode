/*
 * XREFs of sub_1801079F4 @ 0x1801079F4
 * Callers:
 *     sub_1801079C0 @ 0x1801079C0 (sub_1801079C0.c)
 *     sub_180132A30 @ 0x180132A30 (sub_180132A30.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall sub_1801079F4(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)off_1805A5080;
  lpMem[1] = (__int64)off_1805A5050;
  lpMem[3] = (__int64)off_1805A5030;
  sub_1800DE7B0(lpMem + 5);
  lpMem[1] = (__int64)&off_1805908E0;
  sub_180071A98(lpMem + 2);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
