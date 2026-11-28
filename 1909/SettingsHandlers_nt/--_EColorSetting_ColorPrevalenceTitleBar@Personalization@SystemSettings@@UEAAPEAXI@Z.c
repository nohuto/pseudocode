/*
 * XREFs of ??_EColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801572E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@UEAA@XZ @ 0x180156D94 (--1ColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar *__fastcall SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar::`vector deleting destructor'(
        SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar::~ColorSetting_ColorPrevalenceTitleBar((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
