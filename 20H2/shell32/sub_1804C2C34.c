/*
 * XREFs of sub_1804C2C34 @ 0x1804C2C34
 * Callers:
 *     unknown_libname_540 @ 0x1804CA453 (unknown_libname_540.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

void __fastcall sub_1804C2C34(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = *(void **)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v2 )
    sub_180111ECC(v2);
  v3 = *(void **)a1;
  *(_QWORD *)a1 = 0LL;
  if ( v3 )
    sub_180111ECC(v3);
}
