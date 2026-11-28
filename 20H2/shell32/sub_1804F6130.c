/*
 * XREFs of sub_1804F6130 @ 0x1804F6130
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804F6130(__int64 *lpMem)
{
  void *v2; // rcx

  if ( lpMem )
  {
    sub_1800E2310(lpMem + 2);
    sub_1800E2310(lpMem + 1);
    v2 = (void *)*lpMem;
    *lpMem = 0LL;
    CoTaskMemFree(v2);
    sub_180111ECC(lpMem);
  }
  return 1LL;
}
