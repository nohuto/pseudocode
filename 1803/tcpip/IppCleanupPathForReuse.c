/*
 * XREFs of IppCleanupPathForReuse @ 0x1C014CBB0
 * Callers:
 *     IppPathSetTimeout @ 0x1C000D8FC (IppPathSetTimeout.c)
 *     IppDispatchSendPacketHelper @ 0x1C0014410 (IppDispatchSendPacketHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C0017480 (IppFlcReceivePacketsCore.c)
 *     IppFreePacket @ 0x1C0017FA0 (IppFreePacket.c)
 *     IpNlpLeavePath @ 0x1C0027750 (IpNlpLeavePath.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0030F6C (IppProcessPhysicalInterfaceRequest.c)
 *     IppGetAllBestRouteParameters @ 0x1C0032468 (IppGetAllBestRouteParameters.c)
 *     IppFindOrCreatePath @ 0x1C003CCC0 (IppFindOrCreatePath.c)
 *     IppEvaluateSortInformation @ 0x1C0041D9C (IppEvaluateSortInformation.c)
 *     IpNlpSetPathInfo @ 0x1C0065C00 (IpNlpSetPathInfo.c)
 *     IppSendError @ 0x1C0071D10 (IppSendError.c)
 *     IppCreateMulticastSessionState @ 0x1C008A184 (IppCreateMulticastSessionState.c)
 *     Ipv4pHandleEchoRequest @ 0x1C009021C (Ipv4pHandleEchoRequest.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C009261C (Ipv4SetEchoRequestCreate.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x1C0149A50 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IpInvalidatePathCachedInformation @ 0x1C014C73C (IpInvalidatePathCachedInformation.c)
 *     IppFlushPaths @ 0x1C014E258 (IppFlushPaths.c)
 *     IppGarbageCollectPaths @ 0x1C014E46C (IppGarbageCollectPaths.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1C0150308 (IppRemoveBandwidthListenerUnderLock.c)
 *     IppUpdatePathNotificationWorker @ 0x1C0150CE0 (IppUpdatePathNotificationWorker.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C0154B34 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppChangePathOffloadMappingComplete @ 0x1C015EF3C (IppChangePathOffloadMappingComplete.c)
 *     IppUpdatePathOffloadStateWorker @ 0x1C015FDF0 (IppUpdatePathOffloadStateWorker.c)
 *     IppRedirectPath @ 0x1C0162C5C (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C0163170 (IppSendRedirect.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C016B070 (IppDetermineLinkLocalScopeId.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C016DF28 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     Ipv4GetAllPathParameters @ 0x1C017D470 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C017D640 (Ipv4SetAllPathParameters.c)
 *     Ipv4pUpdatePathMtu @ 0x1C017DCE0 (Ipv4pUpdatePathMtu.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C017FA20 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C0181C80 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01820F8 (Ipv4pHandleTimestampRequest.c)
 *     Ipv6GetAllPathParameters @ 0x1C0186150 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0186300 (Ipv6SetAllPathParameters.c)
 *     Ipv6pUpdatePathMtu @ 0x1C0186954 (Ipv6pUpdatePathMtu.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0186F9C (Ipv6SetEchoRequestCreate.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C018BFA0 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     IppDereferenceRoute @ 0x1C002F25C (IppDereferenceRoute.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 */

void __fastcall IppCleanupPathForReuse(__int64 a1)
{
  _DWORD *v2; // rcx
  unsigned int v3; // edx
  _DWORD *v4; // rax
  _DWORD *v5; // rcx
  void *v6; // rcx

  v2 = *(_DWORD **)(a1 + 216);
  if ( v2 )
  {
    v3 = *(_DWORD *)(a1 + 208);
    if ( v3 )
    {
      v4 = v2;
      if ( !*(_BYTE *)(a1 + 128) && !v2[29] && v3 > v2[30] )
      {
        --v2[33];
        v4 = *(_DWORD **)(a1 + 216);
      }
      --v4[31];
      v2 = *(_DWORD **)(a1 + 216);
    }
    IppDereferenceRoute((__int64)v2);
    *(_QWORD *)(a1 + 216) = 0LL;
  }
  v5 = *(_DWORD **)(a1 + 224);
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
    *(_QWORD *)(a1 + 224) = 0LL;
  }
  if ( *(_QWORD *)a1 )
    IppDereferenceLocalAddress(*(_QWORD *)a1);
  v6 = *(void **)(a1 + 232);
  if ( v6 )
    ExFreePoolWithTag(v6, 0x676E7049u);
}
