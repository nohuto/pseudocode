/*
 * XREFs of sub_180084A78 @ 0x180084A78
 * Callers:
 *     ?dtor$5@?0???0_Locinfo@std@@QEAA@PEBD@Z@4HA @ 0x18013CE19 (-dtor$5@-0---0_Locinfo@std@@QEAA@PEBD@Z@4HA.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180084A78(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = *(void **)(a1 + 16);
  if ( v2 )
    CoTaskMemFree(v2);
  v3 = *(void **)(a1 + 8);
  if ( v3 )
    CoTaskMemFree(v3);
  if ( *(_QWORD *)a1 )
    CoTaskMemFree(*(LPVOID *)a1);
}
