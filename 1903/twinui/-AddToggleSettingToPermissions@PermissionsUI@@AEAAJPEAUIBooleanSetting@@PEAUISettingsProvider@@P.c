/*
 * XREFs of ?AddToggleSettingToPermissions@PermissionsUI@@AEAAJPEAUIBooleanSetting@@PEAUISettingsProvider@@PEAVElement@DirectUI@@@Z @ 0x180454B6C
 * Callers:
 *     ?AddSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAUISettingsProvider@@PEAVElement@DirectUI@@@Z @ 0x180454AE4 (-AddSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAUISettingsProvider@@PEAVElement@Di.c)
 * Callees:
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18041354C (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?Attach@PermissionsToggleController@@SAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z @ 0x1804564D8 (-Attach@PermissionsToggleController@@SAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettings.c)
 */

__int64 __fastcall PermissionsUI::AddToggleSettingToPermissions(
        PermissionsUI *this,
        IBooleanSetting *pSetting,
        ISettingsProvider *pProvider,
        DirectUI::Element *peParent)
{
  DirectUI::DUIXmlParser *ParserForThread; // rax
  int v8; // ebx
  DirectUI::Element *peSetting; // [rsp+40h] [rbp+8h] BYREF

  peSetting = this;
  ParserForThread = CDUIResourceManager::GetParserForThread(&g_PermissionsDUIResourceManager);
  v8 = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"toggleSetting", 0LL, peParent, 0LL, &peSetting);
  if ( v8 >= 0 )
  {
    v8 = PermissionsToggleController::Attach(peSetting, pSetting, pProvider);
    if ( v8 < 0 || (v8 = DirectUI::Element::Add(peParent, peSetting), v8 < 0) )
      DirectUI::Element::Destroy(peSetting, 0);
  }
  return (unsigned int)v8;
}
