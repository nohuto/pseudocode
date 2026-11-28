/*
 * XREFs of InetAcquirePortFromReservation @ 0x1C00C65D8
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C00093B0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C000B770 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C0052904 (TcpResolveConnectRequestToPorts.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C007EFA0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C013DA64 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     SelectPortFromRange @ 0x1C00C66F4 (SelectPortFromRange.c)
 *     VerifyAccessToPortReservationUnderLock @ 0x1C00C6B38 (VerifyAccessToPortReservationUnderLock.c)
 *     FindExclusion @ 0x1C00C6BDC (FindExclusion.c)
 */

__int64 __fastcall InetAcquirePortFromReservation(
        PERESOURCE Resource,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int16 a7,
        __int64 a8,
        __int64 a9,
        char a10)
{
  int v14; // edi
  __int64 Exclusion; // rax

  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(Resource, 1u);
  v14 = VerifyAccessToPortReservationUnderLock(Resource, a2, a4);
  if ( v14 >= 0 )
  {
    Exclusion = FindExclusion(Resource[1].SharedWaiters, a2);
    v14 = SelectPortFromRange(
            (_DWORD)Resource,
            a3,
            a4,
            a5,
            *(_WORD *)(Exclusion + 8),
            *(_WORD *)(Exclusion + 10),
            Exclusion + 20,
            a6,
            a7,
            a8,
            a9,
            a10);
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return (unsigned int)v14;
}
