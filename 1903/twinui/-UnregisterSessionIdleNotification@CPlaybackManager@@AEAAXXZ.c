/*
 * XREFs of ?UnregisterSessionIdleNotification@CPlaybackManager@@AEAAXXZ @ 0x180357B24
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180062270 (-SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180357B60 (-UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CPlaybackManager::UnregisterSessionIdleNotification(CPlaybackManager *this)
{
  if ( this->_dwSessionIdleCookie )
  {
    ((void (__fastcall *)(IImmersiveSessionIdleDetector *))this->_spSessionDetector.ptr_->Unregister)(this->_spSessionDetector.ptr_);
    this->_dwSessionIdleCookie = 0;
  }
}
