/*
 * XREFs of sub_18029C2B8 @ 0x18029C2B8
 * Callers:
 *     sub_1802A02E8 @ 0x1802A02E8 (sub_1802A02E8.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18029C858 @ 0x18029C858 (sub_18029C858.c)
 *     sub_18029FF50 @ 0x18029FF50 (sub_18029FF50.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall sub_18029C2B8(__int64 *a1)
{
  LPVOID v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = sub_1801119B0(0x90uLL);
  if ( v2 )
  {
    v3 = sub_18029C858(v2);
    if ( *a1 )
      sub_18029FF50(*a1);
    *a1 = v3;
  }
  return a1;
}
