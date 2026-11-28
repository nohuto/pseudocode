/*
 * XREFs of ??_GLockScreenStatusAppList@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18015C330
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenStatusAppList@Personalization@SystemSettings@@UEAA@XZ @ 0x18015C0B8 (--1LockScreenStatusAppList@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenStatusAppList *__fastcall SystemSettings::Personalization::LockScreenStatusAppList::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenStatusAppList *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenStatusAppList::~LockScreenStatusAppList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
