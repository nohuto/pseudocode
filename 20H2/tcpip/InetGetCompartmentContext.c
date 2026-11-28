/*
 * XREFs of InetGetCompartmentContext @ 0x1C0087EA0
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0004750 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0004A60 (TcpCreateListenerInspectComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C00187BC (TcpResolveConnectRequestToPorts.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C0018890 (TcpTcbInheritPortFromEndpoint.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C004FB10 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpCloseTcb @ 0x1C0067670 (TcpCloseTcb.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C006DCC0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C006E290 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C006FB10 (TcpBindEndpointInspectComplete.c)
 *     UdpBindEndpointInspectComplete @ 0x1C0084930 (UdpBindEndpointInspectComplete.c)
 *     TcpNlClientAddLocalAddress @ 0x1C0095010 (TcpNlClientAddLocalAddress.c)
 *     TcpNlClientDeleteLocalAddress @ 0x1C00958B0 (TcpNlClientDeleteLocalAddress.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C00997E0 (TcpCloseListenerWorkQueueRoutine.c)
 *     UdpReceiveControlMessages @ 0x1C009F5B8 (UdpReceiveControlMessages.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x1C00F8F30 (TcpGetPortPoolInCurrentCompartment.c)
 *     TcpRemoveTcbTuple @ 0x1C01051B0 (TcpRemoveTcbTuple.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C0105B68 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpSelectWildcardPort @ 0x1C010604C (TcpSelectWildcardPort.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C010C4A0 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpCleanupSynTcb @ 0x1C010FEF0 (TcpCleanupSynTcb.c)
 *     TcpCreateSynTcb @ 0x1C01104D4 (TcpCreateSynTcb.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C0111690 (TcpCleanupTimeWaitTcb.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C0112550 (TcpPortReservationWorkQueueRoutine.c)
 *     UdpGetPortPoolInCurrentCompartment @ 0x1C011B660 (UdpGetPortPoolInCurrentCompartment.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C011C370 (UdpCloseEndpointWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C011CDD0 (UdpPortReservationWorkQueueRoutine.c)
 * Callees:
 *     RtlAcquireScalableReadLock @ 0x1C0074A64 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0075644 (RtlReleaseScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C01BA804 (InetGetCompartmentUnderLock.c)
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
