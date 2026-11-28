/*
 * XREFs of ?SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ @ 0x1803AE8F0
 * Callers:
 *     ?Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x1803AB380 (-Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_ShowAppCommands@SettingsController@@AEAAX_N@Z @ 0x1803AD508 (-_ShowAppCommands@SettingsController@@AEAAX_N@Z.c)
 *     ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x1803AE918 (-Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x1803B0D38 (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AccountsSettingsUI::SetDefaultFocusableElement(AccountsSettingsUI *this)
{
  DirectUI::Element *peDefaultAppPaneFocusElement; // rcx

  peDefaultAppPaneFocusElement = this->_peDefaultAppPaneFocusElement;
  if ( peDefaultAppPaneFocusElement )
    peDefaultAppPaneFocusElement->SetKeyFocus(peDefaultAppPaneFocusElement);
}
