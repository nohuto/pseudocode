/*
 * XREFs of ?RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x1800590F0
 * Callers:
 *     ?PerformDelayedInitialization@CEdgeUiManager@@UEAAJXZ @ 0x180036E50 (-PerformDelayedInitialization@CEdgeUiManager@@UEAAJXZ.c)
 *     ?SubscribeToServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18006B340 (-SubscribeToServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@SttExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18006D220 (-SubscribeToServices@SttExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x180059790 (-_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z.c)
 *     ?AddListener@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x180059F50 (-AddListener@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutChanges@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutManager::RegisterForLayoutChanges(
        CLayoutManager *this,
        ZBID dwBandID,
        IImmersiveLayoutChanges *pChangeHandler,
        unsigned int *pdwCookie)
{
  int BandWorkArea; // ebx
  HRESULT (__fastcall *AddListener)(IBandWorkArea *, IImmersiveLayoutChanges *, unsigned int *); // rax
  HRESULT v10; // eax
  Microsoft::WRL::ComPtr<IBandWorkArea> spBWA; // [rsp+30h] [rbp+8h] BYREF

  spBWA.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spBWA);
  BandWorkArea = CLayoutManager::_GetBandWorkArea((CLayoutManager *)((char *)this - 88), dwBandID, &spBWA.ptr_);
  if ( BandWorkArea >= 0 )
  {
    AddListener = spBWA.ptr_->AddListener;
    if ( (char *)AddListener == (char *)CBandWorkArea::AddListener )
      v10 = CBandWorkArea::AddListener((CBandWorkArea *)spBWA.ptr_, pChangeHandler, pdwCookie);
    else
      v10 = AddListener(spBWA.ptr_, pChangeHandler, pdwCookie);
    BandWorkArea = v10;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spBWA);
  return (unsigned int)BandWorkArea;
}
