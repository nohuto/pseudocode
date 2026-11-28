/*
 * XREFs of ??_GLockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180160420
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAA@XZ @ 0x1801602B8 (--1LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenChooseBackgroundType *__fastcall SystemSettings::Personalization::LockScreenChooseBackgroundType::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenChooseBackgroundType *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenChooseBackgroundType::~LockScreenChooseBackgroundType(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
