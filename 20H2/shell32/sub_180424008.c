/*
 * XREFs of sub_180424008 @ 0x180424008
 * Callers:
 *     sub_180424558 @ 0x180424558 (sub_180424558.c)
 *     sub_1804245F0 @ 0x1804245F0 (sub_1804245F0.c)
 * Callees:
 *     sub_1800C2228 @ 0x1800C2228 (sub_1800C2228.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_180424008(_QWORD *lpMem)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)lpMem[3];
  lpMem[3] = 0LL;
  sub_1800C2228(v2);
  v3 = (void *)lpMem[2];
  lpMem[2] = 0LL;
  sub_1800C2228(v3);
  sub_180111ECC(lpMem);
  return lpMem;
}
