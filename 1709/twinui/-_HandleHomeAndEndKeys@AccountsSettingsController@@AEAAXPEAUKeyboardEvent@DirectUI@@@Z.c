/*
 * XREFs of ?_HandleHomeAndEndKeys@AccountsSettingsController@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1803B0A4C
 * Callers:
 *     ?OnListenedInput@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1803B06D0 (-OnListenedInput@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ @ 0x1803AE784 (-RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ.c)
 */

void __fastcall AccountsSettingsController::_HandleHomeAndEndKeys(
        AccountsSettingsController *this,
        DirectUI::KeyboardEvent *pKbEvent)
{
  DirectUI::Element *peFirstElement; // rcx

  if ( pKbEvent->ch == 36 )
  {
    if ( !this->_peFirstElement )
      return;
    this->_spAccountsSettingsUI._pe->_fShowKeyFocus = 1;
    SettingsUI::RefreshShowKeyFocusState(this->_spAccountsSettingsUI._pe);
    peFirstElement = this->_peFirstElement;
    goto LABEL_7;
  }
  if ( pKbEvent->ch == 35 && this->_peLastElement )
  {
    this->_spAccountsSettingsUI._pe->_fShowKeyFocus = 1;
    SettingsUI::RefreshShowKeyFocusState(this->_spAccountsSettingsUI._pe);
    peFirstElement = this->_peLastElement;
LABEL_7:
    peFirstElement->SetKeyFocus(peFirstElement);
    pKbEvent->fHandled = 1;
  }
}
