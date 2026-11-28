/*
 * XREFs of sub_180224E9C @ 0x180224E9C
 * Callers:
 *     sub_18013D954 @ 0x18013D954 (sub_18013D954.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

void __fastcall sub_180224E9C(void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    sub_180111ECC(v1);
}
