/*
 * XREFs of ??_EColorSetting_CustomColors@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180183380
 * Callers:
 *     <none>
 * Callees:
 *     ??1ColorSetting_CustomColors@Personalization@SystemSettings@@UEAA@XZ @ 0x180182E54 (--1ColorSetting_CustomColors@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ColorSetting_CustomColors *__fastcall SystemSettings::Personalization::ColorSetting_CustomColors::`vector deleting destructor'(
        SystemSettings::Personalization::ColorSetting_CustomColors *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_CustomColors::~ColorSetting_CustomColors(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
