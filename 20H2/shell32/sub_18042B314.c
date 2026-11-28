/*
 * XREFs of sub_18042B314 @ 0x18042B314
 * Callers:
 *     sub_1800AF1AC @ 0x1800AF1AC (sub_1800AF1AC.c)
 *     sub_180583D98 @ 0x180583D98 (sub_180583D98.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18042AE98 @ 0x18042AE98 (sub_18042AE98.c)
 */

_QWORD *__fastcall sub_18042B314(_QWORD *lpMem)
{
  sub_18042AE98(lpMem);
  sub_180111ECC(lpMem);
  return lpMem;
}
