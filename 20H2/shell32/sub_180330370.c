/*
 * XREFs of sub_180330370 @ 0x180330370
 * Callers:
 *     sub_18032E4E8 @ 0x18032E4E8 (sub_18032E4E8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_180330370(LPUNKNOWN punkOuter, IID *riid, void **ppv)
{
  HRESULT result; // eax
  __int64 v7; // r8

  result = QISearch(punkOuter, &stru_1805D58D0, riid, ppv);
  if ( result < 0 )
  {
    v7 = *(_QWORD *)&riid->Data1 - 3LL;
    if ( *(_QWORD *)&riid->Data1 == 3LL )
      v7 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
    if ( !v7 )
    {
      if ( punkOuter[4].lpVtbl )
        return (*(__int64 (__fastcall **)(struct IUnknownVtbl *, IID *, void **))punkOuter[4].lpVtbl->QueryInterface)(
                 punkOuter[4].lpVtbl,
                 riid,
                 ppv);
      result = CoCreateFreeThreadedMarshaler(punkOuter, (LPUNKNOWN *)&punkOuter[4]);
      if ( result >= 0 )
        return (*(__int64 (__fastcall **)(struct IUnknownVtbl *, IID *, void **))punkOuter[4].lpVtbl->QueryInterface)(
                 punkOuter[4].lpVtbl,
                 riid,
                 ppv);
    }
  }
  return result;
}
