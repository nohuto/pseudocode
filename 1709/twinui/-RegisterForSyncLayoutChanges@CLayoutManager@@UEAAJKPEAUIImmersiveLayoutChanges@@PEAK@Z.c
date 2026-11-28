/*
 * XREFs of ?RegisterForSyncLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x1802CBDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x180059790 (-_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutManager::RegisterForSyncLayoutChanges(
        CLayoutManager *this,
        ZBID dwBandID,
        IImmersiveLayoutChanges *pChangeHandler,
        unsigned int *pdwCookie)
{
  int BandWorkArea; // ebx
  Microsoft::WRL::ComPtr<IBandWorkArea> spAppBand; // [rsp+30h] [rbp+8h] BYREF

  spAppBand.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppBand);
  BandWorkArea = CLayoutManager::_GetBandWorkArea((CLayoutManager *)((char *)this - 96), dwBandID, &spAppBand.ptr_);
  if ( BandWorkArea >= 0 )
    BandWorkArea = spAppBand.ptr_->AddSyncListener(spAppBand.ptr_, pChangeHandler, pdwCookie);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppBand);
  return (unsigned int)BandWorkArea;
}
