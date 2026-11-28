/*
 * XREFs of sub_18038DD84 @ 0x18038DD84
 * Callers:
 *     sub_18038E3C0 @ 0x18038E3C0 (sub_18038E3C0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18038DE70 @ 0x18038DE70 (sub_18038DE70.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_18038DD84(_QWORD *lpMem)
{
  *lpMem = off_1805BEDC8;
  lpMem[1] = off_1805BEDA8;
  lpMem[2] = off_1805BED70;
  lpMem[3] = off_1805BED08;
  lpMem[4] = off_1805BECE8;
  sub_18038DE70();
  sub_180111ECC(lpMem);
  return lpMem;
}
