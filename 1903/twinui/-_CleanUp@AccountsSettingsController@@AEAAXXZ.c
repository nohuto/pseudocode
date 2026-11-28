/*
 * XREFs of ?_CleanUp@AccountsSettingsController@@AEAAXXZ @ 0x1803817E0
 * Callers:
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x180380BE4 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ?OnDismissCommand@AccountsSettingsController@@QEAAJPEAUIPopupWindow@@@Z @ 0x180381260 (-OnDismissCommand@AccountsSettingsController@@QEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x18031CE88 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?_StopTimers@AccountsSettingsController@@AEAAXXZ @ 0x1803820C8 (-_StopTimers@AccountsSettingsController@@AEAAXXZ.c)
 */

void __fastcall AccountsSettingsController::_CleanUp(AccountsSettingsController *this)
{
  AccountsSettingsUI *pe; // rcx

  AccountsSettingsController::_StopTimers(this);
  pe = this->_spAccountsSettingsUI._pe;
  if ( pe )
  {
    DirectUI::Element::RemoveListener(pe, &this->CSafeElementListenerCB);
    CSafeElementPtr<DirectUI::Element>::Unassign((CSafeElementPtr<SettingsUI> *)&this->_spAccountsSettingsUI);
  }
}
