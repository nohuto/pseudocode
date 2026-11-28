/*
 * XREFs of InetAcquirePortFromReservation @ 0x1C00D53B4
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0047240 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0048FC0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004DF90 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C005C240 (TcpResolveConnectRequestToPorts.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C013AE80 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     SelectPortFromRange @ 0x1C00D54D0 (SelectPortFromRange.c)
 *     VerifyAccessToPortReservationUnderLock @ 0x1C00D5850 (VerifyAccessToPortReservationUnderLock.c)
 *     FindExclusion @ 0x1C00D58F4 (FindExclusion.c)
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
