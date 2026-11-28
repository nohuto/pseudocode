/*
 * XREFs of ??_GBackgroundChooseBackground@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180171D90
 * Callers:
 *     <none>
 * Callees:
 *     ??1BackgroundChooseBackground@Personalization@SystemSettings@@UEAA@XZ @ 0x180171960 (--1BackgroundChooseBackground@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::BackgroundChooseBackground *__fastcall SystemSettings::Personalization::BackgroundChooseBackground::`scalar deleting destructor'(
        SystemSettings::Personalization::BackgroundChooseBackground *this,
        char a2)
{
  SystemSettings::Personalization::BackgroundChooseBackground::~BackgroundChooseBackground(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
