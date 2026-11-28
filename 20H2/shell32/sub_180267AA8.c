/*
 * XREFs of sub_180267AA8 @ 0x180267AA8
 * Callers:
 *     sub_18013D3F6 @ 0x18013D3F6 (sub_18013D3F6.c)
 *     sub_18013E4A7 @ 0x18013E4A7 (sub_18013E4A7.c)
 *     unknown_libname_502 @ 0x180485052 (unknown_libname_502.c)
 *     unknown_libname_820 @ 0x1804876DB (unknown_libname_820.c)
 *     sub_18057C08E @ 0x18057C08E (sub_18057C08E.c)
 *     unknown_libname_587 @ 0x18057C0A6 (unknown_libname_587.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180267AA8(void **a1)
{
  void *v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return DeleteObject(v1);
  return result;
}
