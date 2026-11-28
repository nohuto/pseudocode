/*
 * XREFs of ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x180402518
 * Callers:
 *     ??1CAudioFlyoutController@@EEAA@XZ @ 0x1803F63E8 (--1CAudioFlyoutController@@EEAA@XZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x18008D5DC (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18008D620 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ @ 0x180127900 (-ReleaseListener@-$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ.c)
 *     ??_GCBacklightController@@QEAAPEAXI@Z @ 0x1802999F8 (--_GCBacklightController@@QEAAPEAXI@Z.c)
 *     ?Shutdown@CBacklightController@@QEAAXXZ @ 0x18029AEDC (-Shutdown@CBacklightController@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x1804039D8 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CEndpointManager@@UEAAKXZ @ 0x1804046A0 (-Release@CEndpointManager@@UEAAKXZ.c)
 *     ??1CTransportControlsElement@@QEAA@XZ @ 0x1804077D4 (--1CTransportControlsElement@@QEAA@XZ.c)
 *     ?Shutdown@CPrivacyUIController@@QEAAXXZ @ 0x18040A944 (-Shutdown@CPrivacyUIController@@QEAAXXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180413850 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall CHardwareButtonFlyout::~CHardwareButtonFlyout(CHardwareButtonFlyout *this)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__cdecl*)(wil::details::wnf_subscription_state_base *),&wil::details::delete_wnf_subscription_state,wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t> > > *p_lockScreenStateSubscription; // rsi
  CBacklightController *pBacklightController; // rcx
  CBacklightController *v4; // rcx
  HWND__ *hTimerWindow; // rcx
  CEndpointManager *pEndpointManager; // rdx
  CTransportControlsElement *ptcElement; // rdi
  CPrivacyUIController *ptr; // rcx
  DirectUI::Element *pDuiHost; // rcx
  HGADGET DisplayNode; // rax
  CDUINativeHwndHost *pHost; // rcx
  HICON__ *hiconRotationLockOn; // rcx
  HICON__ *hiconRotationLockOff; // rcx
  HICON__ *hiconAirplaneOn; // rcx
  HICON__ *hiconAirplaneOff; // rcx
  HICON__ *hiconAirplaneOnDark; // rcx
  HICON__ *hiconAirplaneOffDark; // rcx
  HICON__ *hiconRotationLockOnDark; // rcx
  HICON__ *hiconRotationLockOffDark; // rcx
  HICON__ *hiconBrightness; // rcx
  HICON__ *hiconBrightnessDark; // rcx
  HINSTANCE__ *hinstImageRes; // rcx

  p_lockScreenStateSubscription = &this->_lockScreenStateSubscription;
  this->__vftable = (CHardwareButtonFlyout_vtbl *)CHardwareButtonFlyout::`vftable';
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
    &this->_lockScreenStateSubscription,
    0LL);
  pBacklightController = this->_pBacklightController;
  if ( pBacklightController )
  {
    CBacklightController::Shutdown(pBacklightController);
    v4 = this->_pBacklightController;
    if ( v4 )
      CBacklightController::`scalar deleting destructor'(v4);
  }
  KillTimer(this->_hTimerWindow, 0x64uLL);
  KillTimer(this->_hTimerWindow, 0x65uLL);
  DeregisterShellHookWindow(this->_hFlyoutWindow);
  hTimerWindow = this->_hTimerWindow;
  if ( hTimerWindow )
    DestroyWindow(hTimerWindow);
  pEndpointManager = this->_pEndpointManager;
  if ( pEndpointManager )
  {
    ((void (__fastcall *)(IMMDeviceEnumerator *))pEndpointManager->pDeviceEnumerator->UnregisterEndpointNotificationCallback)(pEndpointManager->pDeviceEnumerator);
    CEndpointManager::Release(this->_pEndpointManager);
  }
  ptcElement = this->_ptcElement;
  if ( ptcElement )
  {
    CTransportControlsElement::~CTransportControlsElement(this->_ptcElement);
    operator delete(ptcElement);
  }
  ptr = this->_spPrivacyUIController.ptr_;
  if ( ptr )
    CPrivacyUIController::Shutdown(ptr);
  if ( this->_spelAudioSlider._pe )
    CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener(&this->_spelAudioSlider);
  if ( this->_spelBrightnessSlider._pe )
    CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener(&this->_spelBrightnessSlider);
  pDuiHost = (DirectUI::Element *)this->_pDuiHost;
  if ( pDuiHost )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(pDuiHost);
    ReleaseLayeredRef(DisplayNode);
    DirectUI::Element::Destroy((DirectUI::Element *)this->_pDuiHost, 1);
  }
  pHost = this->_pHost;
  if ( pHost )
    DirectUI::NativeHWNDHost::SyncDestroyWindow(pHost);
  hiconRotationLockOn = this->_hiconRotationLockOn;
  if ( hiconRotationLockOn )
    DestroyIcon(hiconRotationLockOn);
  hiconRotationLockOff = this->_hiconRotationLockOff;
  if ( hiconRotationLockOff )
    DestroyIcon(hiconRotationLockOff);
  hiconAirplaneOn = this->_hiconAirplaneOn;
  if ( hiconAirplaneOn )
    DestroyIcon(hiconAirplaneOn);
  hiconAirplaneOff = this->_hiconAirplaneOff;
  if ( hiconAirplaneOff )
    DestroyIcon(hiconAirplaneOff);
  hiconAirplaneOnDark = this->_hiconAirplaneOnDark;
  if ( hiconAirplaneOnDark )
    DestroyIcon(hiconAirplaneOnDark);
  hiconAirplaneOffDark = this->_hiconAirplaneOffDark;
  if ( hiconAirplaneOffDark )
    DestroyIcon(hiconAirplaneOffDark);
  hiconRotationLockOnDark = this->_hiconRotationLockOnDark;
  if ( hiconRotationLockOnDark )
    DestroyIcon(hiconRotationLockOnDark);
  hiconRotationLockOffDark = this->_hiconRotationLockOffDark;
  if ( hiconRotationLockOffDark )
    DestroyIcon(hiconRotationLockOffDark);
  hiconBrightness = this->_hiconBrightness;
  if ( hiconBrightness )
    DestroyIcon(hiconBrightness);
  hiconBrightnessDark = this->_hiconBrightnessDark;
  if ( hiconBrightnessDark )
    DestroyIcon(hiconBrightnessDark);
  hinstImageRes = this->_hinstImageRes;
  if ( hinstImageRes )
    FreeLibrary(hinstImageRes);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>(p_lockScreenStateSubscription);
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&this->_spPrivacyUIController);
  this->_spelBrightnessSlider.__vftable = (CSafeElementListenerPtr<DirectUI::TouchSlider>_vtbl *)CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener(&this->_spelBrightnessSlider);
  this->_spelAudioSlider.__vftable = (CSafeElementListenerPtr<DirectUI::TouchSlider>_vtbl *)CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener(&this->_spelAudioSlider);
  if ( this->_hrInitDUI >= 0 )
  {
    CDUIResourceManager::UninitThread(&g_resmgrHardwareButtonFlyout);
    this->_hrInitDUI = -2147024875;
  }
}
