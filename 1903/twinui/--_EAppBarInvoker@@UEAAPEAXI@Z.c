/*
 * XREFs of ??_EAppBarInvoker@@UEAAPEAXI@Z @ 0x1801F6DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

AppBarInvoker *__fastcall AppBarInvoker::`vector deleting destructor'(AppBarInvoker *this, char a2)
{
  IShellTaskScheduler *ptr; // rcx

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spHint);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_targetApp);
  ptr = this->m_scheduler.ptr_;
  if ( ptr )
  {
    this->m_scheduler.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spunkSite);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
