/*
 * XREFs of sub_14005E998 @ 0x14005E998
 * Callers:
 *     sub_1400382EC @ 0x1400382EC (sub_1400382EC.c)
 *     sub_140038424 @ 0x140038424 (sub_140038424.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_14005E998(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    CoTaskMemFree(v1);
}
