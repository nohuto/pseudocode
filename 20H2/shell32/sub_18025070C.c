/*
 * XREFs of sub_18025070C @ 0x18025070C
 * Callers:
 *     sub_1800A0214 @ 0x1800A0214 (sub_1800A0214.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180253838 @ 0x180253838 (sub_180253838.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_18025070C(__int64 *lpMem)
{
  *lpMem = (__int64)&off_1805B4440;
  lpMem[1] = (__int64)off_1805B4490;
  lpMem[2] = (__int64)off_1805B4470;
  sub_180253838();
  sub_1800444F8(lpMem + 4);
  sub_180111ECC(lpMem);
  return lpMem;
}
