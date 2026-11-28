/*
 * XREFs of sub_1804F3FBC @ 0x1804F3FBC
 * Callers:
 *     sub_1804F5AA2 @ 0x1804F5AA2 (sub_1804F5AA2.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1804F3FBC(void **a1)
{
  __int64 *v1; // rbx
  void *v2; // rcx

  v1 = (__int64 *)*a1;
  *a1 = 0LL;
  if ( v1 )
  {
    sub_1800E2310(v1 + 2);
    sub_1800E2310(v1 + 1);
    v2 = (void *)*v1;
    *v1 = 0LL;
    CoTaskMemFree(v2);
    sub_180111ECC(v1);
  }
}
