/*
 * XREFs of ?v_Initialize@CImmersiveWindowFactory@@EEAAJPEAUIImmersiveMonitor@@PEBUtagRECT@@@Z @ 0x180421E20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z @ 0x1804325F4 (-GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z.c)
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
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSwitchController);
    Service = IUnknown_QueryService(
                pMonitor,
                (const GUID *const)&SID_SwitchController_0,
                &GUID_53b23e1b_25e2_4886_9fb6_744b8f15571c,
                (void **)&spSwitchController.ptr_);
    if ( Service >= 0 )
      Service = spSwitchController.ptr_->GetInitialAppRect(
                  spSwitchController.ptr_,
                  pMonitor,
                  this->_pszAppID,
                  AMP_NONE,
                  &this->_rcAppWindow);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSwitchController);
  }
  if ( Service >= 0 )
    this->_fInitializedOrientation = CallerIdentity::GetManifestedOrientationPreference(
                                       this->_pszAppID,
                                       &this->_orientation) >= 0;
  return (unsigned int)Service;
}
