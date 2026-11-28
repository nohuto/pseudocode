/*
 * XREFs of InetReleasePortReservation @ 0x1C01BF948
 * Callers:
 *     TcpPortReservationWorkQueueRoutine @ 0x1C00C8950 (TcpPortReservationWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C014F140 (UdpPortReservationWorkQueueRoutine.c)
 *     InetSetAllPortExclusionGrantingParameters @ 0x1C01BFAE0 (InetSetAllPortExclusionGrantingParameters.c)
 *     InetSetAllPortReservationGrantingParameters @ 0x1C01BFDA0 (InetSetAllPortReservationGrantingParameters.c)
 * Callees:
 *     DeleteExclusion @ 0x1C01C0848 (DeleteExclusion.c)
 */

char __fastcall InetReleasePortReservation(PERESOURCE Resource, int a2, PVOID a3)
{
  PVOID *p_SharedWaiters; // rcx
  char v7; // bl
  PVOID *SharedWaiters; // rdx

  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(Resource, 1u);
  p_SharedWaiters = &Resource[1].SharedWaiters;
  v7 = 0;
  SharedWaiters = (PVOID *)Resource[1].SharedWaiters;
  if ( SharedWaiters )
  {
    while ( a2 != *((_DWORD *)SharedWaiters + 3) )
    {
      p_SharedWaiters = SharedWaiters;
      SharedWaiters = (PVOID *)*SharedWaiters;
      if ( !SharedWaiters )
        goto LABEL_8;
    }
    if ( !a3 || a3 == SharedWaiters[4] )
    {
      *p_SharedWaiters = *SharedWaiters;
      DeleteExclusion(Resource, SharedWaiters);
      v7 = 1;
    }
  }
LABEL_8:
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return v7;
}
