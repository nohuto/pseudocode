/*
 * XREFs of sub_180452A2C @ 0x180452A2C
 * Callers:
 *     sub_180453DE4 @ 0x180453DE4 (sub_180453DE4.c)
 *     sub_180453E10 @ 0x180453E10 (sub_180453E10.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

void __fastcall sub_180452A2C(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    sub_180111ECC(v2);
    *a1 = 0LL;
  }
}
