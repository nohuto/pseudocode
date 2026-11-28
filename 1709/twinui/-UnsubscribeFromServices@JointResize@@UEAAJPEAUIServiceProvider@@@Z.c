/*
 * XREFs of ?UnsubscribeFromServices@JointResize@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802AABB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x1801E356C (-Unregister@SmartCookie@@QEAAJXZ.c)
 */

__int64 __fastcall JointResize::UnsubscribeFromServices(JointResize *this, HWND__ **__formal)
{
  IApplicationView *ptr; // rcx
  IApplicationView *v4; // rcx
  IPriviledgedPositioner *v5; // rcx
  IPriviledgedPositioner *v6; // rcx

  ptr = this->m_primaryView.ptr_;
  if ( ptr )
  {
    ptr->GetThumbnailWindow(ptr, __formal);
    v4 = this->m_primaryView.ptr_;
    if ( v4 )
    {
      this->m_primaryView.ptr_ = 0LL;
      v4->Release(v4);
    }
  }
  v5 = this->m_priviledgedPositioner.ptr_;
  if ( v5 )
  {
    v5->__vftable[1].MaximizeWindow(
      v5,
      (HWND__ *)((unsigned __int64)&this->_rgPublish._parrayT & -(__int64)(this != (JointResize *)24)));
    v6 = this->m_priviledgedPositioner.ptr_;
    if ( v6 )
    {
      this->m_priviledgedPositioner.ptr_ = 0LL;
      v6->Release(v6);
    }
  }
  SmartCookie::Unregister((SmartCookie *)&this->m_workArea.right);
  return 0LL;
}
