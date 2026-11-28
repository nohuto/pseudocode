/*
 * XREFs of sub_1805088A0 @ 0x1805088A0
 * Callers:
 *     sub_180508AC0 @ 0x180508AC0 (sub_180508AC0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1805088A0(__int64 *lpMem)
{
  sub_1800B14A0((__int64)(lpMem + 17));
  sub_18001DEC0(lpMem + 16);
  sub_1800B14A0((__int64)(lpMem + 12));
  sub_1800B14A0((__int64)(lpMem + 9));
  sub_1800B14A0((__int64)(lpMem + 6));
  sub_1800B14A0((__int64)(lpMem + 3));
  sub_180111ECC(lpMem);
  return lpMem;
}
