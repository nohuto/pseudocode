/*
 * XREFs of memcmp @ 0x1C00A81A0
 * Callers:
 *     WfpAleFindPeerInformationForPeerName @ 0x1C00180FC (WfpAleFindPeerInformationForPeerName.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0030190 (IpFlcReceivePreValidatedPackets.c)
 *     IppFindAdaptiveTableEntry @ 0x1C003182C (IppFindAdaptiveTableEntry.c)
 *     IppEvaluateSortInformation @ 0x1C0032D7C (IppEvaluateSortInformation.c)
 *     IppEnumerateAllAddresses @ 0x1C0033D08 (IppEnumerateAllAddresses.c)
 *     IppGetNextInterfaceForThread @ 0x1C0034380 (IppGetNextInterfaceForThread.c)
 *     IppGetNextInterface @ 0x1C0034E1C (IppGetNextInterface.c)
 *     IppUpdateBestSourceAddress @ 0x1C0037B80 (IppUpdateBestSourceAddress.c)
 *     IpGetAllRouteParameters @ 0x1C0037FF0 (IpGetAllRouteParameters.c)
 *     IppFindNextHopAtDpc @ 0x1C00391A0 (IppFindNextHopAtDpc.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C003A65C (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppValidateSetAllRouteParameters @ 0x1C003BFD8 (IppValidateSetAllRouteParameters.c)
 *     IppFlcReceivePacketsCore @ 0x1C0043760 (IppFlcReceivePacketsCore.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0043C10 (IppDispatchReceivePacketHelper.c)
 *     IppFindOrCreatePath @ 0x1C0049960 (IppFindOrCreatePath.c)
 *     IppJoinPath @ 0x1C004A920 (IppJoinPath.c)
 *     WfpUpdateConnectionContext @ 0x1C004B2CC (WfpUpdateConnectionContext.c)
 *     FlReceiveNetBufferListChain @ 0x1C0062AC0 (FlReceiveNetBufferListChain.c)
 *     IppFindPathUnderLock @ 0x1C0075678 (IppFindPathUnderLock.c)
 *     IppHandleNeighborAdvertisement @ 0x1C00781F8 (IppHandleNeighborAdvertisement.c)
 *     IppUpdateNeighbor @ 0x1C00788A0 (IppUpdateNeighbor.c)
 *     IppFindNeighborUnderNSLock @ 0x1C0078C2C (IppFindNeighborUnderNSLock.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C0078DC0 (IpGetAllSubInterfaceParameters.c)
 *     IppHandleNeighborSolicitation @ 0x1C007A3D0 (IppHandleNeighborSolicitation.c)
 *     IppUpdateNeighborAddress @ 0x1C007AE50 (IppUpdateNeighborAddress.c)
 *     IpNlpFilterDatagramBySessionInformation @ 0x1C007E120 (IpNlpFilterDatagramBySessionInformation.c)
 *     IpGetAllInterfaceHopParameters @ 0x1C007F440 (IpGetAllInterfaceHopParameters.c)
 *     Fl48pReceiveArpPackets @ 0x1C0081010 (Fl48pReceiveArpPackets.c)
 *     IpGetAllTunnelPhysicalInterface @ 0x1C0081A70 (IpGetAllTunnelPhysicalInterface.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x1C0082230 (IppCreatePhysicalInterfaceRequest.c)
 *     IppAddressCompare @ 0x1C00835B0 (IppAddressCompare.c)
 *     IppForwardPackets @ 0x1C0086F08 (IppForwardPackets.c)
 *     FlpValidateNetBufferListChain @ 0x1C0088BF0 (FlpValidateNetBufferListChain.c)
 *     FlpParsePacket @ 0x1C00896C0 (FlpParsePacket.c)
 *     FlpLookupGroup @ 0x1C008B02C (FlpLookupGroup.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C008E700 (IppGetNextSubInterfaceOnInterface.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1C008ECC0 (IppFindOrCreateLocalAddressIdentifier.c)
 *     IppGetNextAddress @ 0x1C008FF24 (IppGetNextAddress.c)
 *     IppFindRoute @ 0x1C0090C98 (IppFindRoute.c)
 *     IppSetMulticastSessionState @ 0x1C0096524 (IppSetMulticastSessionState.c)
 *     IppFindMulticastSessionState @ 0x1C0097D10 (IppFindMulticastSessionState.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C0098154 (IppValidateSetAllLocalAddressParameters.c)
 *     InsertEventEntryInLookUpTable @ 0x1C009C030 (InsertEventEntryInLookUpTable.c)
 *     IppFillSortingElement @ 0x1C00A1664 (IppFillSortingElement.c)
 *     IppGetNextInterfaceOnCompartment @ 0x1C00A22D4 (IppGetNextInterfaceOnCompartment.c)
 *     QSortLocalAddrCompProc @ 0x1C00A4AC0 (QSortLocalAddrCompProc.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x1C00F165C (IsUdpPacketGoingToConnectedPeer.c)
 *     WfpIsSidTriggerExempt @ 0x1C013A59C (WfpIsSidTriggerExempt.c)
 *     WfpLookupFilePathEntry @ 0x1C013A6C8 (WfpLookupFilePathEntry.c)
 *     WfpAleFindTupleStateEntry @ 0x1C013E3E4 (WfpAleFindTupleStateEntry.c)
 *     WfpAlepLookupPeerInformation @ 0x1C013F0B8 (WfpAlepLookupPeerInformation.c)
 *     EQoSMatchNetPolicy @ 0x1C0143D60 (EQoSMatchNetPolicy.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C0144A48 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpPolicyMatchUrlPath @ 0x1C0145D00 (EQoSpPolicyMatchUrlPath.c)
 *     EQoSEqualUnicodeString @ 0x1C014AA80 (EQoSEqualUnicodeString.c)
 *     EQoSUpdateQoSProfile @ 0x1C014B148 (EQoSUpdateQoSProfile.c)
 *     IppCreateInterface @ 0x1C0151574 (IppCreateInterface.c)
 *     IppInsertSubInterfaceInSet @ 0x1C0152C34 (IppInsertSubInterfaceInSet.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0157C7C (IppFindNextHopInForwardPathSet.c)
 *     IppFlushPaths @ 0x1C01580FC (IppFlushPaths.c)
 *     IppSetAllRouteState @ 0x1C015AB40 (IppSetAllRouteState.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x1C015CB80 (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppGetForwardInjectionParameters @ 0x1C015F98C (IppGetForwardInjectionParameters.c)
 *     IppGetNextNeighborOnInterface @ 0x1C0162624 (IppGetNextNeighborOnInterface.c)
 *     IppFindOrCreateWolContext @ 0x1C0165E04 (IppFindOrCreateWolContext.c)
 *     IppFindWolContext @ 0x1C0165FA0 (IppFindWolContext.c)
 *     IppRemoveWolForAddress @ 0x1C0166BE0 (IppRemoveWolForAddress.c)
 *     EthernetAddressType @ 0x1C0167EB4 (EthernetAddressType.c)
 *     IppCompareRoutineAvl @ 0x1C016B440 (IppCompareRoutineAvl.c)
 *     IppRedirectPath @ 0x1C016D730 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C016DE1C (IppSendRedirect.c)
 *     IppFindProxyNeighbor @ 0x1C0174684 (IppFindProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C0174904 (IppGetNextProxyNeighborOnInterface.c)
 *     IppFindLocalMulticastSource @ 0x1C0174AAC (IppFindLocalMulticastSource.c)
 *     IppFindSessionMulticastSource @ 0x1C0174B10 (IppFindSessionMulticastSource.c)
 *     IppFindMfeUnderLock @ 0x1C0176314 (IppFindMfeUnderLock.c)
 *     IppFindPhysicalInterfaceRequest @ 0x1C017B994 (IppFindPhysicalInterfaceRequest.c)
 *     IPsecDoPendCtxt5TuplesMatch @ 0x1C017F128 (IPsecDoPendCtxt5TuplesMatch.c)
 *     IppFindEchoRequest @ 0x1C018DB54 (IppFindEchoRequest.c)
 *     IgmpReceiveDatagrams @ 0x1C0192A30 (IgmpReceiveDatagrams.c)
 *     Ipv6pGetNextPotentialRouterUnderLock @ 0x1C019431C (Ipv6pGetNextPotentialRouterUnderLock.c)
 *     Ipv6pHandleMldQuery @ 0x1C019BB6C (Ipv6pHandleMldQuery.c)
 *     FlpRestartPnpEvent @ 0x1C01A1FFC (FlpRestartPnpEvent.c)
 *     FlIfpAllocateIsolationInterface @ 0x1C01A4A60 (FlIfpAllocateIsolationInterface.c)
 *     FlSetAllInterfaceParameters @ 0x1C01A5E40 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01A6040 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlpAcceptPacket @ 0x1C01C196C (FlpAcceptPacket.c)
 *     IPsecArePeerTokensIdentical @ 0x1C024018C (IPsecArePeerTokensIdentical.c)
 *     IPsecIsLocalIPAddrLower @ 0x1C024478C (IPsecIsLocalIPAddrLower.c)
 *     IPsecAreTunnelEndpointsSameAsIPHeader @ 0x1C024AB88 (IPsecAreTunnelEndpointsSameAsIPHeader.c)
 *     IPsecDoesFwdStateMatchPkt @ 0x1C024BA44 (IPsecDoesFwdStateMatchPkt.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C024CA28 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C024D748 (IPSecCompareKeyModuleBlobs.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C0251050 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IdpQosLookupFlow @ 0x1C0256224 (IdpQosLookupFlow.c)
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
