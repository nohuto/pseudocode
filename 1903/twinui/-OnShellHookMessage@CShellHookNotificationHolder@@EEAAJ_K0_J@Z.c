/*
 * XREFs of ?OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z @ 0x1800177E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellHookNotificationHolder::OnShellHookMessage(
        CShellHookNotificationHolder *this,
        unsigned __int64 ullNotifyMask,
        unsigned __int64 msg,
        __int64 msgParam)
{
  if ( (ullNotifyMask & this->_ullNotifyMask) != 0 )
    this->_spNotify.ptr_->OnShellHookMessage(this->_spNotify.ptr_, msg, msgParam);
  return 0LL;
}
