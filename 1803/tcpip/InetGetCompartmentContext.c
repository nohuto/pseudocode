/*
 * XREFs of InetGetCompartmentContext @ 0x1C0078634
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0004CB0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1C00052D0 (TcpCreateListenerInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0047AE0 (TcpBindEndpointInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0047CE0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00482C0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005D5B0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C005F7A4 (UdpCloseEndpoint.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C00630B8 (TcpResolveConnectRequestToPorts.c)
 *     TcpEnumerateListeners @ 0x1C007A668 (TcpEnumerateListeners.c)
 *     UdpEnumerateEndpoints @ 0x1C007BB34 (UdpEnumerateEndpoints.c)
 *     TcpNlClientAddLocalAddress @ 0x1C0081D00 (TcpNlClientAddLocalAddress.c)
 *     TcpNlClientDeleteLocalAddress @ 0x1C0081D80 (TcpNlClientDeleteLocalAddress.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C008AA80 (TcpCloseListenerWorkQueueRoutine.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008D310 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     UdpReceiveControlMessages @ 0x1C008F800 (UdpReceiveControlMessages.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x1C00EC100 (TcpGetPortPoolInCurrentCompartment.c)
 *     TcpRemoveTcbTuple @ 0x1C00F63B8 (TcpRemoveTcbTuple.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C00F6DA0 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpSelectWildcardPort @ 0x1C00F7278 (TcpSelectWildcardPort.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C00F8870 (TcpTcbInheritPortFromEndpoint.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C00FD190 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C010686C (TcpCleanupTimeWaitTcb.c)
 *     TcpRemoveTimewaitTcbTuple @ 0x1C0106AF4 (TcpRemoveTimewaitTcbTuple.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C01079A0 (TcpPortReservationWorkQueueRoutine.c)
 *     UdpGetPortPoolInCurrentCompartment @ 0x1C0114450 (UdpGetPortPoolInCurrentCompartment.c)
 *     UdpBindEndpointInspectComplete @ 0x1C0114A50 (UdpBindEndpointInspectComplete.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C01153F0 (UdpPortReservationWorkQueueRoutine.c)
 *     UdpUnbindEndpoint @ 0x1C0116150 (UdpUnbindEndpoint.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C0030DC8 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C008649C (RtlAcquireScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C01A4D1C (InetGetCompartmentUnderLock.c)
 */

__int64 __fastcall InetGetCompartmentContext(KSPIN_LOCK *a1, unsigned int a2)
{
  __int64 CompartmentUnderLock; // rdi
  unsigned int v6; // [rsp+30h] [rbp+8h]
  KIRQL v7; // [rsp+38h] [rbp+10h]

  if ( a2 == 1 )
  {
    CompartmentUnderLock = a1[41];
  }
  else
  {
    RtlAcquireScalableReadLock(a1);
    CompartmentUnderLock = InetGetCompartmentUnderLock(a1, a2, 0LL);
    RtlReleaseScalableReadLock((__int64)a1, v6, v7);
  }
  return *(_QWORD *)(CompartmentUnderLock + 32);
}
