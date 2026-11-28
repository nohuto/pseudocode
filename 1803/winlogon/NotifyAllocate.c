/*
 * XREFs of NotifyAllocate @ 0x14005A90C
 * Callers:
 *     ?AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z @ 0x140057DF0 (-AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z.c)
 *     ?DuplicateString@@YAPEAGPEBG@Z @ 0x140058ED8 (-DuplicateString@@YAPEAGPEBG@Z.c)
 *     ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140058FAC (-GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     ?IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z @ 0x140059EA0 (-IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z.c)
 *     ?RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z @ 0x14005A304 (-RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z.c)
 *     NotifyLoadConfiguration @ 0x14005A96C (NotifyLoadConfiguration.c)
 *     WlNotify_midl_user_allocate @ 0x14005C340 (WlNotify_midl_user_allocate.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall NotifyAllocate(unsigned int a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapAlloc(ProcessHeap, 8u, a1);
}
