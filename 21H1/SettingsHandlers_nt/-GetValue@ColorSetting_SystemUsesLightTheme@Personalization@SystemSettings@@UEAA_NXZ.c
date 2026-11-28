/*
 * XREFs of ?GetValue@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAA_NXZ @ 0x180112BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?get_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x180137DC4 (-get_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ.c)
 */

bool __fastcall SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme::GetValue(
        SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme *this)
{
  return SystemSettings::Personalization::ColorSingleton::get_SystemUsesLightMode() != 0;
}
