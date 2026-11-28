/*
 * XREFs of IppCleanupLocalAddress @ 0x1C009DC00
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C0006EC8 (WfpAleAuthorizeConnect.c)
 *     WfpAleAuthorizeSend @ 0x1C000CA0C (WfpAleAuthorizeSend.c)
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x1C001DDA0 (Ipv4FlcReceiveNeighborSolicitation.c)
 *     IppFreePacket @ 0x1C0031610 (IppFreePacket.c)
 *     IpNlpDereferenceLocalAddress @ 0x1C0061300 (IpNlpDereferenceLocalAddress.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0063480 (IppSetNextHopInPathUnderLock.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C006ADA0 (IppEnumerateInterfaceAddresses.c)
 *     IppEvaluateSortInformation @ 0x1C006FFCC (IppEvaluateSortInformation.c)
 *     IppJoinPath @ 0x1C0070F00 (IppJoinPath.c)
 *     IppFindOrCreatePath @ 0x1C00715B0 (IppFindOrCreatePath.c)
 *     Ipv6EnumerateAllPaths @ 0x1C00756E0 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0075D70 (Ipv4EnumerateAllPaths.c)
 *     IpNlpQueryPathInformation @ 0x1C00764D0 (IpNlpQueryPathInformation.c)
 *     IppFindNextHopAtDpc @ 0x1C0077EE0 (IppFindNextHopAtDpc.c)
 *     IppSendError @ 0x1C007CB60 (IppSendError.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IpNlpDereferenceNextHop @ 0x1C007DA40 (IpNlpDereferenceNextHop.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C007DACC (IppDereferenceLocalMulticastAddress.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C007DBE0 (IpFlcReceivePreValidatedPackets.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C009B804 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B5360 (TcpCreateAndAcceptTcb.c)
 *     IppRundownAddressPrimitive @ 0x1C00BA6F0 (IppRundownAddressPrimitive.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00BB08C (IppFindOrCreateLocalAddress.c)
 *     Ipv4GetAllPathParameters @ 0x1C00BCDF0 (Ipv4GetAllPathParameters.c)
 *     IppFillPathRodUnderLock @ 0x1C00BD100 (IppFillPathRodUnderLock.c)
 *     Ipv6GetAllPathParameters @ 0x1C00BD290 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00BF330 (Ipv6SetAllPathParameters.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00C1598 (Ipv6pHandleNeighborSolicitation.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 */

void __fastcall IppCleanupLocalAddress(__int64 a1)
{
  volatile signed __int32 *v2; // rdi
  __int64 v3; // rbp
  __int64 v4; // rbx
  KSPIN_LOCK *v5; // r14
  KIRQL v6; // r15
  PVOID *v7; // rbx
  __int64 v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // rcx

  v2 = *(volatile signed __int32 **)(a1 + 8);
  if ( *(_BYTE *)(a1 + 60) == 69 )
  {
    v10 = *(_QWORD *)(a1 + 160);
    if ( v10 )
      IppDereferenceLocalAddress(v10);
  }
  v3 = *(_QWORD *)v2;
  v4 = *(_QWORD *)(a1 + 16);
  v5 = (KSPIN_LOCK *)(*(_QWORD *)v2 + 680LL);
  v6 = KeAcquireSpinLockRaiseToDpc(v5);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 32), 0xFFFFFFFF) == 1 )
  {
    v8 = *(_QWORD *)(v4 + 16);
    if ( *(_QWORD *)(v8 + 8) != v4 + 16 || (v9 = *(_QWORD **)(v4 + 24), *v9 != v4 + 16) )
      __fastfail(3u);
    *v9 = v8;
    *(_QWORD *)(v8 + 8) = v9;
    --*(_DWORD *)(v3 + 704);
    FsbFree(v4);
  }
  KeReleaseSpinLock(v5, v6);
  v7 = *(PVOID **)(a1 + 32);
  ExFreePoolWithTag(v7[1], 0);
  ExFreePoolWithTag(v7, 0);
  FsbFree(a1);
  if ( *((int *)v2 + 36) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(v2 + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*((PIO_WORKITEM *)v2 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v2);
}
