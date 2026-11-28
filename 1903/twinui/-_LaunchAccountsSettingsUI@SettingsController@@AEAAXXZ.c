/*
 * XREFs of ?_LaunchAccountsSettingsUI@SettingsController@@AEAAXXZ @ 0x18037DA04
 * Callers:
 *     ?_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18037D868 (-_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z @ 0x18037EE3C (-Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z.c)
 *     ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x18037F3F4 (-Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 */

void __fastcall SettingsController::_LaunchAccountsSettingsUI(SettingsController *this)
{
  AccountsSettingsUI *v1; // rbx
  AccountsSettingsUI *pAccountsSettingsUI; // [rsp+30h] [rbp+8h] BYREF

  if ( AccountsSettingsUI::Create(this->_spAppInfo.ptr_, this->_spHostWindow.ptr_, 0, &pAccountsSettingsUI) >= 0 )
  {
    v1 = pAccountsSettingsUI;
    if ( AccountsSettingsUI::Show(pAccountsSettingsUI, 0LL) < 0 )
      v1->_spHostWindow.ptr_->Destroy(v1->_spHostWindow.ptr_);
  }
}
