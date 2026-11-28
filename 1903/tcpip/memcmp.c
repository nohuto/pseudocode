/*
 * XREFs of memcmp @ 0x1C00D44F0
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C000E6B8 (IppHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C000F0F8 (Ipv6pHandleRouterAdvertisement.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0011068 (IppValidateSetAllRouteParameters.c)
 *     IppUpdateNeighbor @ 0x1C00120EC (IppUpdateNeighbor.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0012698 (IppHandleNeighborAdvertisement.c)
 *     WfpUpdateConnectionContext @ 0x1C0017FC8 (WfpUpdateConnectionContext.c)
 *     RscLibExIsSegmentCoalescableWithScu @ 0x1C003139C (RscLibExIsSegmentCoalescableWithScu.c)
 *     IppNeighborSetTimeout @ 0x1C00323C8 (IppNeighborSetTimeout.c)
 *     IpNlpFilterDatagramBySessionInformation @ 0x1C00377F0 (IpNlpFilterDatagramBySessionInformation.c)
 *     IpGetAllInterfaceHopParameters @ 0x1C00398F0 (IpGetAllInterfaceHopParameters.c)
 *     Fl48pReceiveArpPackets @ 0x1C003C6A0 (Fl48pReceiveArpPackets.c)
 *     IppAddressCompare @ 0x1C003E240 (IppAddressCompare.c)
 *     FlpValidateNetBufferListChain @ 0x1C0042160 (FlpValidateNetBufferListChain.c)
 *     FlpParsePacket @ 0x1C0042CE0 (FlpParsePacket.c)
 *     InsertEventEntryInLookUpTable @ 0x1C00455D0 (InsertEventEntryInLookUpTable.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C004BEE0 (WfpAleFindPeerInformationForPeerName.c)
 *     IpGetAllTunnelPhysicalInterface @ 0x1C0068AD0 (IpGetAllTunnelPhysicalInterface.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x1C0069310 (IppCreatePhysicalInterfaceRequest.c)
 *     IppEnumerateAllAddresses @ 0x1C006967C (IppEnumerateAllAddresses.c)
 *     IppGetNextInterfaceForThread @ 0x1C0069D00 (IppGetNextInterfaceForThread.c)
 *     IppGetNextInterface @ 0x1C006A7C0 (IppGetNextInterface.c)
 *     IppEvaluateSortInformation @ 0x1C006F13C (IppEvaluateSortInformation.c)
 *     IppFindOrCreatePath @ 0x1C0070720 (IppFindOrCreatePath.c)
 *     IppUpdateBestSourceAddress @ 0x1C00725E0 (IppUpdateBestSourceAddress.c)
 *     IpGetAllRouteParameters @ 0x1C0073930 (IpGetAllRouteParameters.c)
 *     IppForwardPackets @ 0x1C0075EC8 (IppForwardPackets.c)
 *     IppFlcReceivePacketsCore @ 0x1C0076190 (IppFlcReceivePacketsCore.c)
 *     IppDispatchReceivePacketHelper @ 0x1C00766A0 (IppDispatchReceivePacketHelper.c)
 *     IppFindNextHopAtDpc @ 0x1C0077050 (IppFindNextHopAtDpc.c)
 *     IppFindNeighborUnderNSLock @ 0x1C007AC4C (IppFindNeighborUnderNSLock.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C007B360 (IpGetAllSubInterfaceParameters.c)
 *     IppSendError @ 0x1C007BCD0 (IppSendError.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C007CD50 (IpFlcReceivePreValidatedPackets.c)
 *     IpNlpReferenceLocalAddress @ 0x1C007E340 (IpNlpReferenceLocalAddress.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C007E988 (IppFindAddressInAddressSetUnderLock.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C00831B0 (Ipv6pSendNeighborSolicitation.c)
 *     IppSendNeighborSolicitation @ 0x1C008A4DC (IppSendNeighborSolicitation.c)
 *     FlpLookupGroup @ 0x1C008B818 (FlpLookupGroup.c)
 *     IppFindRoute @ 0x1C009223C (IppFindRoute.c)
 *     IppFindPathUnderLock @ 0x1C0093540 (IppFindPathUnderLock.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C00938B8 (IppGetNextSubInterfaceOnInterface.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00945B4 (IppValidateSetAllLocalAddressParameters.c)
 *     IppUpdateNeighborAddress @ 0x1C0094D24 (IppUpdateNeighborAddress.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0097224 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppGetNextAddress @ 0x1C009884C (IppGetNextAddress.c)
 *     IppSetMulticastSessionState @ 0x1C00990B8 (IppSetMulticastSessionState.c)
 *     IppFindListEntry @ 0x1C009AD18 (IppFindListEntry.c)
 *     IppFindMulticastSessionState @ 0x1C009AE08 (IppFindMulticastSessionState.c)
 *     IppCreateLocalAddress @ 0x1C009B074 (IppCreateLocalAddress.c)
 *     IppCreateInterface @ 0x1C00AC62C (IppCreateInterface.c)
 *     EQoSMatchNetPolicy @ 0x1C00AE60C (EQoSMatchNetPolicy.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C00B5210 (IppGetAllUnicastAddressesOnHost.c)
 *     IppGetNextInterfaceOnCompartment @ 0x1C00B5528 (IppGetNextInterfaceOnCompartment.c)
 *     IppFillSortingElement @ 0x1C00B6334 (IppFillSortingElement.c)
 *     Ipv6GetAllPathParameters @ 0x1C00BB350 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00BD3F0 (Ipv6SetAllPathParameters.c)
 *     IppRemoveWolForAddress @ 0x1C00BDD70 (IppRemoveWolForAddress.c)
 *     IppFindOrCreateWolContext @ 0x1C00BE320 (IppFindOrCreateWolContext.c)
 *     IppFindWolContext @ 0x1C00BE484 (IppFindWolContext.c)
 *     IppInsertSubInterfaceInSet @ 0x1C00C3064 (IppInsertSubInterfaceInSet.c)
 *     QSortLocalAddrCompProc @ 0x1C00CAA70 (QSortLocalAddrCompProc.c)
 *     IppFindEchoRequest @ 0x1C00CBC80 (IppFindEchoRequest.c)
 *     FlpRestartPnpEvent @ 0x1C00CD5D0 (FlpRestartPnpEvent.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x1C0133BBC (IsUdpPacketGoingToConnectedPeer.c)
 *     WfpIsSidTriggerExempt @ 0x1C01671C8 (WfpIsSidTriggerExempt.c)
 *     WfpLookupFilePathEntry @ 0x1C01672F4 (WfpLookupFilePathEntry.c)
 *     WfpAleFindTupleStateEntry @ 0x1C016A7AC (WfpAleFindTupleStateEntry.c)
 *     WfpAlepLookupPeerInformation @ 0x1C016B3C0 (WfpAlepLookupPeerInformation.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C016F6CC (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpPolicyMatchUrlPath @ 0x1C017086C (EQoSpPolicyMatchUrlPath.c)
 *     EQoSUpdateQoSProfile @ 0x1C01754BC (EQoSUpdateQoSProfile.c)
 *     EQoSEqualUnicodeString @ 0x1C0175B24 (EQoSEqualUnicodeString.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C017C25C (IppFindNextHopInForwardPathSet.c)
 *     IppFlushPaths @ 0x1C017C6E0 (IppFlushPaths.c)
 *     IppSetAllRouteState @ 0x1C017E708 (IppSetAllRouteState.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x1C0180294 (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppGetForwardInjectionParameters @ 0x1C0182F2C (IppGetForwardInjectionParameters.c)
 *     IppGetNextNeighborOnInterface @ 0x1C01852AC (IppGetNextNeighborOnInterface.c)
 *     EthernetAddressType @ 0x1C0188240 (EthernetAddressType.c)
 *     IppCompareRoutineAvl @ 0x1C018A280 (IppCompareRoutineAvl.c)
 *     IppRedirectPath @ 0x1C018BB40 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C018C148 (IppSendRedirect.c)
 *     IppFindProxyNeighbor @ 0x1C0191308 (IppFindProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C0191580 (IppGetNextProxyNeighborOnInterface.c)
 *     IppFindLocalMulticastSource @ 0x1C019170C (IppFindLocalMulticastSource.c)
 *     IppFindSessionMulticastSource @ 0x1C0191770 (IppFindSessionMulticastSource.c)
 *     IppFindMfeUnderLock @ 0x1C0192EAC (IppFindMfeUnderLock.c)
 *     IppFindPhysicalInterfaceRequest @ 0x1C0197330 (IppFindPhysicalInterfaceRequest.c)
 *     IPsecDoPendCtxt5TuplesMatch @ 0x1C0199590 (IPsecDoPendCtxt5TuplesMatch.c)
 *     IgmpReceiveDatagrams @ 0x1C01A6230 (IgmpReceiveDatagrams.c)
 *     Ipv6pGetNextPotentialRouterUnderLock @ 0x1C01A77C0 (Ipv6pGetNextPotentialRouterUnderLock.c)
 *     Ipv6pHandleMldQuery @ 0x1C01AD668 (Ipv6pHandleMldQuery.c)
 *     FlIfpAllocateIsolationInterface @ 0x1C01B35C0 (FlIfpAllocateIsolationInterface.c)
 *     FlSetAllInterfaceParameters @ 0x1C01B3FE0 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01B41F0 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlpAcceptPacket @ 0x1C01C4F4C (FlpAcceptPacket.c)
 *     IPsecArePeerTokensIdentical @ 0x1C0241630 (IPsecArePeerTokensIdentical.c)
 *     IPsecIsLocalIPAddrLower @ 0x1C024596C (IPsecIsLocalIPAddrLower.c)
 *     IPsecAreTunnelEndpointsSameAsIPHeader @ 0x1C024B5B0 (IPsecAreTunnelEndpointsSameAsIPHeader.c)
 *     IPsecDoesFwdStateMatchPkt @ 0x1C024C314 (IPsecDoesFwdStateMatchPkt.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C024D218 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C024DF24 (IPSecCompareKeyModuleBlobs.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C0251250 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IdpQosLookupFlow @ 0x1C02563D4 (IdpQosLookupFlow.c)
 * Callees:
 *     <none>
 */

int __cdecl memcmp(const void *Buf1, const void *Buf2, size_t Size)
{
  signed __int64 v3; // rdx
  bool v4; // cf
  size_t v6; // r9
  unsigned __int64 v7; // rax
  size_t v8; // r9

  v3 = (_BYTE *)Buf2 - (_BYTE *)Buf1;
  if ( Size < 8 )
    goto LABEL_6;
  for ( ; ((unsigned __int8)Buf1 & 7) != 0; --Size )
  {
    v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
    if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
      return -v4 - (v4 - 1);
    Buf1 = (char *)Buf1 + 1;
  }
  if ( !(Size >> 3) )
  {
LABEL_6:
    if ( !Size )
      return 0;
    while ( 1 )
    {
      v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
      if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 1;
      if ( !--Size )
        return 0;
    }
    return -v4 - (v4 - 1);
  }
  v6 = Size >> 5;
  if ( Size >> 5 )
  {
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      v7 = *((_QWORD *)Buf1 + 1);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 8) )
        goto LABEL_24;
      v7 = *((_QWORD *)Buf1 + 2);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 16) )
        goto LABEL_23;
      v7 = *((_QWORD *)Buf1 + 3);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 24) )
      {
        Buf1 = (char *)Buf1 + 8;
LABEL_23:
        Buf1 = (char *)Buf1 + 8;
LABEL_24:
        Buf1 = (char *)Buf1 + 8;
        break;
      }
      Buf1 = (char *)Buf1 + 32;
      if ( !--v6 )
      {
        Size &= 0x1Fu;
        goto LABEL_18;
      }
    }
  }
  else
  {
LABEL_18:
    v8 = Size >> 3;
    if ( !(Size >> 3) )
      goto LABEL_6;
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 8;
      if ( !--v8 )
      {
        Size &= 7u;
        goto LABEL_6;
      }
    }
  }
  v4 = _byteswap_uint64(v7) < _byteswap_uint64(*(_QWORD *)((char *)Buf1 + v3));
  return -v4 - (v4 - 1);
}
