/*
 * XREFs of ?v_Initialize@CImmersiveWindowFactory@@EEAAJPEAUIImmersiveMonitor@@PEBUtagRECT@@@Z @ 0x180010060
 * Callers:
 *     ?InitializeWithPosition@CImmersiveWindowFactoryBase@@UEAAJPEAUIImmersiveMonitor@@PEBGPEBUtagRECT@@@Z @ 0x18000FDF0 (-InitializeWithPosition@CImmersiveWindowFactoryBase@@UEAAJPEAUIImmersiveMonitor@@PEBGPEBUtagRECT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z @ 0x1800107AC (-GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveWindowFactory::v_Initialize(
        CImmersiveWindowFactory *this,
        IImmersiveMonitor *pMonitor,
        const tagRECT *prcAppPosition)
{
  HRESULT Service; // ebx
  Microsoft::WRL::ComPtr<ISwitchController> spSwitchController; // [rsp+50h] [rbp+18h] BYREF

  Service = 0;
  if ( prcAppPosition )
  {
    this->_rcAppWindow = *prcAppPosition;
  }
  else
  {
    spSwitchController.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSwitchController);
    Service = IUnknown_QueryService(
                pMonitor,
                (const GUID *const)&SID_SwitchController,
                &GUID_29272895_960a_4854_9ace_1b836680ee80,
                (void **)&spSwitchController.ptr_);
    if ( Service >= 0 )
      Service = spSwitchController.ptr_->GetInitialAppRect(
                  spSwitchController.ptr_,
                  pMonitor,
                  this->_pszAppID,
                  AMP_NONE,
                  &this->_rcAppWindow);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSwitchController);
  }
  if ( Service >= 0 )
    this->_fInitializedOrientation = CallerIdentity::GetManifestedOrientationPreference(
                                       this->_pszAppID,
                                       &this->_orientation) >= 0;
  return (unsigned int)Service;
}
