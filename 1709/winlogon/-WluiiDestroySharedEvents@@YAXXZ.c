/*
 * XREFs of ?WluiiDestroySharedEvents@@YAXXZ @ 0x14002BC38
 * Callers:
 *     WluiiCreateSharedEvents @ 0x14000C498 (WluiiCreateSharedEvents.c)
 *     WluiiShutdownImpl @ 0x14002BB14 (WluiiShutdownImpl.c)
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
