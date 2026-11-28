/*
 * XREFs of sub_180017F60 @ 0x180017F60
 * Callers:
 *     sub_180017DD8 @ 0x180017DD8 (sub_180017DD8.c)
 *     sub_18013D5C8 @ 0x18013D5C8 (sub_18013D5C8.c)
 *     ?dtor$6@?0???0_Locinfo@std@@QEAA@PEBD@Z@4HA @ 0x18013D5DE (-dtor$6@-0---0_Locinfo@std@@QEAA@PEBD@Z@4HA.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180017F60(__int64 a1)
{
  HKEY v2; // rcx

  CoTaskMemFree(*(LPVOID *)a1);
  CoTaskMemFree(*(LPVOID *)(a1 + 8));
  CoTaskMemFree(*(LPVOID *)(a1 + 16));
  v2 = *(HKEY *)(a1 + 40);
  if ( v2 )
  {
    RegCloseKey(v2);
    *(_QWORD *)(a1 + 40) = 0LL;
  }
}
