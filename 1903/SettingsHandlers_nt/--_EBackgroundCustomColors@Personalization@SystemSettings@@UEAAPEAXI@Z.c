/*
 * XREFs of ??_EBackgroundCustomColors@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180148D80
 * Callers:
 *     <none>
 * Callees:
 *     ??1BackgroundCustomColors@Personalization@SystemSettings@@UEAA@XZ @ 0x180148AC4 (--1BackgroundCustomColors@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::BackgroundCustomColors *__fastcall SystemSettings::Personalization::BackgroundCustomColors::`vector deleting destructor'(
        SystemSettings::Personalization::BackgroundCustomColors *this,
        char a2)
{
  SystemSettings::Personalization::BackgroundCustomColors::~BackgroundCustomColors(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
