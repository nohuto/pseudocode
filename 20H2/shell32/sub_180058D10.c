/*
 * XREFs of sub_180058D10 @ 0x180058D10
 * Callers:
 *     sub_180378720 @ 0x180378720 (sub_180378720.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180058D10(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    CoTaskMemFree(v1);
}
