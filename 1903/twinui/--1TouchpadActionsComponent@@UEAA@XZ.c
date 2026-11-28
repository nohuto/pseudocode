/*
 * XREFs of ??1TouchpadActionsComponent@@UEAA@XZ @ 0x1803F6F68
 * Callers:
 *     ??_GTouchpadActionsComponent@@UEAAPEAXI@Z @ 0x1803F7000 (--_GTouchpadActionsComponent@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x180112710 (--1CImmersiveShellComponent@@UEAA@XZ.c)
 */

void __fastcall TouchpadActionsComponent::~TouchpadActionsComponent(TouchpadActionsComponent *this)
{
  ITouchpadVolumeGestureHandler *ptr; // rcx
  ITouchpadActionsGestureHandler *v3; // rcx

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_touchpadActionsManager);
  ptr = this->m_touchpadVolumeGestureHandler.ptr_;
  if ( ptr )
  {
    this->m_touchpadVolumeGestureHandler.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v3 = this->m_touchpadGestureHandler.ptr_;
  if ( v3 )
  {
    this->m_touchpadGestureHandler.ptr_ = 0LL;
    v3->Release(v3);
  }
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->marshaller_);
  CImmersiveShellComponent::~CImmersiveShellComponent(&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
