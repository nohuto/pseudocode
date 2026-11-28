/*
 * XREFs of InetGetCompartmentContext @ 0x1C0040984
 * Callers:
 *     TcpBindEndpointInspectComplete @ 0x1C0009240 (TcpBindEndpointInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C00093B0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C000B770 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointInspectComplete @ 0x1C000CE80 (UdpBindEndpointInspectComplete.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C002BAA0 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C0052904 (TcpResolveConnectRequestToPorts.c)
 *     TcpCloseTcb @ 0x1C0065E28 (TcpCloseTcb.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C007EFA0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1C007F9E0 (TcpCreateListenerInspectComplete.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0080470 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C0090170 (TcpCloseListenerWorkQueueRoutine.c)
 *     TcpNlClientAddLocalAddress @ 0x1C0092670 (TcpNlClientAddLocalAddress.c)
 *     TcpNlClientDeleteLocalAddress @ 0x1C0092DB0 (TcpNlClientDeleteLocalAddress.c)
 *     TcpEnumerateListeners @ 0x1C00A04EC (TcpEnumerateListeners.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C00C62A0 (TcpPortReservationWorkQueueRoutine.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x1C0134FF0 (TcpGetPortPoolInCurrentCompartment.c)
 *     TcpRemoveTcbTuple @ 0x1C013D0AC (TcpRemoveTcbTuple.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C013DA64 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpSelectWildcardPort @ 0x1C013DF3C (TcpSelectWildcardPort.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C013F160 (TcpTcbInheritPortFromEndpoint.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C0142E00 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C014693C (TcpCleanupTimeWaitTcb.c)
 *     UdpGetPortPoolInCurrentCompartment @ 0x1C014EC40 (UdpGetPortPoolInCurrentCompartment.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C014F0E0 (UdpCloseEndpointWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C014F770 (UdpPortReservationWorkQueueRoutine.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C009350C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0093674 (RtlAcquireScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C00CDEF0 (InetGetCompartmentUnderLock.c)
 */

__int64 __fastcall InetGetCompartmentContext(KSPIN_LOCK *a1, unsigned int a2)
{
  __int64 v4; // rdi
  __int64 CompartmentUnderLock; // rax
  __int64 v7; // r8
  unsigned int v8; // [rsp+30h] [rbp+8h]
  char v9; // [rsp+38h] [rbp+10h]

  if ( a2 == 1 )
  {
    v4 = a1[41];
  }
  else
  {
    RtlAcquireScalableReadLock(a1);
    CompartmentUnderLock = InetGetCompartmentUnderLock(a1, a2, 0LL);
    LOBYTE(v7) = v9;
    v4 = CompartmentUnderLock;
    RtlReleaseScalableReadLock(a1, v8, v7);
  }
  return *(_QWORD *)(v4 + 32);
}
