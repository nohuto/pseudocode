/*
 * XREFs of ??1CCompatibilityPolicyManager@@UEAA@XZ @ 0x180197F3C
 * Callers:
 *     ??_GCCompatibilityPolicyManager@@UEAAPEAXI@Z @ 0x180198060 (--_GCCompatibilityPolicyManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18006C498 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VFtmBase@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CCompatibilityPolicyManager::~CCompatibilityPolicyManager(CCompatibilityPolicyManager *this)
{
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *p_listeners; // rdi
  Microsoft::WRL::ComPtr<IGITCookieObject> *parray; // rcx
  IImmersiveWindowManager *v4; // rsi
  IOverrideScaling *ptr; // rcx

  p_listeners = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_listeners;
  parray = this->_listeners._rgspCallbacks._parray;
  if ( parray )
  {
    v4 = 0LL;
    if ( p_listeners[3].ptr_ )
    {
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&p_listeners[2].ptr_[(_QWORD)v4]);
        v4 = (IImmersiveWindowManager *)((char *)v4 + 1);
      }
      while ( v4 < p_listeners[3].ptr_ );
      parray = (Microsoft::WRL::ComPtr<IGITCookieObject> *)p_listeners[2].ptr_;
    }
    CoTaskMemFree(parray);
    p_listeners[2].ptr_ = 0LL;
  }
  p_listeners[3].ptr_ = 0LL;
  p_listeners[5].ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_listeners);
  ptr = this->_overrideScaling.ptr_;
  if ( ptr )
  {
    this->_overrideScaling.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_monitorNotificationService);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_viewCollection);
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>(&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Microsoft::WRL::FtmBase,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification> >);
  CImmersiveShellComponentWithGITSite::~CImmersiveShellComponentWithGITSite(this);
}
