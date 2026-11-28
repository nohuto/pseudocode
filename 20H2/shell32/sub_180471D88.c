/*
 * XREFs of sub_180471D88 @ 0x180471D88
 * Callers:
 *     sub_180471C7C @ 0x180471C7C (sub_180471C7C.c)
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 *     sub_180476AE0 @ 0x180476AE0 (sub_180476AE0.c)
 *     sub_18047906C @ 0x18047906C (sub_18047906C.c)
 *     sub_1804795E8 @ 0x1804795E8 (sub_1804795E8.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall sub_180471D88(LPVOID *lpMem)
{
  CoTaskMemFree(*lpMem);
  sub_180111ECC(lpMem);
  return lpMem;
}
