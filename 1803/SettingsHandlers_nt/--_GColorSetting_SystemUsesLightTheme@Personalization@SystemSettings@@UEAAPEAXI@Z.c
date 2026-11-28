/*
 * XREFs of ??_GColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180183530
 * Callers:
 *     <none>
 * Callees:
 *     ??1ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAA@XZ @ 0x180182FAC (--1ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme *__fastcall SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme::`scalar deleting destructor'(
        SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme::~ColorSetting_SystemUsesLightTheme((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
