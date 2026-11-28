/*
 * XREFs of IppCleanupLocalAddress @ 0x1C009C530
 * Callers:
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x1C000E5C0 (Ipv4FlcReceiveNeighborSolicitation.c)
 *     IppFreePacket @ 0x1C0021600 (IppFreePacket.c)
 *     IpNlpDereferenceLocalAddress @ 0x1C003C600 (IpNlpDereferenceLocalAddress.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C003E730 (IppSetNextHopInPathUnderLock.c)
 *     WfpAleAuthorizeSend @ 0x1C004817C (WfpAleAuthorizeSend.c)
 *     WfpAleAuthorizeConnect @ 0x1C004D108 (WfpAleAuthorizeConnect.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C0069F10 (IppEnumerateInterfaceAddresses.c)
 *     IppEvaluateSortInformation @ 0x1C006F13C (IppEvaluateSortInformation.c)
 *     IppJoinPath @ 0x1C0070070 (IppJoinPath.c)
 *     IppFindOrCreatePath @ 0x1C0070720 (IppFindOrCreatePath.c)
 *     Ipv6EnumerateAllPaths @ 0x1C0074850 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0074EE0 (Ipv4EnumerateAllPaths.c)
 *     IpNlpQueryPathInformation @ 0x1C0075640 (IpNlpQueryPathInformation.c)
 *     IppFindNextHopAtDpc @ 0x1C0077050 (IppFindNextHopAtDpc.c)
 *     IppSendError @ 0x1C007BCD0 (IppSendError.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     IpNlpDereferenceNextHop @ 0x1C007CBB0 (IpNlpDereferenceNextHop.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C007CC3C (IppDereferenceLocalMulticastAddress.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C007CD50 (IpFlcReceivePreValidatedPackets.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C009A134 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00AFDC0 (TcpCreateAndAcceptTcb.c)
 *     IppRundownAddressPrimitive @ 0x1C00B87B0 (IppRundownAddressPrimitive.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00B914C (IppFindOrCreateLocalAddress.c)
 *     Ipv4GetAllPathParameters @ 0x1C00BAEB0 (Ipv4GetAllPathParameters.c)
 *     IppFillPathRodUnderLock @ 0x1C00BB1C0 (IppFillPathRodUnderLock.c)
 *     Ipv6GetAllPathParameters @ 0x1C00BB350 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00BD3F0 (Ipv6SetAllPathParameters.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00BF658 (Ipv6pHandleNeighborSolicitation.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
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
