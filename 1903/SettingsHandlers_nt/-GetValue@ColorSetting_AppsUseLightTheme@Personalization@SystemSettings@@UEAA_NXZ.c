/*
 * XREFs of ?GetValue@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA_NXZ @ 0x1801581C0
 * Callers:
 *     <none>
 * Callees:
 *     ?get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x18006A048 (-get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ.c)
 */

bool __fastcall SystemSettings::Personalization::ColorSetting_AppsUseLightTheme::GetValue(
        SystemSettings::Personalization::ColorSetting_AppsUseLightTheme *this)
{
  return SystemSettings::Personalization::ColorSingleton::get_AppsUseLightMode((__int64)this);
}
