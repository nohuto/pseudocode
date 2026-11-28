/*
 * XREFs of ??_GLockScreenStatusSlot@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18015C370
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenStatusSlot@Personalization@SystemSettings@@UEAA@XZ @ 0x18015C1AC (--1LockScreenStatusSlot@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenStatusSlot *__fastcall SystemSettings::Personalization::LockScreenStatusSlot::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenStatusSlot *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenStatusSlot::~LockScreenStatusSlot(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
