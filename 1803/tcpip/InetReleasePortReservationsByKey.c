/*
 * XREFs of InetReleasePortReservationsByKey @ 0x1C008D53C
 * Callers:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008D310 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetSetAllPortReservationGrantingParameters @ 0x1C01A65D0 (InetSetAllPortReservationGrantingParameters.c)
 * Callees:
 *     DeleteExclusion @ 0x1C01A8174 (DeleteExclusion.c)
 */

void __fastcall InetReleasePortReservationsByKey(PERESOURCE Resource, PVOID a2)
{
  PVOID *p_ExclusiveWaiters; // rbx
  PVOID *v5; // rdx

  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(Resource, 1u);
  p_ExclusiveWaiters = &Resource[1].ExclusiveWaiters;
  while ( 1 )
  {
    v5 = (PVOID *)*p_ExclusiveWaiters;
    if ( !*p_ExclusiveWaiters )
      break;
    if ( a2 == v5[3] )
    {
      *p_ExclusiveWaiters = *v5;
      DeleteExclusion(Resource, v5);
    }
    else
    {
      p_ExclusiveWaiters = (PVOID *)*p_ExclusiveWaiters;
    }
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
}
