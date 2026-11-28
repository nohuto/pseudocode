/*
 * XREFs of ?AddLabelSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAVElement@DirectUI@@@Z @ 0x1804546F4
 * Callers:
 *     ?AddSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAUISettingsProvider@@PEAVElement@DirectUI@@@Z @ 0x180454AE4 (-AddSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAUISettingsProvider@@PEAVElement@Di.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180413170 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18041354C (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ??$ElementCast@VRichText@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVRichText@1@@Z @ 0x180454450 (--$ElementCast@VRichText@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVRichText@1@@Z.c)
 */

__int64 __fastcall PermissionsUI::AddLabelSettingToPermissions(
        PermissionsUI *this,
        ISetting *pSetting,
        DirectUI::Element *peParent)
{
  DirectUI::DUIXmlParser *ParserForThread; // rax
  int v6; // ebx
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  HINSTANCE__ *v9; // r9
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > pszTitle; // [rsp+30h] [rbp-20h] BYREF
  DirectUI::Element *peSetting; // [rsp+70h] [rbp+20h] BYREF
  DirectUI::RichText *peLabel; // [rsp+88h] [rbp+38h] BYREF

  peSetting = this;
  ParserForThread = CDUIResourceManager::GetParserForThread(&g_PermissionsDUIResourceManager);
  v6 = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"labelSetting", 0LL, peParent, 0LL, &peSetting);
  if ( v6 >= 0 )
  {
    v7 = StrToID(L"eLabelSetting");
    Descendent = DirectUI::Element::FindDescendent(peSetting, v7);
    v6 = ElementCast<DirectUI::RichText>(Descendent, &peLabel);
    if ( v6 < 0 )
      goto LABEL_7;
    memset(&pszTitle, 0, sizeof(pszTitle));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszTitle);
    pszTitle._cchStringData = -1LL;
    pszTitle._cchStringDataCapacity = -1LL;
    v6 = pSetting->GetTitle(pSetting, (wchar_t **)&pszTitle);
    if ( v6 >= 0 )
      v6 = DUI_SetDescendentElementTextAndAccName(peLabel, L"eLabelSetting", pszTitle._pszStringData, v9);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszTitle);
    if ( v6 < 0 )
LABEL_7:
      DirectUI::Element::Destroy(peLabel, 0);
    else
      return (unsigned int)DirectUI::Element::Add(peParent, peSetting);
  }
  return (unsigned int)v6;
}
