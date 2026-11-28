/*
 * XREFs of ?_ShowAppCommands@SettingsController@@AEAAX_N@Z @ 0x1803AD508
 * Callers:
 *     ?OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803ACAF0 (-OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z @ 0x1803AAB30 (-AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z.c)
 *     ?_AddAppCommandElements@SettingsController@@AEAAXXZ @ 0x1803ACDAC (-_AddAppCommandElements@SettingsController@@AEAAXXZ.c)
 *     ?_StopTimers@SettingsController@@AEAAXXZ @ 0x1803ADA34 (-_StopTimers@SettingsController@@AEAAXXZ.c)
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1803ADA78 (-_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_C.c)
 *     ?RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ @ 0x1803AE784 (-RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ.c)
 *     ?SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ @ 0x1803AE8F0 (-SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ.c)
 */

void __fastcall SettingsController::_ShowAppCommands(SettingsController *this, bool fErrorMode)
{
  DirectUI::SimpleTimer *obj; // rax
  HACTION__ *hAction; // rsi
  SettingsUI *pe; // rbx
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rbx
  SettingsUI *v9; // rcx
  SettingsUI *v10; // rax
  SettingsUI *v11; // rbx
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rax
  DirectUI::AutoDefer defer; // [rsp+20h] [rbp-18h] BYREF

  if ( !this->_fUIComplete )
  {
    obj = this->_spShowProgressTimer._obj;
    this->_fUIComplete = 1;
    hAction = obj->_hAction;
    SettingsController::_StopTimers(this);
    pe = this->_spSettingsUI._pe;
    v7 = StrToID(L"eApplicationPaneData");
    Descendent = DirectUI::Element::FindDescendent(pe, v7);
    if ( Descendent )
    {
      v9 = this->_spSettingsUI._pe;
      defer._dwCookie = 0;
      defer._pElement = v9;
      DirectUI::Element::StartDefer(v9, &defer._dwCookie);
      SettingsUI::AddHeaderInfo(
        this->_spSettingsUI._pe,
        this->_spAppInfo.ptr_->_spszAppName._pszStringData,
        this->_spAppInfo.ptr_->_spszAppPublisher._pszStringData,
        fErrorMode);
      SettingsController::_AddAppCommandElements(this);
      if ( defer._dwCookie )
        DirectUI::Element::EndDefer(defer._pElement, defer._dwCookie);
      SettingsController::_TransitionApplicationPaneContent(
        this,
        Descendent,
        (TRANSITION_CONTENT_TYPE)((hAction != 0LL) + 1));
      v10 = this->_spSettingsUI._pe;
      if ( v10->_fInvokedByKeyboard )
      {
        v10->_fShowKeyFocus = 1;
        SettingsUI::RefreshShowKeyFocusState((AccountsSettingsUI *)this->_spSettingsUI._pe);
      }
      this->_spSettingsUI._pe->_peDefaultAppPaneFocusElement = this->_peFirstAppButton;
      AccountsSettingsUI::SetDefaultFocusableElement((AccountsSettingsUI *)this->_spSettingsUI._pe);
    }
    else
    {
      v11 = this->_spSettingsUI._pe;
      v12 = StrToID(L"eApplicationPaneEmpty");
      v13 = DirectUI::Element::FindDescendent(v11, v12);
      if ( v13 )
        SettingsController::_TransitionApplicationPaneContent(this, v13, TCT_SWITCH_LAYOUT);
    }
  }
}
