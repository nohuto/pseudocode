/*
 * XREFs of ?PlaySoundW@CUserNotification@@UEAAJPEBG@Z @ 0x1803002C0
 * Callers:
 *     ?PlaySoundW@CUserNotification@@W7EAAJPEBG@Z @ 0x1800F2790 (-PlaySoundW@CUserNotification@@W7EAAJPEBG@Z.c)
 * Callees:
 *     SHPlaySound @ 0x18047CACC (SHPlaySound.c)
 */

__int64 __fastcall CUserNotification::PlaySoundW(CUserNotification *this, const unsigned __int16 *a2)
{
  SHPlaySound(a2);
  return 0LL;
}
