/*
 * XREFs of ?AddToggleSettingToPermissions@PermissionsUI@@AEAAJPEAUIBooleanSetting@@PEAUISettingsProvider@@PEAVElement@DirectUI@@@Z @ 0x18043A71C
 * Callers:
 *     ?AddSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAUISettingsProvider@@PEAVElement@DirectUI@@@Z @ 0x18043A694 (-AddSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAUISettingsProvider@@PEAVElement@Di.c)
 * Callees:
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x1803EF19C (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?Attach@PermissionsToggleController@@SAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z @ 0x18043C0C0 (-Attach@PermissionsToggleController@@SAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettings.c)
 */

__int64 __fastcall PermissionsUI::AddToggleSettingToPermissions(
        PermissionsUI *this,
        struct IBooleanSetting *a2,
        struct ISettingsProvider *a3,
        struct DirectUI::Element *a4)
{
  DirectUI::DUIXmlParser *ParserForThread; // rax
  int v8; // ebx
  struct DirectUI::Element *v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = this;
  ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_PermissionsDUIResourceManager);
  v8 = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"toggleSetting", 0LL, a4, 0LL, &v10);
  if ( v8 >= 0 )
  {
    v8 = PermissionsToggleController::Attach(v10, a2, a3);
    if ( v8 < 0 || (v8 = DirectUI::Element::Add(a4, v10), v8 < 0) )
      DirectUI::Element::Destroy(v10, 0);
  }
  return (unsigned int)v8;
}
