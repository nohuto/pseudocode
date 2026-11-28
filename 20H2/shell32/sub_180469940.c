/*
 * XREFs of sub_180469940 @ 0x180469940
 * Callers:
 *     sub_180137950 @ 0x180137950 (sub_180137950.c)
 *     sub_18046824C @ 0x18046824C (sub_18046824C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_180469940(LPUNKNOWN punkOuter, IID *riid, void **ppv)
{
  HRESULT result; // eax
  __int64 v7; // r8

  result = QISearch(punkOuter, &stru_1805D9600, riid, ppv);
  if ( result < 0 )
  {
    v7 = 3LL - *(_QWORD *)&riid->Data1;
    if ( *(_QWORD *)&riid->Data1 == 3LL )
      v7 = 0x46000000000000C0LL - *(_QWORD *)riid->Data4;
    if ( !v7 )
    {
      if ( punkOuter[3].lpVtbl )
        return (*(__int64 (__fastcall **)(struct IUnknownVtbl *, IID *, void **))punkOuter[3].lpVtbl->QueryInterface)(
                 punkOuter[3].lpVtbl,
                 riid,
                 ppv);
      result = CoCreateFreeThreadedMarshaler(punkOuter, (LPUNKNOWN *)&punkOuter[3]);
      if ( result >= 0 )
        return (*(__int64 (__fastcall **)(struct IUnknownVtbl *, IID *, void **))punkOuter[3].lpVtbl->QueryInterface)(
                 punkOuter[3].lpVtbl,
                 riid,
                 ppv);
    }
  }
  return result;
}
