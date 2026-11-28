/*
 * XREFs of sub_1801E16B8 @ 0x1801E16B8
 * Callers:
 *     sub_180125728 @ 0x180125728 (sub_180125728.c)
 *     sub_180125880 @ 0x180125880 (sub_180125880.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1801E16B8(void **a1, void *a2)
{
  void *v2; // rax

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
    CoTaskMemFree(v2);
}
