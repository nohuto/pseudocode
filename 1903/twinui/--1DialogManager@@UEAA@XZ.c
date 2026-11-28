/*
 * XREFs of ??1DialogManager@@UEAA@XZ @ 0x1801F0A20
 * Callers:
 *     ??_EDialogManager@@UEAAPEAXI@Z @ 0x1801F0B08 (--_EDialogManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18006C498 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VFtmBase@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DialogManager::~DialogManager(DialogManager *this)
{
  IPrivilegedForegroundOperations *ptr; // rcx
  IPrivilegedWindowOwnershipOperations *v3; // rcx
  Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectProviderForWindow *v4; // rcx

  ptr = this->m_privilegedForegroundOperations.ptr_;
  if ( ptr )
  {
    this->m_privilegedForegroundOperations.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v3 = this->m_privilegedWindowOwnershipOperations.ptr_;
  if ( v3 )
  {
    this->m_privilegedWindowOwnershipOperations.ptr_ = 0LL;
    v3->Release(v3);
  }
  v4 = this->m_experienceManagerRegistrar.ptr_;
  if ( v4 )
  {
    this->m_experienceManagerRegistrar.ptr_ = 0LL;
    v4->Release(v4);
  }
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >);
  CImmersiveShellComponentWithGITSite::~CImmersiveShellComponentWithGITSite(this);
}
