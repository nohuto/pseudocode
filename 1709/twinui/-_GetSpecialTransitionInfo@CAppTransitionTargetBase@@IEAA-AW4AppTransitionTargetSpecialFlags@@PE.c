/*
 * XREFs of ?_GetSpecialTransitionInfo@CAppTransitionTargetBase@@IEAA?AW4AppTransitionTargetSpecialFlags@@PEAUIApplicationView@@@Z @ 0x180192E78
 * Callers:
 *     ?PrepareTaggingInfoForApp@CAppArrangementSingleTransitionTarget@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x180192540 (-PrepareTaggingInfoForApp@CAppArrangementSingleTransitionTarget@@UEAAJPEAUIAppLayoutOperationIte.c)
 *     ?v_ShouldUseGhostWindow@CAppArrangementSingleTransitionTarget@@EEAA_NPEAUIAppLayoutOperationItem@@@Z @ 0x180193AA0 (-v_ShouldUseGhostWindow@CAppArrangementSingleTransitionTarget@@EEAA_NPEAUIAppLayoutOperationItem.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppTransitionTargetBase::_GetSpecialTransitionInfo(
        CAppTransitionTargetBase *this,
        IApplicationView *pAppView)
{
  AppTransitionTargetSpecialFlags v4; // ebx
  AppTransitionTargetSpecialFlags flags; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IAppTransitionTargetManagerSink> spATM; // [rsp+40h] [rbp+18h] BYREF

  flags = None;
  spATM.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spATM);
  if ( IUnknown_QueryService(
         this->_spunkSite.ptr_,
         (const GUID *const)&SID_AppTransitionManager,
         &GUID_60f78ac1_5edd_4b6d_9d29_b2300ef43343,
         (void **)&spATM.ptr_) >= 0 )
    spATM.ptr_->GetSpecialAppTransitionInfo(spATM.ptr_, pAppView, &flags);
  v4 = flags;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spATM);
  return (unsigned int)v4;
}
