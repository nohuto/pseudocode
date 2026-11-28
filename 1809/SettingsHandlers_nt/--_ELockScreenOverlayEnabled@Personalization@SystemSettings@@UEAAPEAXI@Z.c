/*
 * XREFs of ??_ELockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18018E3A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAA@XZ @ 0x18018E298 (--1LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenOverlayEnabled *__fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::`vector deleting destructor'(
        SystemSettings::Personalization::LockScreenOverlayEnabled *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenOverlayEnabled::~LockScreenOverlayEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
