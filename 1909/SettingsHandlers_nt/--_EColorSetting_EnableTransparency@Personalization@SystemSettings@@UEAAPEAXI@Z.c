/*
 * XREFs of ??_EColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180157410
 * Callers:
 *     <none>
 * Callees:
 *     ??1ColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAA@XZ @ 0x180156E6C (--1ColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ColorSetting_EnableTransparency *__fastcall SystemSettings::Personalization::ColorSetting_EnableTransparency::`vector deleting destructor'(
        SystemSettings::Personalization::ColorSetting_EnableTransparency *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_EnableTransparency::~ColorSetting_EnableTransparency((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
