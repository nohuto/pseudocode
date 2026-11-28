/*
 * XREFs of ?AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z @ 0x18016CDF8
 * Callers:
 *     ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ @ 0x18016F3E0 (-TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ.c)
 *     ?_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x18017848C (-_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ @ 0x18016FB4C (-TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ.c)
 *     SHFormatResMessageArgAlloc @ 0x1804251A8 (SHFormatResMessageArgAlloc.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::AddRecommendedHandler(
        CAutoPlayHandlerChooser *this,
        struct IAutoplayHandler *a2,
        __int64 a3,
        __int64 a4)
{
  int v6; // ebx
  LPVOID pv; // [rsp+50h] [rbp+18h] BYREF

  v6 = SHFormatResMessageArgAlloc(&_ImageBase, 9913LL, &pv, a4);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(CAutoPlayHandlerChooser *, struct IAutoplayHandler *, LPVOID, _QWORD))(*(_QWORD *)this + 136LL))(
           this,
           a2,
           pv,
           0LL);
    if ( v6 >= 0 )
    {
      (*(void (__fastcall **)(CAutoPlayHandlerChooser *, const wchar_t *, _QWORD))(*(_QWORD *)this + 280LL))(
        this,
        L"Recommended",
        0LL);
      CAutoPlayHandlerChooser::TryUpdateManufacturerHeader(this);
      (*(void (__fastcall **)(CAutoPlayHandlerChooser *))(*(_QWORD *)this + 160LL))(this);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v6;
}
