/*
 * XREFs of ?_ShowAppCommands@SettingsController@@AEAAX_N@Z @ 0x18037DDB4
 * Callers:
 *     ?OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18037D230 (-OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z @ 0x18037AF1C (-AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z.c)
 *     ?RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ @ 0x18037B780 (-RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ.c)
 *     ?SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ @ 0x18037B934 (-SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ.c)
 *     ?_AddAppCommandElements@SettingsController@@AEAAXXZ @ 0x18037D534 (-_AddAppCommandElements@SettingsController@@AEAAXXZ.c)
 *     ?_StopTimers@SettingsController@@AEAAXXZ @ 0x18037E358 (-_StopTimers@SettingsController@@AEAAXXZ.c)
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x18037E3A0 (-_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_C.c)
 */

void __fastcall SettingsController::_ShowAppCommands(SettingsController *this, bool fErrorMode)
{
  DirectUI::SimpleTimer *obj; // rax
  HACTION__ *hAction; // rsi
  SettingsUI *pe; // rbx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  SettingsUI *v9; // rbx
  DirectUI::Element *v10; // r14
  __int64 v11; // rdx
  const _GUID *v12; // r8
  SettingsUI *v13; // rcx
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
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
    v9 = this->_spSettingsUI._pe;
    v10 = Descendent;
    if ( Descendent )
    {
      defer._dwCookie = 0;
      DirectUI::Element::StartDefer(v9, &defer._dwCookie);
      SettingsUI::AddHeaderInfo(
        this->_spSettingsUI._pe,
        this->_spAppInfo.ptr_->_spszAppName._pszStringData,
        this->_spAppInfo.ptr_->_spszAppPublisher._pszStringData,
        fErrorMode);
      SettingsController::_AddAppCommandElements(this, v11, v12);
      if ( defer._dwCookie )
        DirectUI::Element::EndDefer(v9, defer._dwCookie);
      SettingsController::_TransitionApplicationPaneContent(this, v10, (TRANSITION_CONTENT_TYPE)((hAction != 0LL) + 1));
      v13 = this->_spSettingsUI._pe;
      if ( v13->_fInvokedByKeyboard )
      {
        v13->_fShowKeyFocus = 1;
        SettingsUI::RefreshShowKeyFocusState((AccountsSettingsUI *)this->_spSettingsUI._pe);
        v13 = this->_spSettingsUI._pe;
      }
      v13->_peDefaultAppPaneFocusElement = this->_peFirstAppButton;
      AccountsSettingsUI::SetDefaultFocusableElement((AccountsSettingsUI *)this->_spSettingsUI._pe);
    }
    else
    {
      v14 = StrToID(L"eApplicationPaneEmpty");
      v15 = DirectUI::Element::FindDescendent(v9, v14);
      if ( v15 )
        SettingsController::_TransitionApplicationPaneContent(this, v15, TCT_SWITCH_LAYOUT);
    }
  }
}
