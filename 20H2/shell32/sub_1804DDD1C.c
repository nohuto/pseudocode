/*
 * XREFs of sub_1804DDD1C @ 0x1804DDD1C
 * Callers:
 *     sub_18003FB10 @ 0x18003FB10 (sub_18003FB10.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall sub_1804DDD1C(LPVOID *lpMem)
{
  CoTaskMemFree(*lpMem);
  DeleteObject(lpMem[1]);
  sub_180111ECC(lpMem);
  return lpMem;
}
