/*
 * XREFs of IppCleanupPathForReuse @ 0x1C0179BA8
 * Callers:
 *     Ipv6SetEchoRequestCreate @ 0x1C00010C8 (Ipv6SetEchoRequestCreate.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0060C8C (IppProcessPhysicalInterfaceRequest.c)
 *     IppPathSetTimeout @ 0x1C00647A8 (IppPathSetTimeout.c)
 *     IppEvaluateSortInformation @ 0x1C00670B8 (IppEvaluateSortInformation.c)
 *     IppSendError @ 0x1C006F17C (IppSendError.c)
 *     IppDispatchSendPacketHelper @ 0x1C00749A8 (IppDispatchSendPacketHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C0075AC0 (IppFlcReceivePacketsCore.c)
 *     IppFreePacket @ 0x1C0077040 (IppFreePacket.c)
 *     IppFindOrCreatePath @ 0x1C0078030 (IppFindOrCreatePath.c)
 *     IppGetAllBestRouteParameters @ 0x1C007B440 (IppGetAllBestRouteParameters.c)
 *     IpNlpLeavePath @ 0x1C008C5F0 (IpNlpLeavePath.c)
 *     IpNlpSetPathInfo @ 0x1C00914D0 (IpNlpSetPathInfo.c)
 *     IppCreateMulticastSessionState @ 0x1C00A0E54 (IppCreateMulticastSessionState.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00C9A88 (Ipv4pHandleEchoRequest.c)
 *     Ipv4SetAllPathParameters @ 0x1C00CA570 (Ipv4SetAllPathParameters.c)
 *     Ipv4GetAllPathParameters @ 0x1C00CA720 (Ipv4GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00CA8A0 (Ipv6SetAllPathParameters.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1C00CAB1C (IppRemoveBandwidthListenerUnderLock.c)
 *     Ipv6GetAllPathParameters @ 0x1C00CAC80 (Ipv6GetAllPathParameters.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00D2868 (Ipv4SetEchoRequestCreate.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x1C0177B50 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IpInvalidatePathCachedInformation @ 0x1C017986C (IpInvalidatePathCachedInformation.c)
 *     IppFlushPaths @ 0x1C017A938 (IppFlushPaths.c)
 *     IppGarbageCollectPaths @ 0x1C017AB60 (IppGarbageCollectPaths.c)
 *     IppUpdatePathNotificationWorker @ 0x1C017CBC0 (IppUpdatePathNotificationWorker.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C0180C8C (IppClearForwardInjectionParametersAtDpc.c)
 *     IppRedirectPath @ 0x1C018A2B0 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C018A88C (IppSendRedirect.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C0193AFC (IppDetermineLinkLocalScopeId.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C0195A38 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01A1604 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01A1A70 (Ipv4pHandleTimestampRequest.c)
 *     Ipv4pUpdatePathMtu @ 0x1C01A3098 (Ipv4pUpdatePathMtu.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A36F0 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pUpdatePathMtu @ 0x1C01A8660 (Ipv6pUpdatePathMtu.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C01AB6C8 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C00B27AC (IppDereferenceRoute.c)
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
