/*
 * XREFs of sub_1800191D0 @ 0x1800191D0
 * Callers:
 *     sub_180018FD0 @ 0x180018FD0 (sub_180018FD0.c)
 *     sub_180139390 @ 0x180139390 (sub_180139390.c)
 *     sub_1801393A0 @ 0x1801393A0 (sub_1801393A0.c)
 *     sub_1801393B0 @ 0x1801393B0 (sub_1801393B0.c)
 *     sub_1801393C0 @ 0x1801393C0 (sub_1801393C0.c)
 *     sub_1801393D0 @ 0x1801393D0 (sub_1801393D0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1800191D0(LPUNKNOWN punkOuter, IID *riid, void **ppv)
{
  HRESULT result; // eax
  __int64 v7; // r9

  result = QISearch(punkOuter, &stru_180596040, riid, ppv);
  if ( result == -2147467262 )
  {
    v7 = *(_QWORD *)&riid->Data1 - 3LL;
    if ( *(_QWORD *)&riid->Data1 == 3LL )
      v7 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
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
