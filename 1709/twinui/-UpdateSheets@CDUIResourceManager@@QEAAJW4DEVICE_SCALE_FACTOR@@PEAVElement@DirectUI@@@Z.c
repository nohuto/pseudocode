/*
 * XREFs of ?UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z @ 0x18047258C
 * Callers:
 *     ?UpdateStyleSheets@CAppListTileFactory@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1802BC030 (-UpdateStyleSheets@CAppListTileFactory@@UEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_RefreshScale@SettingsUI@@AEAAXXZ @ 0x1803AB4C0 (-_RefreshScale@SettingsUI@@AEAAXXZ.c)
 *     ?_RefreshScale@AccountsSettingsUI@@AEAAXXZ @ 0x1803AEA7C (-_RefreshScale@AccountsSettingsUI@@AEAAXXZ.c)
 *     ?_RefreshScale@AccountActionsUI@@AEAAXXZ @ 0x1803B2364 (-_RefreshScale@AccountActionsUI@@AEAAXXZ.c)
 *     ?_SetMonitorPreference@CFlowBase@@IEAAJPEAUIPopupWindow@@PEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x1803D4F10 (-_SetMonitorPreference@CFlowBase@@IEAAJPEAUIPopupWindow@@PEAUIImmersiveMonitor@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180472474 (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 */

HRESULT __fastcall CDUIResourceManager::UpdateSheets(
        CDUIResourceManager *this,
        DEVICE_SCALE_FACTOR scaleFactor,
        DirectUI::Element *pe)
{
  HRESULT result; // eax
  DirectUI::DUIXmlParser *pParser; // [rsp+48h] [rbp+20h] BYREF

  result = CDUIResourceManager::ReloadParser(this, scaleFactor, &pParser);
  if ( result >= 0 )
  {
    if ( pe )
      return DirectUI::DUIXmlParser::UpdateSheets(pParser, pe);
  }
  return result;
}
