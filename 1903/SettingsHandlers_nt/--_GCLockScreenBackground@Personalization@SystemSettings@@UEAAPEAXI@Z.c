/*
 * XREFs of ??_GCLockScreenBackground@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18015EED0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLockScreenBackground@Personalization@SystemSettings@@UEAA@XZ @ 0x18015EDAC (--1CLockScreenBackground@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::CLockScreenBackground *__fastcall SystemSettings::Personalization::CLockScreenBackground::`scalar deleting destructor'(
        SystemSettings::Personalization::CLockScreenBackground *this,
        char a2)
{
  SystemSettings::Personalization::CLockScreenBackground::~CLockScreenBackground(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
