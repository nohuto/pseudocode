/*
 * XREFs of ?_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z @ 0x180258DF0
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180053AD0 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180056300 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?_FlushDelayNotifications@CChangeNotify@@AEAAXXZ @ 0x180259260 (-_FlushDelayNotifications@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     memset_0 @ 0x1801069BE (memset_0.c)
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
