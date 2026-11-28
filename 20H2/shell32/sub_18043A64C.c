/*
 * XREFs of sub_18043A64C @ 0x18043A64C
 * Callers:
 *     sub_18003BE50 @ 0x18003BE50 (sub_18003BE50.c)
 *     unknown_libname_795 @ 0x18043A630 (unknown_libname_795.c)
 * Callees:
 *     sub_1800B5D40 @ 0x1800B5D40 (sub_1800B5D40.c)
 *     sub_1800B5D8C @ 0x1800B5D8C (sub_1800B5D8C.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_18043A64C(_QWORD *lpMem)
{
  sub_1800B5D40(lpMem + 1);
  sub_1800B5D8C((__int64)(lpMem + 1));
  sub_180111ECC(lpMem);
  return lpMem;
}
