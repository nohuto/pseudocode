/*
 * XREFs of ?set_ShouldShowColorModes@ColorSingleton@Personalization@SystemSettings@@SAXEE@Z @ 0x18006A2F8
 * Callers:
 *     ?SetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800672C0 (-SetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ??1ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA@XZ @ 0x180155F00 (--1ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x1800DCE64 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 */

void __fastcall SystemSettings::Personalization::ColorSingleton::set_ShouldShowColorModes(char a1, char a2)
{
  int v2; // [rsp+30h] [rbp+8h] BYREF
  int *v3; // [rsp+40h] [rbp+18h] BYREF

  SystemSettings::Personalization::ColorSingleton::s_showColorModes = a1 != 0;
  if ( a2 )
  {
    v2 = 3;
    v3 = &v2;
    SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
      &SystemSettings::Personalization::g_ColorSingleton,
      &v3);
  }
}
