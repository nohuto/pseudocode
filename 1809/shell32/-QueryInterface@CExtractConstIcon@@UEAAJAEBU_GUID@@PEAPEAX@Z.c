/*
 * XREFs of ?QueryInterface@CExtractConstIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804E3E50
 * Callers:
 *     ?QueryInterface@CExtractConstIcon@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E550 (-QueryInterface@CExtractConstIcon@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExtractConstIcon@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E560 (-QueryInterface@CExtractConstIcon@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExtractConstIcon@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E570 (-QueryInterface@CExtractConstIcon@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExtractConstIcon@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E580 (-QueryInterface@CExtractConstIcon@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExtractConstIcon@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E590 (-QueryInterface@CExtractConstIcon@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CExtractConstIcon_CreateInstance @ 0x1804E41D0 (CExtractConstIcon_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CExtractConstIcon::QueryInterface(LPUNKNOWN punkOuter, IID *riid, void **ppv)
{
  HRESULT result; // eax
  __int64 v7; // r9

  result = QISearch(punkOuter, &stru_1805AE870, riid, ppv);
  if ( result == -2147467262 )
  {
    v7 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IMarshal.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IMarshal.Data1 )
      v7 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IMarshal.Data4;
    if ( !v7 )
    {
      if ( punkOuter[139].lpVtbl )
        return (*(__int64 (__fastcall **)(struct IUnknownVtbl *, IID *, void **))punkOuter[139].lpVtbl->QueryInterface)(
                 punkOuter[139].lpVtbl,
                 riid,
                 ppv);
      result = CoCreateFreeThreadedMarshaler(punkOuter, (LPUNKNOWN *)&punkOuter[139]);
      if ( result >= 0 )
        return (*(__int64 (__fastcall **)(struct IUnknownVtbl *, IID *, void **))punkOuter[139].lpVtbl->QueryInterface)(
                 punkOuter[139].lpVtbl,
                 riid,
                 ppv);
    }
  }
  return result;
}
