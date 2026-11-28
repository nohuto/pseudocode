/*
 * XREFs of ?WluiiDestroySharedEvents@@YAXXZ @ 0x140069FA0
 * Callers:
 *     WluiiCreateSharedEvents @ 0x140069E40 (WluiiCreateSharedEvents.c)
 *     WluiiShutdownImpl @ 0x14006A004 (WluiiShutdownImpl.c)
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
