/*
 * XREFs of UdpNotificationChannelEndpointWorkQueueRoutine @ 0x1C014DFE0
 * Callers:
 *     <none>
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00A9B00 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     UdpEndpointProcessNotificationChannelSetup @ 0x1C014DC90 (UdpEndpointProcessNotificationChannelSetup.c)
 *     UdpEndpointProcessNotificationChannelTeardown @ 0x1C014DDE8 (UdpEndpointProcessNotificationChannelTeardown.c)
 */

void __fastcall UdpNotificationChannelEndpointWorkQueueRoutine(PVOID *P)
{
  PVOID *v2; // rdx
  char *v3; // rbx
  _QWORD *v4; // rdx

  do
  {
    v2 = P;
    P = (PVOID *)*P;
    v3 = (char *)v2[1];
    if ( *((_BYTE *)v2 + 32) )
    {
      UdpEndpointProcessNotificationChannelTeardown((PKSPIN_LOCK)v3);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v3 + 4, 0xFFFFFFFF) == 1 )
      {
        v4 = v3 + 184;
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v4);
        }
        else
        {
          *v4 = 0LL;
          UdpCleanupEndpointWorkQueueRoutine((_QWORD *)v3 + 23);
        }
      }
    }
    else
    {
      UdpEndpointProcessNotificationChannelSetup((volatile signed __int32 *)v3, v2);
    }
  }
  while ( P );
}
