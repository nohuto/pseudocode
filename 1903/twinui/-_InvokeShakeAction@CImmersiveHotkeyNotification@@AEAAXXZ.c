/*
 * XREFs of ?_InvokeShakeAction@CImmersiveHotkeyNotification@@AEAAXXZ @ 0x180267134
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x18009DE40 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CImmersiveHotkeyNotification::_InvokeShakeAction(CImmersiveHotkeyNotification *this)
{
  HWND ForegroundWindow; // rax
  ZBID zbid; // [rsp+38h] [rbp+10h] BYREF

  ForegroundWindow = GetForegroundWindow();
  if ( (unsigned int)GetWindowBand(ForegroundWindow, &zbid) )
  {
    if ( zbid == ZBID_DESKTOP )
      this->_spAppManager.ptr_->SwitchToDesktopOnMonitor(
        this->_spAppManager.ptr_,
        0LL,
        IDSO_FULLSCREEN_SWITCH_ON_INVOKE_MONITOR|IDSO_NO_FOREGROUND_MOVE|IDSO_ACTIVATE_DESKTOP_ON_INVOKE_MONITOR);
  }
}
