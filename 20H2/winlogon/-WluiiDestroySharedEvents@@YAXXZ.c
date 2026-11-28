/*
 * XREFs of ?WluiiDestroySharedEvents@@YAXXZ @ 0x1400148B0
 * Callers:
 *     WluiiShutdownImpl @ 0x140014724 (WluiiShutdownImpl.c)
 *     WluiiCreateSharedEvents @ 0x14001F648 (WluiiCreateSharedEvents.c)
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
