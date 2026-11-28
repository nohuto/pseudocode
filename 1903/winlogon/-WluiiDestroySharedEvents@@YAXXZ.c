/*
 * XREFs of ?WluiiDestroySharedEvents@@YAXXZ @ 0x140089AB8
 * Callers:
 *     WluiiCreateSharedEvents @ 0x14001CF30 (WluiiCreateSharedEvents.c)
 * Callees:
 *     <none>
 */

void WluiiDestroySharedEvents(void)
{
  if ( _wnfSubscription )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    _wnfSubscription = 0LL;
  }
  if ( ServerReadyEvent )
  {
    CloseHandle(ServerReadyEvent);
    ServerReadyEvent = 0LL;
  }
}
