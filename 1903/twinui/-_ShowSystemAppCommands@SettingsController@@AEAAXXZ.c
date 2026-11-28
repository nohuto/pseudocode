/*
 * XREFs of ?_ShowSystemAppCommands@SettingsController@@AEAAXXZ @ 0x18037E078
 * Callers:
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x18037CE04 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 * Callees:
 *     ?AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z @ 0x18037AF1C (-AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z.c)
 *     ?_AddAppCommandElements@SettingsController@@AEAAXXZ @ 0x18037D534 (-_AddAppCommandElements@SettingsController@@AEAAXXZ.c)
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x18037E3A0 (-_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_C.c)
 *     ?GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEA_N@Z @ 0x180385518 (-GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIP.c)
 */

void __fastcall SettingsController::_ShowSystemAppCommands(SettingsController *this)
{
  const wchar_t *pszStringData; // rsi
  SettingsUI *pe; // rbx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rbx
  AppInfo *ptr; // rdx
  __int64 v7; // rdx
  const _GUID *v8; // r8

  pszStringData = 0LL;
  if ( CSettingsWidgetFactory::GetApplicationCommands(
         this->_spAppInfo.ptr_,
         &this->_rgAppWidgets,
         &this->_cAppWidgets,
         &this->_fEnableAccounts) >= 0 )
  {
    pe = this->_spSettingsUI._pe;
    v4 = StrToID(L"eApplicationPaneData");
    Descendent = DirectUI::Element::FindDescendent(pe, v4);
    if ( Descendent )
    {
      ptr = this->_spAppInfo.ptr_;
      if ( !this->_fSystemContext )
        pszStringData = ptr->_spszAppPublisher._pszStringData;
      SettingsUI::AddHeaderInfo(this->_spSettingsUI._pe, ptr->_spszAppName._pszStringData, pszStringData, 0);
      SettingsController::_AddAppCommandElements(this, v7, v8);
      SettingsController::_TransitionApplicationPaneContent(this, Descendent, TCT_SWITCH_LAYOUT);
    }
  }
}
