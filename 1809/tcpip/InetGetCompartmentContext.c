/*
 * XREFs of InetGetCompartmentContext @ 0x1C0096C1C
 * Callers:
 *     TcpCloseTcb @ 0x1C003D408 (TcpCloseTcb.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C00408C0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C0041050 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0047240 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0047FE0 (TcpCreateListenerInspectComplete.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0048570 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0048FC0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0049650 (TcpBindEndpointInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004DF90 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C005C240 (TcpResolveConnectRequestToPorts.c)
 *     UdpBindEndpointInspectComplete @ 0x1C009D630 (UdpBindEndpointInspectComplete.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C00AA2A0 (TcpCloseListenerWorkQueueRoutine.c)
 *     TcpNlClientAddLocalAddress @ 0x1C00B1E80 (TcpNlClientAddLocalAddress.c)
 *     TcpNlClientDeleteLocalAddress @ 0x1C00B22C0 (TcpNlClientDeleteLocalAddress.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x1C00C7190 (TcpGetPortPoolInCurrentCompartment.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C00D5090 (TcpPortReservationWorkQueueRoutine.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C00DF250 (TcpCleanupTimeWaitTcb.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C013AE80 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpSelectWildcardPort @ 0x1C013B4AC (TcpSelectWildcardPort.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C013C580 (TcpTcbInheritPortFromEndpoint.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C0140E60 (TcpUnbindListenerWorkQueueRoutine.c)
 *     UdpGetPortPoolInCurrentCompartment @ 0x1C014D510 (UdpGetPortPoolInCurrentCompartment.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C014D9B0 (UdpCloseEndpointWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C014E060 (UdpPortReservationWorkQueueRoutine.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C009F9E4 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C009FA18 (RtlAcquireScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C00DC0A8 (InetGetCompartmentUnderLock.c)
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
