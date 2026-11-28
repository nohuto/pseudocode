/*
 * XREFs of ??4AgileGitPtr@@QEAAAEAV0@AEBV0@@Z @ 0x1802DAB44
 * Callers:
 *     ?SetCurrentMediaPlaybackDataSource@CSessionManagerEventHandler@@QEAAJPEAUIMediaPlaybackDataSource@@@Z @ 0x18041158C (-SetCurrentMediaPlaybackDataSource@CSessionManagerEventHandler@@QEAAJPEAUIMediaPlaybackDataSourc.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

AgileGitPtr *__fastcall AgileGitPtr::operator=(AgileGitPtr *this, const AgileGitPtr *__that)
{
  IAgileReference *ptr; // rax
  IAgileReference *v4; // rbx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v6; // [rsp+40h] [rbp+8h] BYREF

  ptr = this->m_agileRef.ptr_;
  v4 = __that->m_agileRef.ptr_;
  if ( this->m_agileRef.ptr_ != __that->m_agileRef.ptr_ )
  {
    if ( v4 )
    {
      v4->AddRef(__that->m_agileRef.ptr_);
      ptr = this->m_agileRef.ptr_;
    }
    v6.ptr_ = (ICallingProcessInfo *)ptr;
    this->m_agileRef.ptr_ = v4;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v6);
  }
  return this;
}
