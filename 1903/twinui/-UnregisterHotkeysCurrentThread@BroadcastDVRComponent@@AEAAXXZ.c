/*
 * XREFs of ?UnregisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAXXZ @ 0x180057848
 * Callers:
 *     ?RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N0@Z @ 0x180056DA4 (-RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N0@Z.c)
 *     ?UnsubscribeFromServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x180185D70 (-UnsubscribeFromServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall BroadcastDVRComponent::UnregisterHotkeysCurrentThread(BroadcastDVRComponent *this)
{
  IPrivilegedHotkeyOperations *ptr; // rcx

  if ( this->_dwHotKeyNotificationCookie )
  {
    ptr = this->_spHotkeyService.ptr_;
    if ( ptr )
    {
      ((void (__fastcall *)(IPrivilegedHotkeyOperations *))ptr->UnrequestPrivilegedHotkeys)(ptr);
      this->_dwHotKeyNotificationCookie = 0;
      this->_eHotkeyRegistrations = NoneRegistered;
    }
  }
}
