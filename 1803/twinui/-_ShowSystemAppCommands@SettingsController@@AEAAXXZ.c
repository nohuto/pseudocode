/*
 * XREFs of ?_ShowSystemAppCommands@SettingsController@@AEAAXXZ @ 0x1802FC928
 * Callers:
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x1802FB7E4 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 * Callees:
 *     ?AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z @ 0x1802F9D90 (-AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z.c)
 *     ?_AddAppCommandElements@SettingsController@@AEAAXXZ @ 0x1802FBF64 (-_AddAppCommandElements@SettingsController@@AEAAXXZ.c)
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1802FCC34 (-_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_C.c)
 *     ?GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEA_N@Z @ 0x180303708 (-GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIP.c)
 */

void __fastcall SettingsController::_ShowSystemAppCommands(SettingsController *this)
{
  const unsigned __int16 *v2; // rsi
  DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rbx
  __int64 v6; // rdx

  v2 = 0LL;
  if ( (int)CSettingsWidgetFactory::GetApplicationCommands(
              *((struct AppInfo **)this + 8),
              (struct CSettingsWidget ***)this + 30,
              (unsigned int *)this + 62,
              (bool *)this + 252) >= 0 )
  {
    v3 = (DirectUI::Element *)*((_QWORD *)this + 24);
    v4 = StrToID(L"eApplicationPaneData");
    Descendent = DirectUI::Element::FindDescendent(v3, v4);
    if ( Descendent )
    {
      v6 = *((_QWORD *)this + 8);
      if ( !*((_BYTE *)this + 72) )
        v2 = *(const unsigned __int16 **)(v6 + 128);
      SettingsUI::AddHeaderInfo(*((SettingsUI **)this + 24), *(const unsigned __int16 **)(v6 + 104), v2, 0);
      SettingsController::_AddAppCommandElements(this);
      SettingsController::_TransitionApplicationPaneContent(this, Descendent, 0LL);
    }
  }
}
