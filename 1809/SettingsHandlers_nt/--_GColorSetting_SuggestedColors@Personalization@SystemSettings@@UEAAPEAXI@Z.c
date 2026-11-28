/*
 * XREFs of ??_GColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801804B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAA@XZ @ 0x18017FECC (--1ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ColorSetting_SuggestedColors *__fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::`scalar deleting destructor'(
        SystemSettings::Personalization::ColorSetting_SuggestedColors *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_SuggestedColors::~ColorSetting_SuggestedColors(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
