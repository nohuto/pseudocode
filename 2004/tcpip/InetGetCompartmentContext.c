/*
 * XREFs of InetGetCompartmentContext @ 0x1C0080BD0
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C000E88C (TcpResolveConnectRequestToPorts.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C000E960 (TcpTcbInheritPortFromEndpoint.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0045E60 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0046170 (TcpCreateListenerInspectComplete.c)
 *     TcpCloseTcb @ 0x1C00493C0 (TcpCloseTcb.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C004FA10 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004FFE0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0051380 (TcpBindEndpointInspectComplete.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C005EE10 (TcpCloseTcbWorkQueueRoutine.c)
 *     UdpBindEndpointInspectComplete @ 0x1C007C470 (UdpBindEndpointInspectComplete.c)
 *     TcpNlClientAddLocalAddress @ 0x1C008E020 (TcpNlClientAddLocalAddress.c)
 *     TcpNlClientDeleteLocalAddress @ 0x1C008E8C0 (TcpNlClientDeleteLocalAddress.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C0092800 (TcpCloseListenerWorkQueueRoutine.c)
 *     UdpReceiveControlMessages @ 0x1C0098238 (UdpReceiveControlMessages.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x1C00F8700 (TcpGetPortPoolInCurrentCompartment.c)
 *     TcpRemoveTcbTuple @ 0x1C0104950 (TcpRemoveTcbTuple.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C0105308 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpSelectWildcardPort @ 0x1C01057EC (TcpSelectWildcardPort.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C010BC40 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpCleanupSynTcb @ 0x1C010F690 (TcpCleanupSynTcb.c)
 *     TcpCreateSynTcb @ 0x1C010FC74 (TcpCreateSynTcb.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C0110E30 (TcpCleanupTimeWaitTcb.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C0111CF0 (TcpPortReservationWorkQueueRoutine.c)
 *     UdpGetPortPoolInCurrentCompartment @ 0x1C011AB50 (UdpGetPortPoolInCurrentCompartment.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C011B860 (UdpCloseEndpointWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C011C2C0 (UdpPortReservationWorkQueueRoutine.c)
 * Callees:
 *     RtlAcquireScalableReadLock @ 0x1C0055DF4 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0056898 (RtlReleaseScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C01B9A14 (InetGetCompartmentUnderLock.c)
 */

__int64 __fastcall InetGetCompartmentContext(KSPIN_LOCK *a1, unsigned int a2)
{
  __int64 CompartmentUnderLock; // rdi
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF
  KIRQL v7; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  v7 = 0;
  if ( a2 == 1 )
  {
    CompartmentUnderLock = a1[41];
  }
  else
  {
    RtlAcquireScalableReadLock(a1, &v6, &v7);
    CompartmentUnderLock = InetGetCompartmentUnderLock(a1, a2, 0LL);
    RtlReleaseScalableReadLock((__int64)a1, v6, v7);
  }
  return *(_QWORD *)(CompartmentUnderLock + 32);
}
