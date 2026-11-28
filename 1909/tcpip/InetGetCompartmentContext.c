/*
 * XREFs of InetGetCompartmentContext @ 0x1C0065A54
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C0006D24 (TcpResolveConnectRequestToPorts.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0018A20 (TcpBindEndpointInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0018B90 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C001AF50 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointInspectComplete @ 0x1C001C660 (UdpBindEndpointInspectComplete.c)
 *     TcpCloseTcb @ 0x1C004CD18 (TcpCloseTcb.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C004EEB0 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C007FF50 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0080990 (TcpCreateListenerInspectComplete.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0081420 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C0091840 (TcpCloseListenerWorkQueueRoutine.c)
 *     TcpNlClientAddLocalAddress @ 0x1C0093D40 (TcpNlClientAddLocalAddress.c)
 *     TcpNlClientDeleteLocalAddress @ 0x1C0094480 (TcpNlClientDeleteLocalAddress.c)
 *     TcpEnumerateListeners @ 0x1C00A1BBC (TcpEnumerateListeners.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C00C8950 (TcpPortReservationWorkQueueRoutine.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x1C0134960 (TcpGetPortPoolInCurrentCompartment.c)
 *     TcpRemoveTcbTuple @ 0x1C013CA3C (TcpRemoveTcbTuple.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C013D3F4 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpSelectWildcardPort @ 0x1C013D8CC (TcpSelectWildcardPort.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C013EAF0 (TcpTcbInheritPortFromEndpoint.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C0142790 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C01462CC (TcpCleanupTimeWaitTcb.c)
 *     UdpGetPortPoolInCurrentCompartment @ 0x1C014E610 (UdpGetPortPoolInCurrentCompartment.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C014EAB0 (UdpCloseEndpointWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C014F140 (UdpPortReservationWorkQueueRoutine.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C0094BDC (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0094D44 (RtlAcquireScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C00D0840 (InetGetCompartmentUnderLock.c)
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
