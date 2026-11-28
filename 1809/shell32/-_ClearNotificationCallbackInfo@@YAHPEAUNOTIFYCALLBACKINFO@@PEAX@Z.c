/*
 * XREFs of ?_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z @ 0x180251110
 * Callers:
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x18003B5D0 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180040F50 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800AF0A0 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_FlushDelayNotifications@CChangeNotify@@AEAAXXZ @ 0x180251528 (-_FlushDelayNotifications@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 __fastcall _ClearNotificationCallbackInfo(LPVOID *p, void *pData)
{
  if ( p )
  {
    CoTaskMemFree(p[1]);
    CoTaskMemFree(p[2]);
    memset_0(p, 0, 0x20uLL);
  }
  return 1LL;
}
