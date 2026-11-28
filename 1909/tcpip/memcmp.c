/*
 * XREFs of memcmp @ 0x1C00D6EF0
 * Callers:
 *     InsertEventEntryInLookUpTable @ 0x1C0009E60 (InsertEventEntryInLookUpTable.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C0010770 (WfpAleFindPeerInformationForPeerName.c)
 *     IppHandleNeighborSolicitation @ 0x1C001DE98 (IppHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001E8D8 (Ipv6pHandleRouterAdvertisement.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0020848 (IppValidateSetAllRouteParameters.c)
 *     IppUpdateNeighbor @ 0x1C00218CC (IppUpdateNeighbor.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0021E78 (IppHandleNeighborAdvertisement.c)
 *     WfpUpdateConnectionContext @ 0x1C0027A88 (WfpUpdateConnectionContext.c)
 *     RscLibExIsSegmentCoalescableWithScu @ 0x1C005609C (RscLibExIsSegmentCoalescableWithScu.c)
 *     IppNeighborSetTimeout @ 0x1C00570C8 (IppNeighborSetTimeout.c)
 *     IpNlpFilterDatagramBySessionInformation @ 0x1C005C4F0 (IpNlpFilterDatagramBySessionInformation.c)
 *     IpGetAllInterfaceHopParameters @ 0x1C005E5F0 (IpGetAllInterfaceHopParameters.c)
 *     Fl48pReceiveArpPackets @ 0x1C00613A0 (Fl48pReceiveArpPackets.c)
 *     IppAddressCompare @ 0x1C0062F40 (IppAddressCompare.c)
 *     FlpValidateNetBufferListChain @ 0x1C00677A0 (FlpValidateNetBufferListChain.c)
 *     FlpParsePacket @ 0x1C0068320 (FlpParsePacket.c)
 *     IpGetAllTunnelPhysicalInterface @ 0x1C0069960 (IpGetAllTunnelPhysicalInterface.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x1C006A1A0 (IppCreatePhysicalInterfaceRequest.c)
 *     IppEnumerateAllAddresses @ 0x1C006A50C (IppEnumerateAllAddresses.c)
 *     IppGetNextInterfaceForThread @ 0x1C006AB90 (IppGetNextInterfaceForThread.c)
 *     IppGetNextInterface @ 0x1C006B650 (IppGetNextInterface.c)
 *     IppEvaluateSortInformation @ 0x1C006FFCC (IppEvaluateSortInformation.c)
 *     IppFindOrCreatePath @ 0x1C00715B0 (IppFindOrCreatePath.c)
 *     IppUpdateBestSourceAddress @ 0x1C0073470 (IppUpdateBestSourceAddress.c)
 *     IpGetAllRouteParameters @ 0x1C00747C0 (IpGetAllRouteParameters.c)
 *     IppForwardPackets @ 0x1C0076D58 (IppForwardPackets.c)
 *     IppFlcReceivePacketsCore @ 0x1C0077020 (IppFlcReceivePacketsCore.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0077530 (IppDispatchReceivePacketHelper.c)
 *     IppFindNextHopAtDpc @ 0x1C0077EE0 (IppFindNextHopAtDpc.c)
 *     IppFindNeighborUnderNSLock @ 0x1C007BADC (IppFindNeighborUnderNSLock.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C007C1F0 (IpGetAllSubInterfaceParameters.c)
 *     IppSendError @ 0x1C007CB60 (IppSendError.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C007DBE0 (IpFlcReceivePreValidatedPackets.c)
 *     IpNlpReferenceLocalAddress @ 0x1C007F1D0 (IpNlpReferenceLocalAddress.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C007F818 (IppFindAddressInAddressSetUnderLock.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C00841A0 (Ipv6pSendNeighborSolicitation.c)
 *     IppSendNeighborSolicitation @ 0x1C008BBAC (IppSendNeighborSolicitation.c)
 *     FlpLookupGroup @ 0x1C008CEE8 (FlpLookupGroup.c)
 *     IppFindRoute @ 0x1C009390C (IppFindRoute.c)
 *     IppFindPathUnderLock @ 0x1C0094C10 (IppFindPathUnderLock.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C0094F88 (IppGetNextSubInterfaceOnInterface.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C0095C84 (IppValidateSetAllLocalAddressParameters.c)
 *     IppUpdateNeighborAddress @ 0x1C00963F4 (IppUpdateNeighborAddress.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C00988F4 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppGetNextAddress @ 0x1C0099F1C (IppGetNextAddress.c)
 *     IppSetMulticastSessionState @ 0x1C009A788 (IppSetMulticastSessionState.c)
 *     IppFindListEntry @ 0x1C009C3E8 (IppFindListEntry.c)
 *     IppFindMulticastSessionState @ 0x1C009C4D8 (IppFindMulticastSessionState.c)
 *     IppCreateLocalAddress @ 0x1C009C744 (IppCreateLocalAddress.c)
 *     IppCreateInterface @ 0x1C00ADD4C (IppCreateInterface.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C00B0BF0 (IppGetAllUnicastAddressesOnHost.c)
 *     IppGetNextInterfaceOnCompartment @ 0x1C00B0F08 (IppGetNextInterfaceOnCompartment.c)
 *     IppFillSortingElement @ 0x1C00B1D14 (IppFillSortingElement.c)
 *     EQoSMatchNetPolicy @ 0x1C00B2A20 (EQoSMatchNetPolicy.c)
 *     Ipv6GetAllPathParameters @ 0x1C00BD290 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00BF330 (Ipv6SetAllPathParameters.c)
 *     IppRemoveWolForAddress @ 0x1C00BFCB0 (IppRemoveWolForAddress.c)
 *     IppFindOrCreateWolContext @ 0x1C00C0260 (IppFindOrCreateWolContext.c)
 *     IppFindWolContext @ 0x1C00C03C4 (IppFindWolContext.c)
 *     IppInsertSubInterfaceInSet @ 0x1C00C4FA4 (IppInsertSubInterfaceInSet.c)
 *     QSortLocalAddrCompProc @ 0x1C00CD3C0 (QSortLocalAddrCompProc.c)
 *     IppFindEchoRequest @ 0x1C00CE5D0 (IppFindEchoRequest.c)
 *     FlpRestartPnpEvent @ 0x1C00CFF20 (FlpRestartPnpEvent.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x1C013352C (IsUdpPacketGoingToConnectedPeer.c)
 *     WfpIsSidTriggerExempt @ 0x1C0166BB8 (WfpIsSidTriggerExempt.c)
 *     WfpLookupFilePathEntry @ 0x1C0166CE4 (WfpLookupFilePathEntry.c)
 *     WfpAleFindTupleStateEntry @ 0x1C016A19C (WfpAleFindTupleStateEntry.c)
 *     WfpAlepLookupPeerInformation @ 0x1C016ADB0 (WfpAlepLookupPeerInformation.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C016F0BC (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpPolicyMatchUrlPath @ 0x1C017025C (EQoSpPolicyMatchUrlPath.c)
 *     EQoSUpdateQoSProfile @ 0x1C0174EAC (EQoSUpdateQoSProfile.c)
 *     EQoSEqualUnicodeString @ 0x1C0175514 (EQoSEqualUnicodeString.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C017BC4C (IppFindNextHopInForwardPathSet.c)
 *     IppFlushPaths @ 0x1C017C0D0 (IppFlushPaths.c)
 *     IppSetAllRouteState @ 0x1C017E0F8 (IppSetAllRouteState.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x1C017FC84 (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppGetForwardInjectionParameters @ 0x1C018291C (IppGetForwardInjectionParameters.c)
 *     IppGetNextNeighborOnInterface @ 0x1C0184C9C (IppGetNextNeighborOnInterface.c)
 *     EthernetAddressType @ 0x1C0187C30 (EthernetAddressType.c)
 *     IppCompareRoutineAvl @ 0x1C0189C70 (IppCompareRoutineAvl.c)
 *     IppRedirectPath @ 0x1C018B530 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C018BB38 (IppSendRedirect.c)
 *     IppFindProxyNeighbor @ 0x1C0190CF8 (IppFindProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C0190F70 (IppGetNextProxyNeighborOnInterface.c)
 *     IppFindLocalMulticastSource @ 0x1C01910FC (IppFindLocalMulticastSource.c)
 *     IppFindSessionMulticastSource @ 0x1C0191160 (IppFindSessionMulticastSource.c)
 *     IppFindMfeUnderLock @ 0x1C019289C (IppFindMfeUnderLock.c)
 *     IppFindPhysicalInterfaceRequest @ 0x1C0196D20 (IppFindPhysicalInterfaceRequest.c)
 *     IPsecDoPendCtxt5TuplesMatch @ 0x1C0198F80 (IPsecDoPendCtxt5TuplesMatch.c)
 *     IgmpReceiveDatagrams @ 0x1C01A5C30 (IgmpReceiveDatagrams.c)
 *     Ipv6pGetNextPotentialRouterUnderLock @ 0x1C01A71C0 (Ipv6pGetNextPotentialRouterUnderLock.c)
 *     Ipv6pHandleMldQuery @ 0x1C01AD128 (Ipv6pHandleMldQuery.c)
 *     FlIfpAllocateIsolationInterface @ 0x1C01B3080 (FlIfpAllocateIsolationInterface.c)
 *     FlSetAllInterfaceParameters @ 0x1C01B3AA0 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01B3CB0 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlpAcceptPacket @ 0x1C01C4A0C (FlpAcceptPacket.c)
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
