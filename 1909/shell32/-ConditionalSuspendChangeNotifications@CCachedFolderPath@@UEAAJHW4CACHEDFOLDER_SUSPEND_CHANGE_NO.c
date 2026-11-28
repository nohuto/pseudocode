/*
 * XREFs of ?ConditionalSuspendChangeNotifications@CCachedFolderPath@@UEAAJHW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z @ 0x1803DF3A0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotifySuspendResume @ 0x180259020 (SHChangeNotifySuspendResume.c)
 *     ?_EnsureIDList@CCachedFolderPath@@AEAAJW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z @ 0x1803E1588 (-_EnsureIDList@CCachedFolderPath@@AEAAJW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z.c)
 */

__int64 __fastcall CCachedFolderPath::ConditionalSuspendChangeNotifications(__int64 a1, int a2, unsigned int a3)
{
  __int64 result; // rax
  bool v5; // al

  result = 1LL;
  if ( a2 )
  {
    result = CCachedFolderPath::_EnsureIDList(a1, a3);
    if ( (int)result >= 0 )
    {
      v5 = (unsigned int)SHChangeNotifySuspendResume(1, *(const struct _ITEMIDLIST_ABSOLUTE **)(a1 + 40), 1) != 0;
      *(_BYTE *)(a1 + 48) = v5;
      return !v5;
    }
  }
  return result;
}
