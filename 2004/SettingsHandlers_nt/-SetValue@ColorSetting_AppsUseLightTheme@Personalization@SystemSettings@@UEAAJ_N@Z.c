/*
 * XREFs of ?SetValue@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801115A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_AppsUseLightTheme::SetValue(
        SystemSettings::Personalization::ColorSetting_AppsUseLightTheme *this,
        unsigned __int8 a2)
{
  return SystemSettings::Personalization::ColorSingleton::set_AppsUseLightMode(a2);
}
