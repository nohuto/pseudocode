/*
 * XREFs of ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x180381BB4
 * Callers:
 *     ?OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803812C0 (-OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ @ 0x18037B780 (-RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ.c)
 *     ?SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ @ 0x18037B934 (-SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ.c)
 *     ?AddDescription@AccountsSettingsUI@@QEAAJPEBG@Z @ 0x18037EB6C (-AddDescription@AccountsSettingsUI@@QEAAJPEBG@Z.c)
 *     ?AddErrorHeaderInfo@AccountsSettingsUI@@QEAAXK@Z @ 0x18037EC00 (-AddErrorHeaderInfo@AccountsSettingsUI@@QEAAXK@Z.c)
 *     ?_AddAccountCommandElements@AccountsSettingsController@@AEAAXXZ @ 0x180381470 (-_AddAccountCommandElements@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_AddAppAccountProviderElements@AccountsSettingsController@@AEAAXXZ @ 0x18038152C (-_AddAppAccountProviderElements@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_AddAppCredentialElements@AccountsSettingsController@@AEAAXXZ @ 0x180381654 (-_AddAppCredentialElements@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_AddProviderAddAccountLink@AccountsSettingsController@@AEAAXXZ @ 0x18038177C (-_AddProviderAddAccountLink@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_StopTimers@AccountsSettingsController@@AEAAXXZ @ 0x1803820C8 (-_StopTimers@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x180382110 (-_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRAN.c)
 */

void __fastcall AccountsSettingsController::_ShowAppAccountSettings(AccountsSettingsController *this, bool fErrorMode)
{
  DirectUI::SimpleTimer *obj; // rax
  HACTION__ *hAction; // rbp
  AccountsSettingsUI *pe; // rbx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  AccountsSettingsUI *v9; // rbx
  DirectUI::Element *v10; // r14
  unsigned int v11; // edx
  AccountsSettingsUI *v12; // rax
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  DirectUI::AutoDefer defer; // [rsp+20h] [rbp-18h] BYREF

  if ( this->_fUIComplete )
    return;
  obj = this->_spShowProgressTimer._obj;
  this->_fUIComplete = 1;
  hAction = obj->_hAction;
  AccountsSettingsController::_StopTimers(this);
  pe = this->_spAccountsSettingsUI._pe;
  v7 = StrToID(L"eApplicationPaneData");
  Descendent = DirectUI::Element::FindDescendent(pe, v7);
  v9 = this->_spAccountsSettingsUI._pe;
  v10 = Descendent;
  if ( Descendent )
  {
    defer._dwCookie = 0;
    DirectUI::Element::StartDefer(v9, &defer._dwCookie);
    if ( fErrorMode )
    {
      v11 = this->_fAddAccountMode + 11405;
    }
    else
    {
      if ( this->_cAppWidgets || this->_cAppCredentialWidgets )
      {
        AccountsSettingsUI::AddDescription(this->_spAccountsSettingsUI._pe, this->_spszDescription._pszStringData);
        AccountsSettingsController::_AddAppAccountProviderElements(this);
        AccountsSettingsController::_AddAppCredentialElements(this);
        AccountsSettingsController::_AddProviderAddAccountLink(this);
        AccountsSettingsController::_AddAccountCommandElements(this);
        goto LABEL_10;
      }
      v11 = 11419;
    }
    AccountsSettingsUI::AddErrorHeaderInfo(this->_spAccountsSettingsUI._pe, v11);
LABEL_10:
    if ( defer._dwCookie )
      DirectUI::Element::EndDefer(v9, defer._dwCookie);
    AccountsSettingsController::_TransitionApplicationPaneContent(
      this,
      v10,
      (TRANSITION_CONTENT_TYPE)((hAction != 0LL) + 1));
    this->_spAccountsSettingsUI._pe->_peDefaultAppPaneFocusElement = this->_peFirstElement;
    v12 = this->_spAccountsSettingsUI._pe;
    if ( v12->_fInvokedByKeyboard )
    {
      v12->_fShowKeyFocus = 1;
      SettingsUI::RefreshShowKeyFocusState(this->_spAccountsSettingsUI._pe);
      AccountsSettingsUI::SetDefaultFocusableElement(this->_spAccountsSettingsUI._pe);
    }
    return;
  }
  v13 = StrToID(L"eApplicationPaneEmpty");
  v14 = DirectUI::Element::FindDescendent(v9, v13);
  if ( v14 )
    AccountsSettingsController::_TransitionApplicationPaneContent(this, v14, TCT_SWITCH_LAYOUT);
}
