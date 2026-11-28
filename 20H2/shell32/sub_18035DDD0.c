/*
 * XREFs of sub_18035DDD0 @ 0x18035DDD0
 * Callers:
 *     sub_180104F70 @ 0x180104F70 (sub_180104F70.c)
 *     sub_18035DFA0 @ 0x18035DFA0 (sub_18035DFA0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall sub_18035DDD0(LPVOID *lpMem)
{
  CoTaskMemFree(lpMem[3]);
  CoTaskMemFree(lpMem[4]);
  sub_180111ECC(lpMem);
  return lpMem;
}
