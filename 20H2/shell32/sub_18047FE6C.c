/*
 * XREFs of sub_18047FE6C @ 0x18047FE6C
 * Callers:
 *     sub_180480BC0 @ 0x180480BC0 (sub_180480BC0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_18047FE6C(__int64 *lpMem)
{
  *lpMem = (__int64)&off_1805CAD00;
  sub_1800444F8(lpMem + 2);
  sub_1800444F8(lpMem + 3);
  sub_1800444F8(lpMem + 4);
  sub_180071A98(lpMem + 5);
  sub_180111ECC(lpMem);
  return lpMem;
}
