/*
 * XREFs of sub_1802253FC @ 0x1802253FC
 * Callers:
 *     sub_180225050 @ 0x180225050 (sub_180225050.c)
 *     sub_180227FC0 @ 0x180227FC0 (sub_180227FC0.c)
 * Callees:
 *     sub_1800B5D40 @ 0x1800B5D40 (sub_1800B5D40.c)
 *     sub_1800B5D8C @ 0x1800B5D8C (sub_1800B5D8C.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_1802253FC(_QWORD *lpMem)
{
  sub_1800B5D40(lpMem);
  sub_1800B5D8C((__int64)lpMem);
  sub_180111ECC(lpMem);
  return lpMem;
}
