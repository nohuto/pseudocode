/*
 * XREFs of ?SetValue@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x18015A510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme::SetValue(
        SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme *this,
        char a2)
{
  return SystemSettings::Personalization::ColorSingleton::set_SystemUsesLightMode(a2);
}
