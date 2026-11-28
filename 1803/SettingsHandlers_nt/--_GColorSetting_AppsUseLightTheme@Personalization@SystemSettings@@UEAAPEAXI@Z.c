/*
 * XREFs of ??_GColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801832F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA@XZ @ 0x180182D7C (--1ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ColorSetting_AppsUseLightTheme *__fastcall SystemSettings::Personalization::ColorSetting_AppsUseLightTheme::`scalar deleting destructor'(
        SystemSettings::Personalization::ColorSetting_AppsUseLightTheme *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_AppsUseLightTheme::~ColorSetting_AppsUseLightTheme((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
