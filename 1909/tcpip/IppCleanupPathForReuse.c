/*
 * XREFs of IppCleanupPathForReuse @ 0x1C017B118
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C002F380 (IppDispatchSendPacketHelper.c)
 *     IppFreePacket @ 0x1C0031610 (IppFreePacket.c)
 *     IpNlpLeavePath @ 0x1C005D280 (IpNlpLeavePath.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0069B98 (IppProcessPhysicalInterfaceRequest.c)
 *     IppAddOrRemoveBandwidthListeners @ 0x1C006C4C4 (IppAddOrRemoveBandwidthListeners.c)
 *     IppPathSetTimeout @ 0x1C006E12C (IppPathSetTimeout.c)
 *     IppEvaluateSortInformation @ 0x1C006FFCC (IppEvaluateSortInformation.c)
 *     IppFindOrCreatePath @ 0x1C00715B0 (IppFindOrCreatePath.c)
 *     IppGetAllBestRouteParameters @ 0x1C0073894 (IppGetAllBestRouteParameters.c)
 *     IppFlcReceivePacketsCore @ 0x1C0077020 (IppFlcReceivePacketsCore.c)
 *     IppSendError @ 0x1C007CB60 (IppSendError.c)
 *     IppCreateMulticastSessionState @ 0x1C009C024 (IppCreateMulticastSessionState.c)
 *     Ipv4SetAllPathParameters @ 0x1C00BCC40 (Ipv4SetAllPathParameters.c)
 *     Ipv4GetAllPathParameters @ 0x1C00BCDF0 (Ipv4GetAllPathParameters.c)
 *     Ipv6GetAllPathParameters @ 0x1C00BD290 (Ipv6GetAllPathParameters.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00BE538 (Ipv4pHandleEchoRequest.c)
 *     Ipv6SetAllPathParameters @ 0x1C00BF330 (Ipv6SetAllPathParameters.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00CD9F8 (Ipv4SetEchoRequestCreate.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x1C0179120 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IpInvalidatePathCachedInformation @ 0x1C017AE78 (IpInvalidatePathCachedInformation.c)
 *     IppFlushPaths @ 0x1C017C0D0 (IppFlushPaths.c)
 *     IppGarbageCollectPaths @ 0x1C017C318 (IppGarbageCollectPaths.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1C017DE60 (IppRemoveBandwidthListenerUnderLock.c)
 *     IppUpdatePathNotificationWorker @ 0x1C017E610 (IppUpdatePathNotificationWorker.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C01821D4 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppRedirectPath @ 0x1C018B530 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C018BB38 (IppSendRedirect.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C0194C00 (IppDetermineLinkLocalScopeId.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C0196B08 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01A2BF4 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01A2FC4 (Ipv4pHandleTimestampRequest.c)
 *     Ipv4pUpdatePathMtu @ 0x1C01A4568 (Ipv4pUpdatePathMtu.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A4BB0 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pUpdatePathMtu @ 0x1C01A9C50 (Ipv6pUpdatePathMtu.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01AA360 (Ipv6SetEchoRequestCreate.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C01ADF78 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C007BC84 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C0093100 (IppDereferenceRoute.c)
 */

void __fastcall IppCleanupPathForReuse(__int64 a1)
{
  _DWORD *v2; // rcx
  unsigned int v3; // edx
  _DWORD *v4; // rax
  _DWORD *v5; // rcx
  void *v6; // rcx

  v2 = *(_DWORD **)(a1 + 160);
  if ( v2 )
  {
    v3 = *(_DWORD *)(a1 + 152);
    if ( v3 )
    {
      v4 = v2;
      if ( !*(_BYTE *)(a1 + 72) && !v2[29] && v3 > v2[30] )
      {
        --v2[33];
        v4 = *(_DWORD **)(a1 + 160);
      }
      --v4[31];
      v2 = *(_DWORD **)(a1 + 160);
    }
    IppDereferenceRoute((__int64)v2);
    *(_QWORD *)(a1 + 160) = 0LL;
  }
  v5 = *(_DWORD **)(a1 + 168);
  if ( v5 )
  {
    if ( *v5 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v5);
    }
    else if ( *v5 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v5);
    }
    *(_QWORD *)(a1 + 168) = 0LL;
  }
  if ( *(_QWORD *)a1 )
    IppDereferenceLocalAddress(*(_QWORD *)a1);
  v6 = *(void **)(a1 + 176);
  if ( v6 )
    ExFreePoolWithTag(v6, 0x676E7049u);
}
