/*
 * XREFs of ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ @ 0x180116C88
 * Callers:
 *     ?OnShellHookMessage@CAccessibilityDock@@UEAAJ_K_J@Z @ 0x18002FF70 (-OnShellHookMessage@CAccessibilityDock@@UEAAJ_K_J@Z.c)
 *     ?UndockWindow@CAccessibilityDock@@UEAAJPEAUHWND__@@@Z @ 0x180116A70 (-UndockWindow@CAccessibilityDock@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z @ 0x180116E40 (-_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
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
