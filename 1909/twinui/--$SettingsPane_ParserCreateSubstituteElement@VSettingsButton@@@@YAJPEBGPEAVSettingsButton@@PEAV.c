/*
 * XREFs of ??$SettingsPane_ParserCreateSubstituteElement@VSettingsButton@@@@YAJPEBGPEAVSettingsButton@@PEAVElement@DirectUI@@PEAK@Z @ 0x18037ACA8
 * Callers:
 *     ?Create@SettingsButton@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z @ 0x18037AE6C (-Create@SettingsButton@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKP.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x180417CE8 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 SettingsPane_ParserCreateSubstituteElement<SettingsButton>(
        __int64 a1,
        struct DirectUI::Element *a2,
        __int64 a3,
        ...)
{
  int Element; // ebx
  struct DirectUI::Element *v6; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v6 = va_arg(va1, struct DirectUI::Element *);
  Element = CDUIResourceManager::CreateElement(
              (CDUIResourceManager *)&g_SettingsDUIResourceManager,
              L"settingsButton",
              a2,
              0LL,
              0LL,
              (struct DirectUI::Element **)va);
  if ( Element >= 0 && v6 != a2 )
  {
    Element = -2147418113;
    DirectUI::Element::Destroy(v6, 1);
  }
  return (unsigned int)Element;
}
