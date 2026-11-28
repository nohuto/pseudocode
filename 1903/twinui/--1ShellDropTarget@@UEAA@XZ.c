/*
 * XREFs of ??1ShellDropTarget@@UEAA@XZ @ 0x1801F0FB0
 * Callers:
 *     ??_EShellDropTarget@@UEAAPEAXI@Z @ 0x1801F10BC (--_EShellDropTarget@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x180112710 (--1CImmersiveShellComponent@@UEAA@XZ.c)
 */

void __fastcall ShellDropTarget::~ShellDropTarget(ShellDropTarget *this)
{
  IDragViewEventHandler *ptr; // rcx
  IDragViewTracker *v3; // rcx
  IDropOperationTargetPriv *v4; // rcx

  ptr = this->_spDragViewEventHandler.ptr_;
  if ( ptr )
  {
    this->_spDragViewEventHandler.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v3 = this->_spDragViewTracker.ptr_;
  if ( v3 )
  {
    this->_spDragViewTracker.ptr_ = 0LL;
    v3->Release(v3);
  }
  v4 = this->_spDragViewEventSource.ptr_;
  if ( v4 )
  {
    this->_spDragViewEventSource.ptr_ = 0LL;
    v4->Release(v4);
  }
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->marshaller_);
  CImmersiveShellComponent::~CImmersiveShellComponent(&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
