/*
 * XREFs of ?WluiiDestroySharedEvents@@YAXXZ @ 0x140092298
 * Callers:
 *     WluiiCreateSharedEvents @ 0x14001C140 (WluiiCreateSharedEvents.c)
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
