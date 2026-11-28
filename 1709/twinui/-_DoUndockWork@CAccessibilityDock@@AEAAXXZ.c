/*
 * XREFs of ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ @ 0x1800F660C
 * Callers:
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18002C510 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18002CB70 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 *     ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z @ 0x18002D290 (-OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z.c)
 *     ?OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z @ 0x18002D910 (-OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z.c)
 *     ?OnShellHookMessage@CAccessibilityDock@@UEAAJ_K_J@Z @ 0x180052D60 (-OnShellHookMessage@CAccessibilityDock@@UEAAJ_K_J@Z.c)
 *     ?UndockWindow@CAccessibilityDock@@UEAAJPEAUHWND__@@@Z @ 0x180166E60 (-UndockWindow@CAccessibilityDock@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z @ 0x1801671A4 (-_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAccessibilityDock::_DoUndockWork(CAccessibilityDock *this)
{
  this->_hwndDocked = 0LL;
  this->_cyDocked = 0;
  if ( this->_dwProxyLayoutManagerClientCookie )
  {
    ((void (__fastcall *)(IImmersiveLayout *))this->_spProxyLayoutManager.ptr_->UnregisterLayoutClient)(this->_spProxyLayoutManager.ptr_);
    this->_dwProxyLayoutManagerClientCookie = 0;
  }
  if ( this->_dwTrueLayoutManagerClientCookie )
  {
    ((void (__fastcall *)(IImmersiveLayout *))this->_spTrueLayoutManager.ptr_->UnregisterLayoutClient)(this->_spTrueLayoutManager.ptr_);
    this->_dwTrueLayoutManagerClientCookie = 0;
  }
}
