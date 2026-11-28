/*
 * XREFs of ?put_InvocationPoint@CLauncherUIOptions@@UEAAJPEAU?$IReference@UPoint@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x1801667C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLauncherUIOptions::put_InvocationPoint(
        CLauncherUIOptions *this,
        Windows::Foundation::IReference<Windows::Foundation::Point> *value)
{
  Windows::Foundation::IReference<Windows::Foundation::Point> *ptr; // rcx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v6; // [rsp+30h] [rbp+8h] BYREF

  if ( this->m_invocationPoint.ptr_ != value )
  {
    v6.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)value;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v6);
    ptr = this->m_invocationPoint.ptr_;
    this->m_invocationPoint.ptr_ = value;
    if ( ptr )
      ptr->Release(ptr);
  }
  return 0LL;
}
