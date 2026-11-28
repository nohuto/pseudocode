/*
 * XREFs of ?UnregisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAXXZ @ 0x18003997C
 * Callers:
 *     ?RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N0@Z @ 0x18003BC90 (-RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N0@Z.c)
 *     ?UnsubscribeFromServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801D1D10 (-UnsubscribeFromServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
