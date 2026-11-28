/*
 * XREFs of ?SetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800677B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$ColorModeChanged@W4ColorModeTypes@PersonalizationTelemetryTypes@@@PersonalizeSettingsTelemetry@@SAX$$QEAW4ColorModeTypes@PersonalizationTelemetryTypes@@@Z @ 0x1800667A8 (--$ColorModeChanged@W4ColorModeTypes@PersonalizationTelemetryTypes@@@PersonalizeSettingsTelemetr.c)
 *     ?set_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x18006A600 (-set_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 *     ?set_ShouldShowColorModes@ColorSingleton@Personalization@SystemSettings@@SAXEE@Z @ 0x18006A7E8 (-set_ShouldShowColorModes@ColorSingleton@Personalization@SystemSettings@@SAXEE@Z.c)
 *     ?set_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x18006A828 (-set_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800DAF68 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_ColorMode::SetValue(
        SystemSettings::Personalization::ColorSetting_ColorMode *this,
        HSTRING a2)
{
  const WCHAR *StringRawBuffer; // rsi
  HSTRING *v3; // r8
  int ResourceStringById; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  HSTRING v7; // rbx
  const WCHAR *v8; // rax
  HSTRING *v9; // r8
  const WCHAR *v10; // rax
  BOOL bIgnoreCase; // [rsp+20h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  HSTRING string; // [rsp+60h] [rbp+20h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_ColorMode_Light",
                         &string,
                         v3);
  v5 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    v7 = string;
    v8 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v8, -1, StringRawBuffer, -1, 1) == 2 )
    {
      SystemSettings::Personalization::ColorSingleton::set_AppsUseLightMode(1u);
      SystemSettings::Personalization::ColorSingleton::set_SystemUsesLightMode(1u);
      SystemSettings::Personalization::ColorSingleton::set_ShouldShowColorModes(0, 1u);
      LODWORD(string) = 0;
    }
    else
    {
      WindowsDeleteString(v7);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Personalize_ColorMode_Dark",
                             &string,
                             v9);
      v5 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v6 = 231LL;
        goto LABEL_7;
      }
      v7 = string;
      v10 = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(v10, -1, StringRawBuffer, -1, 1) == 2 )
      {
        SystemSettings::Personalization::ColorSingleton::set_AppsUseLightMode(0);
        SystemSettings::Personalization::ColorSingleton::set_SystemUsesLightMode(0);
        SystemSettings::Personalization::ColorSingleton::set_ShouldShowColorModes(0, 1u);
        LODWORD(string) = 1;
      }
      else
      {
        SystemSettings::Personalization::ColorSingleton::set_ShouldShowColorModes(1u, 1u);
        LODWORD(string) = 2;
      }
    }
    PersonalizeSettingsTelemetry::ColorModeChanged<enum PersonalizationTelemetryTypes::ColorModeTypes>((int *)&string);
    v5 = 0;
    goto LABEL_12;
  }
  v6 = 221LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)(unsigned int)ResourceStringById,
    bIgnoreCase);
  v7 = string;
LABEL_12:
  WindowsDeleteString(v7);
  return v5;
}
