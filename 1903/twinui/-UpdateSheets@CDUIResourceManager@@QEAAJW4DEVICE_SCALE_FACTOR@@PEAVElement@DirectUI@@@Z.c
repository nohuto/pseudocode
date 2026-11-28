/*
 * XREFs of ?UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z @ 0x1804138F0
 * Callers:
 *     ?UpdateStyleSheets@CAppListTileFactory@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1802AC670 (-UpdateStyleSheets@CAppListTileFactory@@UEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_RefreshScale@SettingsUI@@AEAAXXZ @ 0x18037BAC4 (-_RefreshScale@SettingsUI@@AEAAXXZ.c)
 *     ?_RefreshScale@AccountsSettingsUI@@AEAAXXZ @ 0x18037F59C (-_RefreshScale@AccountsSettingsUI@@AEAAXXZ.c)
 *     ?_RefreshScale@AccountActionsUI@@AEAAXXZ @ 0x180383330 (-_RefreshScale@AccountActionsUI@@AEAAXXZ.c)
 *     ?_SetMonitorPreference@CFlowBase@@IEAAJPEAUIPopupWindow@@PEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x1803A84E0 (-_SetMonitorPreference@CFlowBase@@IEAAJPEAUIPopupWindow@@PEAUIImmersiveMonitor@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1804137AC (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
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
    {
      DirectUI::DUIXmlParser::SetRootWindowForTheming(pParser, this->m_rootWindowForTheming);
      return DirectUI::DUIXmlParser::UpdateSheets(pParser, pe);
    }
  }
  return result;
}
