/*
 * XREFs of InetReleasePortReservation @ 0x1C01A616C
 * Callers:
 *     TcpPortReservationWorkQueueRoutine @ 0x1C01079A0 (TcpPortReservationWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C01153F0 (UdpPortReservationWorkQueueRoutine.c)
 *     InetSetAllPortExclusionGrantingParameters @ 0x1C01A6360 (InetSetAllPortExclusionGrantingParameters.c)
 *     InetSetAllPortReservationGrantingParameters @ 0x1C01A65D0 (InetSetAllPortReservationGrantingParameters.c)
 * Callees:
 *     DeleteExclusion @ 0x1C01A8174 (DeleteExclusion.c)
 */

char __fastcall InetReleasePortReservation(PERESOURCE Resource, int a2, PVOID a3)
{
  PVOID *p_ExclusiveWaiters; // rcx
  char v7; // bl
  PVOID *ExclusiveWaiters; // rdx

  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(Resource, 1u);
  p_ExclusiveWaiters = &Resource[1].ExclusiveWaiters;
  v7 = 0;
  ExclusiveWaiters = (PVOID *)Resource[1].ExclusiveWaiters;
  if ( ExclusiveWaiters )
  {
    while ( a2 != *((_DWORD *)ExclusiveWaiters + 3) )
    {
      p_ExclusiveWaiters = ExclusiveWaiters;
      ExclusiveWaiters = (PVOID *)*ExclusiveWaiters;
      if ( !ExclusiveWaiters )
        goto LABEL_8;
    }
    if ( !a3 || a3 == ExclusiveWaiters[4] )
    {
      *p_ExclusiveWaiters = *ExclusiveWaiters;
      DeleteExclusion(Resource, ExclusiveWaiters);
      v7 = 1;
    }
  }
LABEL_8:
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return v7;
}
