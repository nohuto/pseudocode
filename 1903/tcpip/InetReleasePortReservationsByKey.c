/*
 * XREFs of InetReleasePortReservationsByKey @ 0x1C00807C4
 * Callers:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0080470 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C014F0E0 (UdpCloseEndpointWorkQueueRoutine.c)
 *     InetSetAllPortReservationGrantingParameters @ 0x1C01C02E0 (InetSetAllPortReservationGrantingParameters.c)
 * Callees:
 *     DeleteExclusion @ 0x1C01C0D88 (DeleteExclusion.c)
 */

void __fastcall InetReleasePortReservationsByKey(PERESOURCE Resource, PVOID a2)
{
  PVOID *p_SharedWaiters; // rbx
  PVOID *v5; // rdx

  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(Resource, 1u);
  p_SharedWaiters = &Resource[1].SharedWaiters;
  while ( 1 )
  {
    v5 = (PVOID *)*p_SharedWaiters;
    if ( !*p_SharedWaiters )
      break;
    if ( a2 == v5[3] )
    {
      *p_SharedWaiters = *v5;
      DeleteExclusion(Resource, v5);
    }
    else
    {
      p_SharedWaiters = (PVOID *)*p_SharedWaiters;
    }
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
}
