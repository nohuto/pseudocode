/*
 * XREFs of ??1CShellSnapComponent@@UEAA@XZ @ 0x1803B7C14
 * Callers:
 *     ??_GCShellSnapComponent@@UEAAPEAXI@Z @ 0x1803B7FBC (--_GCShellSnapComponent@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCImmersiveShellComponent@@@Details@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180112628 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VCImmersive.c)
 */

void __fastcall CShellSnapComponent::~CShellSnapComponent(CShellSnapComponent *this)
{
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *p_m_windowSnappingListeners; // rdi
  Microsoft::WRL::ComPtr<IGITCookieObject> *parray; // rcx
  IImmersiveWindowManager *v4; // rsi
  ISnapServiceProviderInternal *ptr; // rcx
  IWindowManagementEvents *v6; // rcx
  ITabletModePositionerManager *v7; // rcx
  IInputTracker *v8; // rcx
  ITabletModeController *v9; // rcx
  IMultitaskingViewServiceProvider *v10; // rcx
  ISnapAssistController *v11; // rcx
  ISnapHotkeyHandler *v12; // rcx

  p_m_windowSnappingListeners = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_windowSnappingListeners;
  parray = this->m_windowSnappingListeners._rgspCallbacks._parray;
  if ( parray )
  {
    v4 = 0LL;
    if ( p_m_windowSnappingListeners[3].ptr_ )
    {
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&p_m_windowSnappingListeners[2].ptr_[(_QWORD)v4]);
        v4 = (IImmersiveWindowManager *)((char *)v4 + 1);
      }
      while ( v4 < p_m_windowSnappingListeners[3].ptr_ );
      parray = (Microsoft::WRL::ComPtr<IGITCookieObject> *)p_m_windowSnappingListeners[2].ptr_;
    }
    CoTaskMemFree(parray);
    p_m_windowSnappingListeners[2].ptr_ = 0LL;
  }
  p_m_windowSnappingListeners[3].ptr_ = 0LL;
  p_m_windowSnappingListeners[5].ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_m_windowSnappingListeners);
  ptr = this->_spSnapServiceProvider.ptr_;
  if ( ptr )
  {
    this->_spSnapServiceProvider.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v6 = this->_spWindowManagementEvents.ptr_;
  if ( v6 )
  {
    this->_spWindowManagementEvents.ptr_ = 0LL;
    v6->Release(v6);
  }
  v7 = this->_spTabletModePositionerManager.ptr_;
  if ( v7 )
  {
    this->_spTabletModePositionerManager.ptr_ = 0LL;
    v7->Release(v7);
  }
  v8 = this->_spInputTracker.ptr_;
  if ( v8 )
  {
    this->_spInputTracker.ptr_ = 0LL;
    v8->Release(v8);
  }
  v9 = this->_spTabletModeController.ptr_;
  if ( v9 )
  {
    this->_spTabletModeController.ptr_ = 0LL;
    v9->Release(v9);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spSettingsCache);
  v10 = this->_spMultitaskingViewServiceProvider.ptr_;
  if ( v10 )
  {
    this->_spMultitaskingViewServiceProvider.ptr_ = 0LL;
    v10->Release(v10);
  }
  v11 = this->_spSnapAssistController.ptr_;
  if ( v11 )
  {
    this->_spSnapAssistController.ptr_ = 0LL;
    v11->Release(v11);
  }
  v12 = this->_spHotkeyHandler.ptr_;
  if ( v12 )
  {
    this->_spHotkeyHandler.ptr_ = 0LL;
    v12->Release(v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spWindowModel);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spViewCollection);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spMonManager);
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent>>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent>>(&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent> >);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spunkSite);
}
