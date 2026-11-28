/*
 * XREFs of sub_180491F10 @ 0x180491F10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180491F10(LPUNKNOWN punkOuter, IID *riid, void **ppv)
{
  HRESULT FreeThreadedMarshaler; // ecx
  __int64 v7; // r9
  __int64 v8; // rax

  FreeThreadedMarshaler = QISearch(punkOuter, &stru_1805D39B0, riid, ppv);
  if ( FreeThreadedMarshaler == -2147467262 )
  {
    v7 = *(_QWORD *)&riid->Data1 - 0x4A4CC2668A0D0BDALL;
    if ( *(_QWORD *)&riid->Data1 == 0x4A4CC2668A0D0BDALL )
      v7 = *(_QWORD *)riid->Data4 + 0x4DC69C600F1A8F4ELL;
    if ( v7 )
    {
      v8 = *(_QWORD *)&riid->Data1 - 3LL;
      if ( *(_QWORD *)&riid->Data1 == 3LL )
        v8 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
      if ( !v8 )
      {
        if ( punkOuter[3].lpVtbl )
          return (*(unsigned int (__fastcall **)(struct IUnknownVtbl *, IID *, void **))punkOuter[3].lpVtbl->QueryInterface)(
                   punkOuter[3].lpVtbl,
                   riid,
                   ppv);
        FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler(punkOuter, (LPUNKNOWN *)&punkOuter[3]);
        if ( FreeThreadedMarshaler >= 0 )
          return (*(unsigned int (__fastcall **)(struct IUnknownVtbl *, IID *, void **))punkOuter[3].lpVtbl->QueryInterface)(
                   punkOuter[3].lpVtbl,
                   riid,
                   ppv);
      }
    }
    else
    {
      *ppv = punkOuter;
      ((void (__fastcall *)(LPUNKNOWN))punkOuter->lpVtbl->AddRef)(punkOuter);
      return 0;
    }
  }
  return (unsigned int)FreeThreadedMarshaler;
}
