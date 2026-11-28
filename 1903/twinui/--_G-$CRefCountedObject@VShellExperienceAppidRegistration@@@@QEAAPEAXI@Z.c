/*
 * XREFs of ??_G?$CRefCountedObject@VShellExperienceAppidRegistration@@@@QEAAPEAXI@Z @ 0x180112A50
 * Callers:
 *     ?Release@?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEAAKXZ @ 0x180045E90 (-Release@-$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
CRefCountedObject<ShellExperienceAppidRegistration> *__fastcall CRefCountedObject<ShellExperienceAppidRegistration>::`scalar deleting destructor'(
        CRefCountedObject<ShellExperienceAppidRegistration> *this)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher *ptr; // rcx
  Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher *v3; // rcx

  ptr = this->_viewEventDispatcher.ptr_;
  if ( ptr )
    ((void (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher *, __int64))ptr->UnregisterForViewEvents)(
      ptr,
      this->_viewEventDispatcherToken.value);
  v3 = this->_viewEventDispatcher.ptr_;
  if ( v3 )
  {
    this->_viewEventDispatcher.ptr_ = 0LL;
    v3->Release(v3);
  }
  WindowsDeleteString(this->_aumid.hstr_);
  this->_aumid.hstr_ = 0LL;
  operator delete(this);
  return this;
}
