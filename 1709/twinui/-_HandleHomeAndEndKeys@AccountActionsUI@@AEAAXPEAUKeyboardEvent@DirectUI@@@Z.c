/*
 * XREFs of ?_HandleHomeAndEndKeys@AccountActionsUI@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1803B21A8
 * Callers:
 *     ?OnListenedInput@AccountActionsUI@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1803B1C90 (-OnListenedInput@AccountActionsUI@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_RefreshShowKeyFocusState@AccountActionsUI@@AEAAX_N@Z @ 0x1803B23A8 (-_RefreshShowKeyFocusState@AccountActionsUI@@AEAAX_N@Z.c)
 */

void __fastcall AccountActionsUI::_HandleHomeAndEndKeys(AccountActionsUI *this, DirectUI::KeyboardEvent *pKbEvent)
{
  DirectUI::Element *peFirstActionButton; // rcx

  if ( pKbEvent->ch == 36 )
  {
    if ( !this->_peFirstActionButton )
      return;
    AccountActionsUI::_RefreshShowKeyFocusState(this, (bool)pKbEvent);
    peFirstActionButton = this->_peFirstActionButton;
    goto LABEL_7;
  }
  if ( pKbEvent->ch == 35 && this->_peLastActionButton )
  {
    AccountActionsUI::_RefreshShowKeyFocusState(this, (bool)pKbEvent);
    peFirstActionButton = this->_peLastActionButton;
LABEL_7:
    peFirstActionButton->SetKeyFocus(peFirstActionButton);
    pKbEvent->fHandled = 1;
  }
}
