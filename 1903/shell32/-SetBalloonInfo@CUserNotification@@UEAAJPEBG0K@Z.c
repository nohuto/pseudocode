/*
 * XREFs of ?SetBalloonInfo@CUserNotification@@UEAAJPEBG0K@Z @ 0x180367F20
 * Callers:
 *     ?SetBalloonInfo@CUserNotification@@W7EAAJPEBG0K@Z @ 0x18011F760 (-SetBalloonInfo@CUserNotification@@W7EAAJPEBG0K@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x18004AEB0 (Str_SetPtrW.c)
 *     ?_SyncInfo@CUserNotification@@AEAAHXZ @ 0x1803683C0 (-_SyncInfo@CUserNotification@@AEAAHXZ.c)
 */

__int64 __fastcall CUserNotification::SetBalloonInfo(
        LPWSTR *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4)
{
  g_pfn_Str_SetPtrW(this + 12, a2);
  g_pfn_Str_SetPtrW(this + 13, a3);
  *((_DWORD *)this + 22) = a4;
  CUserNotification::_SyncInfo((CUserNotification *)this);
  return 0LL;
}
