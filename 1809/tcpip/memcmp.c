/*
 * XREFs of memcmp @ 0x1C00E55B0
 * Callers:
 *     InsertEventEntryInLookUpTable @ 0x1C0009880 (InsertEventEntryInLookUpTable.c)
 *     WfpUpdateConnectionContext @ 0x1C0016A84 (WfpUpdateConnectionContext.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C0045640 (IppGetAllUnicastAddressesOnHost.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C00556E8 (WfpAleFindPeerInformationForPeerName.c)
 *     IppFindPhysicalInterfaceRequest @ 0x1C0060BFC (IppFindPhysicalInterfaceRequest.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C0061400 (IpGetAllSubInterfaceParameters.c)
 *     IppEvaluateSortInformation @ 0x1C00670B8 (IppEvaluateSortInformation.c)
 *     IppGetNextInterfaceForThread @ 0x1C00681C0 (IppGetNextInterfaceForThread.c)
 *     IppGetNextInterface @ 0x1C0068BB0 (IppGetNextInterface.c)
 *     IppHandleNeighborSolicitation @ 0x1C0069290 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C006AEA0 (IppHandleNeighborAdvertisement.c)
 *     IppUpdateNeighbor @ 0x1C006B544 (IppUpdateNeighbor.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006B83C (Ipv6pHandleRouterAdvertisement.c)
 *     IppValidateSetAllRouteParameters @ 0x1C006DBE4 (IppValidateSetAllRouteParameters.c)
 *     IppFindNeighborUnderNSLock @ 0x1C006E918 (IppFindNeighborUnderNSLock.c)
 *     IppSendError @ 0x1C006F17C (IppSendError.c)
 *     IppFindPath @ 0x1C0070AC8 (IppFindPath.c)
 *     IppDispatchSendPacketHelper @ 0x1C00749A8 (IppDispatchSendPacketHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C0075AC0 (IppFlcReceivePacketsCore.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0076320 (IppDispatchReceivePacketHelper.c)
 *     IppFindOrCreatePath @ 0x1C0078030 (IppFindOrCreatePath.c)
 *     IppJoinPath @ 0x1C0079A10 (IppJoinPath.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C007AD50 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppUpdateBestSourceAddress @ 0x1C007C460 (IppUpdateBestSourceAddress.c)
 *     IpGetAllRouteParameters @ 0x1C007C920 (IpGetAllRouteParameters.c)
 *     IppFindNextHopAtDpc @ 0x1C007E240 (IppFindNextHopAtDpc.c)
 *     RscLibExIsSegmentCoalescableWithScu @ 0x1C0083840 (RscLibExIsSegmentCoalescableWithScu.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0083AE0 (IpFlcReceivePreValidatedPackets.c)
 *     IppNeighborSetTimeout @ 0x1C008B464 (IppNeighborSetTimeout.c)
 *     IpNlpFilterDatagramBySessionInformation @ 0x1C008D1A0 (IpNlpFilterDatagramBySessionInformation.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C008DEE4 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C008DFF8 (IppFindAddressInAddressSetUnderLock.c)
 *     IpNlpReferenceLocalAddress @ 0x1C008E0F0 (IpNlpReferenceLocalAddress.c)
 *     IpGetAllInterfaceHopParameters @ 0x1C008F130 (IpGetAllInterfaceHopParameters.c)
 *     IppFillSortingElement @ 0x1C008F4F4 (IppFillSortingElement.c)
 *     Fl48pReceiveArpPackets @ 0x1C0093670 (Fl48pReceiveArpPackets.c)
 *     IppAddressCompare @ 0x1C0098260 (IppAddressCompare.c)
 *     QSortLocalAddrCompProc @ 0x1C009A5B0 (QSortLocalAddrCompProc.c)
 *     IppForwardPackets @ 0x1C009AAA0 (IppForwardPackets.c)
 *     IppFindEchoRequest @ 0x1C009B280 (IppFindEchoRequest.c)
 *     FlpParsePacket @ 0x1C009CB70 (FlpParsePacket.c)
 *     WfpAlepLookupPeerInformation @ 0x1C009E5F8 (WfpAlepLookupPeerInformation.c)
 *     IppSendNeighborSolicitation @ 0x1C009FCAC (IppSendNeighborSolicitation.c)
 *     IppSetMulticastSessionState @ 0x1C00A0618 (IppSetMulticastSessionState.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C00A1060 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppFindMulticastSessionState @ 0x1C00A12B8 (IppFindMulticastSessionState.c)
 *     IppCreateLocalAddress @ 0x1C00A1698 (IppCreateLocalAddress.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00A2960 (IppValidateSetAllLocalAddressParameters.c)
 *     IppUpdateNeighborAddress @ 0x1C00A2EE8 (IppUpdateNeighborAddress.c)
 *     IppGetNextAddress @ 0x1C00A566C (IppGetNextAddress.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C00A7798 (IppGetNextSubInterfaceOnInterface.c)
 *     FlpLookupGroup @ 0x1C00ABB38 (FlpLookupGroup.c)
 *     IppFindRoute @ 0x1C00B10DC (IppFindRoute.c)
 *     IppFindListEntry @ 0x1C00B3B0C (IppFindListEntry.c)
 *     IppCreateInterface @ 0x1C00BD2C8 (IppCreateInterface.c)
 *     IppFindPathUnderLock @ 0x1C00CAE9C (IppFindPathUnderLock.c)
 *     EQoSMatchNetPolicy @ 0x1C00CC454 (EQoSMatchNetPolicy.c)
 *     IppInsertSubInterfaceInSet @ 0x1C00D0248 (IppInsertSubInterfaceInSet.c)
 *     IppRemoveWolForAddress @ 0x1C00D762C (IppRemoveWolForAddress.c)
 *     IppFindOrCreateWolContext @ 0x1C00D7BBC (IppFindOrCreateWolContext.c)
 *     IppFindWolContext @ 0x1C00D7D14 (IppFindWolContext.c)
 *     FlpRestartPnpEvent @ 0x1C00D9A14 (FlpRestartPnpEvent.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x1C01311B4 (IsUdpPacketGoingToConnectedPeer.c)
 *     WfpIsSidTriggerExempt @ 0x1C0165734 (WfpIsSidTriggerExempt.c)
 *     WfpLookupFilePathEntry @ 0x1C0165850 (WfpLookupFilePathEntry.c)
 *     WfpAleFindTupleStateEntry @ 0x1C0168B20 (WfpAleFindTupleStateEntry.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C016D674 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpPolicyMatchUrlPath @ 0x1C016E8C4 (EQoSpPolicyMatchUrlPath.c)
 *     EQoSUpdateQoSProfile @ 0x1C01739A4 (EQoSUpdateQoSProfile.c)
 *     EQoSEqualUnicodeString @ 0x1C01740B4 (EQoSEqualUnicodeString.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C017A4A0 (IppFindNextHopInForwardPathSet.c)
 *     IppFlushPaths @ 0x1C017A938 (IppFlushPaths.c)
 *     IppSetAllRouteState @ 0x1C017C6B4 (IppSetAllRouteState.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x1C017EA0C (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppGetForwardInjectionParameters @ 0x1C0181350 (IppGetForwardInjectionParameters.c)
 *     IppGetNextNeighborOnInterface @ 0x1C018353C (IppGetNextNeighborOnInterface.c)
 *     EthernetAddressType @ 0x1C0186924 (EthernetAddressType.c)
 *     IppCompareRoutineAvl @ 0x1C0188AB0 (IppCompareRoutineAvl.c)
 *     IppRedirectPath @ 0x1C018A2B0 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C018A88C (IppSendRedirect.c)
 *     IppFindProxyNeighbor @ 0x1C018FAB8 (IppFindProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C018FD30 (IppGetNextProxyNeighborOnInterface.c)
 *     IppFindLocalMulticastSource @ 0x1C018FECC (IppFindLocalMulticastSource.c)
 *     IppFindSessionMulticastSource @ 0x1C018FF30 (IppFindSessionMulticastSource.c)
 *     IppFindMfeUnderLock @ 0x1C01918A4 (IppFindMfeUnderLock.c)
 *     IPsecDoPendCtxt5TuplesMatch @ 0x1C0197EF8 (IPsecDoPendCtxt5TuplesMatch.c)
 *     IgmpReceiveDatagrams @ 0x1C01A45A0 (IgmpReceiveDatagrams.c)
 *     Ipv6pGetNextPotentialRouterUnderLock @ 0x1C01A5AE4 (Ipv6pGetNextPotentialRouterUnderLock.c)
 *     Ipv6pHandleMldQuery @ 0x1C01AABD4 (Ipv6pHandleMldQuery.c)
 *     FlIfpAllocateIsolationInterface @ 0x1C01AC950 (FlIfpAllocateIsolationInterface.c)
 *     FlSetAllInterfaceParameters @ 0x1C01B0E50 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01B1050 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlpAcceptPacket @ 0x1C01C11BC (FlpAcceptPacket.c)
 *     IPsecArePeerTokensIdentical @ 0x1C023D4C8 (IPsecArePeerTokensIdentical.c)
 *     IPsecIsLocalIPAddrLower @ 0x1C024176C (IPsecIsLocalIPAddrLower.c)
 *     IPsecAreTunnelEndpointsSameAsIPHeader @ 0x1C0247314 (IPsecAreTunnelEndpointsSameAsIPHeader.c)
 *     IPsecDoesFwdStateMatchPkt @ 0x1C0248040 (IPsecDoesFwdStateMatchPkt.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C0248F08 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C0249BB8 (IPSecCompareKeyModuleBlobs.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C024CE20 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IdpQosLookupFlow @ 0x1C0252374 (IdpQosLookupFlow.c)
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
