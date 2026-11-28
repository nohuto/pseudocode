/*
 * XREFs of ?_ShowSystemAppCommands@SettingsController@@AEAAXXZ @ 0x1803AD768
 * Callers:
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x1803AC774 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 * Callees:
 *     ?AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z @ 0x1803AAB30 (-AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z.c)
 *     ?_AddAppCommandElements@SettingsController@@AEAAXXZ @ 0x1803ACDAC (-_AddAppCommandElements@SettingsController@@AEAAXXZ.c)
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1803ADA78 (-_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_C.c)
 *     ?GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEA_N@Z @ 0x1803B430C (-GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIP.c)
 */

void __fastcall SettingsController::_ShowSystemAppCommands(SettingsController *this)
{
  wchar_t *pszStringData; // rsi
  SettingsUI *pe; // rbx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rbx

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
      if ( !this->_fSystemContext )
        pszStringData = this->_spAppInfo.ptr_->_spszAppPublisher._pszStringData;
      SettingsUI::AddHeaderInfo(
        this->_spSettingsUI._pe,
        this->_spAppInfo.ptr_->_spszAppName._pszStringData,
        pszStringData,
        0);
      SettingsController::_AddAppCommandElements(this);
      SettingsController::_TransitionApplicationPaneContent(this, Descendent, TCT_SWITCH_LAYOUT);
    }
  }
}
