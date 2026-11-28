/*
 * XREFs of ?PlaySoundW@CUserNotification@@UEAAJPEBG@Z @ 0x180362440
 * Callers:
 *     ?PlaySoundW@CUserNotification@@W7EAAJPEBG@Z @ 0x180128E60 (-PlaySoundW@CUserNotification@@W7EAAJPEBG@Z.c)
 * Callees:
 *     SHPlaySound @ 0x1804F1E6C (SHPlaySound.c)
 */

__int64 __fastcall CUserNotification::PlaySoundW(CUserNotification *this, const unsigned __int16 *a2)
{
  SHPlaySound(a2);
  return 0LL;
}
