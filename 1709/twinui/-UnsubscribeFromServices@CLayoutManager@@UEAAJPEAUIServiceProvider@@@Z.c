/*
 * XREFs of ?UnsubscribeFromServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802CC170
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutManager::UnsubscribeFromServices(CLayoutManager *this, IServiceProvider *__formal)
{
  IUnknown *ptr; // rcx

  ptr = this->_spunkDirectSite.ptr_;
  if ( ptr )
  {
    this->_spunkDirectSite.ptr_ = 0LL;
    ((void (__fastcall *)(IUnknown *, IServiceProvider *))ptr->Release)(ptr, __formal);
  }
  *(&this->_dwGITCookie + 1) = 0;
  return 0LL;
}
