/*
 * XREFs of ??_GColorSetting_ColorPrevalence@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180180280
 * Callers:
 *     <none>
 * Callees:
 *     ??1ColorSetting_ColorPrevalence@Personalization@SystemSettings@@UEAA@XZ @ 0x18017FD5C (--1ColorSetting_ColorPrevalence@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ColorSetting_ColorPrevalence *__fastcall SystemSettings::Personalization::ColorSetting_ColorPrevalence::`scalar deleting destructor'(
        SystemSettings::Personalization::ColorSetting_ColorPrevalence *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_ColorPrevalence::~ColorSetting_ColorPrevalence((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
