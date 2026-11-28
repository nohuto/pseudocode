/*
 * XREFs of sub_1803082A0 @ 0x1803082A0
 * Callers:
 *     sub_180132510 @ 0x180132510 (sub_180132510.c)
 *     SHELL32_CreateDefaultOperationDataProvider @ 0x1802A9DD0 (SHELL32_CreateDefaultOperationDataProvider.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1803082A0(LPUNKNOWN punkOuter, IID *riid, void **ppv)
{
  HRESULT result; // eax
  __int64 v7; // r8

  result = QISearch(punkOuter, &stru_1805D56D0, riid, ppv);
  if ( result < 0 )
  {
    v7 = 3LL - *(_QWORD *)&riid->Data1;
    if ( *(_QWORD *)&riid->Data1 == 3LL )
      v7 = 0x46000000000000C0LL - *(_QWORD *)riid->Data4;
    if ( !v7 )
    {
      if ( punkOuter[8].lpVtbl )
        return (*(__int64 (__fastcall **)(struct IUnknownVtbl *, IID *, void **))punkOuter[8].lpVtbl->QueryInterface)(
                 punkOuter[8].lpVtbl,
                 riid,
                 ppv);
      result = CoCreateFreeThreadedMarshaler(punkOuter, (LPUNKNOWN *)&punkOuter[8]);
      if ( result >= 0 )
        return (*(__int64 (__fastcall **)(struct IUnknownVtbl *, IID *, void **))punkOuter[8].lpVtbl->QueryInterface)(
                 punkOuter[8].lpVtbl,
                 riid,
                 ppv);
    }
  }
  return result;
}
