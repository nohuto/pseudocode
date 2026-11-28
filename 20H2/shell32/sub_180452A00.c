/*
 * XREFs of sub_180452A00 @ 0x180452A00
 * Callers:
 *     sub_180452D58 @ 0x180452D58 (sub_180452D58.c)
 *     sub_180452DB8 @ 0x180452DB8 (sub_180452DB8.c)
 *     sub_180453DE4 @ 0x180453DE4 (sub_180453DE4.c)
 *     sub_180453E10 @ 0x180453E10 (sub_180453E10.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

void __fastcall sub_180452A00(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    sub_180111ECC(v2);
    *a1 = 0LL;
  }
}
