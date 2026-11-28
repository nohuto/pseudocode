/*
 * XREFs of ?UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z @ 0x1803EF550
 * Callers:
 *     ?UpdateStyleSheets@CAppListTileFactory@@UEAAJPEAVElement@DirectUI@@@Z @ 0x18028FF60 (-UpdateStyleSheets@CAppListTileFactory@@UEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_RefreshScale@SettingsUI@@AEAAXXZ @ 0x18035B0A4 (-_RefreshScale@SettingsUI@@AEAAXXZ.c)
 *     ?_RefreshScale@AccountsSettingsUI@@AEAAXXZ @ 0x18035EC1C (-_RefreshScale@AccountsSettingsUI@@AEAAXXZ.c)
 *     ?_RefreshScale@AccountActionsUI@@AEAAXXZ @ 0x180362A0C (-_RefreshScale@AccountActionsUI@@AEAAXXZ.c)
 *     ?_SetMonitorPreference@CFlowBase@@IEAAJPEAUIPopupWindow@@PEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x180387800 (-_SetMonitorPreference@CFlowBase@@IEAAJPEAUIPopupWindow@@PEAUIImmersiveMonitor@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1803EF40C (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 */

int __fastcall CDUIResourceManager::UpdateSheets(HWND *this, enum DEVICE_SCALE_FACTOR a2, struct DirectUI::Element *a3)
{
  int result; // eax
  struct DirectUI::DUIXmlParser *v6; // [rsp+48h] [rbp+20h] BYREF

  result = CDUIResourceManager::ReloadParser((CDUIResourceManager *)this, a2, &v6);
  if ( result >= 0 )
  {
    if ( a3 )
    {
      DirectUI::DUIXmlParser::SetRootWindowForTheming(v6, this[8]);
      return DirectUI::DUIXmlParser::UpdateSheets(v6, a3);
    }
  }
  return result;
}
