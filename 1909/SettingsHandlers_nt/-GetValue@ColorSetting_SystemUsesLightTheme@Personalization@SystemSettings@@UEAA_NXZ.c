/*
 * XREFs of ?GetValue@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAA_NXZ @ 0x1801590A0
 * Callers:
 *     <none>
 * Callees:
 *     ?get_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x18006A59C (-get_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ.c)
 */

bool __fastcall SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme::GetValue(
        SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme *this)
{
  return SystemSettings::Personalization::ColorSingleton::get_SystemUsesLightMode((__int64)this);
}
