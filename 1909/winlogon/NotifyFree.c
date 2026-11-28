/*
 * XREFs of NotifyFree @ 0x14008AAE4
 * Callers:
 *     NotifyLoadConfiguration @ 0x140009360 (NotifyLoadConfiguration.c)
 *     ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140019A60 (-GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     ?RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z @ 0x14008A76C (-RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z.c)
 *     WlNotify_midl_user_free @ 0x14008AED0 (WlNotify_midl_user_free.c)
 * Callees:
 *     <none>
 */

void __fastcall NotifyFree(void **a1)
{
  void *v1; // rdi
  HANDLE ProcessHeap; // rax

  v1 = *a1;
  if ( *a1 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
    *a1 = 0LL;
  }
}
