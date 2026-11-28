/*
 * XREFs of ?get_IsEnabled@LockScreenStatusAppList@Personalization@SystemSettings@@MEAAJPEAE@Z @ 0x180188BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenStatusAppList::get_IsEnabled(
        SystemSettings::Personalization::LockScreenStatusAppList *this,
        CHAR *a2)
{
  const CHAR *v3; // rdx
  bool v4; // bl

  v4 = 0;
  if ( !SHWindowsPolicy(&POLID_DisableLockScreenAppNotifications, a2) )
    v4 = !SHWindowsPolicy(POLID_NoLockScreen, v3);
  *a2 = v4;
  return 0LL;
}
