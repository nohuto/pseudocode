/*
 * XREFs of sub_1801E37F0 @ 0x1801E37F0
 * Callers:
 *     sub_1801F8A3B @ 0x1801F8A3B (sub_1801F8A3B.c)
 * Callees:
 *     sub_1800BC740 @ 0x1800BC740 (sub_1800BC740.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1801E37F0(void **a1, __int64 a2)
{
  void *v2; // rbx

  v2 = *a1;
  *a1 = 0LL;
  if ( v2 )
  {
    sub_1800BC740((__int64)v2, a2);
    sub_180111ECC(v2);
  }
}
