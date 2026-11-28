/*
 * XREFs of ?_IsInImmersiveAppOrLauncher@CLauncherTipContextMenu@@AEAA_NXZ @ 0x1802CB50C
 * Callers:
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z @ 0x1802CAF08 (-_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureImmersiveModeCheck@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802CA37C (-_EnsureImmersiveModeCheck@CLauncherTipContextMenu@@AEAAJXZ.c)
 */

char __fastcall CLauncherTipContextMenu::_IsInImmersiveAppOrLauncher(CLauncherTipContextMenu *this)
{
  char v2; // bl
  int fLauncherIsVisible; // [rsp+38h] [rbp+10h] BYREF
  IMM_SYSTEM_MODE mode; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( CLauncherTipContextMenu::_EnsureImmersiveModeCheck(this) >= 0
    && this->_spLauncher.ptr_->IsVisible(this->_spLauncher.ptr_, &fLauncherIsVisible) >= 0 )
  {
    if ( fLauncherIsVisible )
    {
      return 1;
    }
    else if ( this->_spSystemMode.ptr_->GetMode(this->_spSystemMode.ptr_, &mode) >= 0 )
    {
      return mode == ISM_IMMERSIVE;
    }
  }
  return v2;
}
