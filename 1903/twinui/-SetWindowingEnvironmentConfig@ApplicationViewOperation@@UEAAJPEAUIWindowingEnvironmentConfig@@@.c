/*
 * XREFs of ?SetWindowingEnvironmentConfig@ApplicationViewOperation@@UEAAJPEAUIWindowingEnvironmentConfig@@@Z @ 0x18012C2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ApplicationViewOperation::SetWindowingEnvironmentConfig(
        ApplicationViewOperation *this,
        IWindowingEnvironmentConfig *windowingEnvironmentConfig)
{
  IWindowingEnvironmentConfig *ptr; // rcx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v6; // [rsp+30h] [rbp+8h] BYREF

  if ( this->m_windowingEnvironmentConfig.ptr_ != windowingEnvironmentConfig )
  {
    v6.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)windowingEnvironmentConfig;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v6);
    ptr = this->m_windowingEnvironmentConfig.ptr_;
    this->m_windowingEnvironmentConfig.ptr_ = windowingEnvironmentConfig;
    if ( ptr )
      ptr->Release(ptr);
  }
  return 0LL;
}
