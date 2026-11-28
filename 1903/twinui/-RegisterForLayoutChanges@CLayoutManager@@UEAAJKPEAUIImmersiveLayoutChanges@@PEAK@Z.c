/*
 * XREFs of ?RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x18002B040
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x18002B0C4 (-_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutManager::RegisterForLayoutChanges(
        CLayoutManager *this,
        ZBID dwBandID,
        IImmersiveLayoutChanges *pChangeHandler,
        unsigned int *pdwCookie)
{
  int BandWorkArea; // ebx
  Microsoft::WRL::ComPtr<IBandWorkArea> spBWA; // [rsp+30h] [rbp+8h] BYREF

  spBWA.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spBWA);
  BandWorkArea = CLayoutManager::_GetBandWorkArea((CLayoutManager *)((char *)this - 80), dwBandID, &spBWA.ptr_);
  if ( BandWorkArea >= 0 )
    BandWorkArea = spBWA.ptr_->AddListener(spBWA.ptr_, pChangeHandler, pdwCookie);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spBWA);
  return (unsigned int)BandWorkArea;
}
