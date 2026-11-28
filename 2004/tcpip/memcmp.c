/*
 * XREFs of memcmp @ 0x1C009FE00
 * Callers:
 *     WfpAleFindPeerInformationForPeerName @ 0x1C000E1C4 (WfpAleFindPeerInformationForPeerName.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0023630 (IpFlcReceivePreValidatedPackets.c)
 *     IppFindAdaptiveTableEntry @ 0x1C0024CB4 (IppFindAdaptiveTableEntry.c)
 *     IppEvaluateSortInformation @ 0x1C00261FC (IppEvaluateSortInformation.c)
 *     IppEnumerateAllAddresses @ 0x1C0027188 (IppEnumerateAllAddresses.c)
 *     IppGetNextInterfaceForThread @ 0x1C0027800 (IppGetNextInterfaceForThread.c)
 *     IppGetNextInterface @ 0x1C002829C (IppGetNextInterface.c)
 *     IppUpdateBestSourceAddress @ 0x1C002B000 (IppUpdateBestSourceAddress.c)
 *     IpGetAllRouteParameters @ 0x1C002B470 (IpGetAllRouteParameters.c)
 *     IppFindNextHopAtDpc @ 0x1C002C620 (IppFindNextHopAtDpc.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C002DADC (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppValidateSetAllRouteParameters @ 0x1C00300D0 (IppValidateSetAllRouteParameters.c)
 *     IppFlcReceivePacketsCore @ 0x1C0037310 (IppFlcReceivePacketsCore.c)
 *     IppDispatchReceivePacketHelper @ 0x1C00377C0 (IppDispatchReceivePacketHelper.c)
 *     IppFindOrCreatePath @ 0x1C003D480 (IppFindOrCreatePath.c)
 *     IppJoinPath @ 0x1C003E440 (IppJoinPath.c)
 *     WfpUpdateConnectionContext @ 0x1C003EDEC (WfpUpdateConnectionContext.c)
 *     IppFindPathUnderLock @ 0x1C00568CC (IppFindPathUnderLock.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0059034 (IppHandleNeighborAdvertisement.c)
 *     IppUpdateNeighbor @ 0x1C00596DC (IppUpdateNeighbor.c)
 *     IppFindNeighborUnderNSLock @ 0x1C0059A68 (IppFindNeighborUnderNSLock.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C0059C00 (IpGetAllSubInterfaceParameters.c)
 *     IppHandleNeighborSolicitation @ 0x1C005B210 (IppHandleNeighborSolicitation.c)
 *     IppUpdateNeighborAddress @ 0x1C005B870 (IppUpdateNeighborAddress.c)
 *     FlReceiveNetBufferListChain @ 0x1C0071AB0 (FlReceiveNetBufferListChain.c)
 *     IpNlpFilterDatagramBySessionInformation @ 0x1C0076870 (IpNlpFilterDatagramBySessionInformation.c)
 *     IpGetAllInterfaceHopParameters @ 0x1C0077BB0 (IpGetAllInterfaceHopParameters.c)
 *     Fl48pReceiveArpPackets @ 0x1C00796D0 (Fl48pReceiveArpPackets.c)
 *     IpGetAllTunnelPhysicalInterface @ 0x1C007A130 (IpGetAllTunnelPhysicalInterface.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x1C007A8F4 (IppCreatePhysicalInterfaceRequest.c)
 *     IppAddressCompare @ 0x1C007AED0 (IppAddressCompare.c)
 *     IppForwardPackets @ 0x1C007FD28 (IppForwardPackets.c)
 *     FlpValidateNetBufferListChain @ 0x1C0081FD0 (FlpValidateNetBufferListChain.c)
 *     FlpParsePacket @ 0x1C0082AA0 (FlpParsePacket.c)
 *     FlpLookupGroup @ 0x1C00843CC (FlpLookupGroup.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C0087850 (IppGetNextSubInterfaceOnInterface.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1C0087E10 (IppFindOrCreateLocalAddressIdentifier.c)
 *     IppGetNextAddress @ 0x1C0089074 (IppGetNextAddress.c)
 *     IppFindRoute @ 0x1C0089DE8 (IppFindRoute.c)
 *     IppSetMulticastSessionState @ 0x1C008F534 (IppSetMulticastSessionState.c)
 *     IppFindMulticastSessionState @ 0x1C0090D24 (IppFindMulticastSessionState.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C0091174 (IppValidateSetAllLocalAddressParameters.c)
 *     InsertEventEntryInLookUpTable @ 0x1C0095270 (InsertEventEntryInLookUpTable.c)
 *     IppFillSortingElement @ 0x1C009A2E4 (IppFillSortingElement.c)
 *     IppGetNextInterfaceOnCompartment @ 0x1C009AF54 (IppGetNextInterfaceOnCompartment.c)
 *     QSortLocalAddrCompProc @ 0x1C009D9C0 (QSortLocalAddrCompProc.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x1C00F0E4C (IsUdpPacketGoingToConnectedPeer.c)
 *     WfpIsSidTriggerExempt @ 0x1C0139ABC (WfpIsSidTriggerExempt.c)
 *     WfpLookupFilePathEntry @ 0x1C0139BE8 (WfpLookupFilePathEntry.c)
 *     WfpAleFindTupleStateEntry @ 0x1C013D714 (WfpAleFindTupleStateEntry.c)
 *     WfpAlepLookupPeerInformation @ 0x1C013E3E8 (WfpAlepLookupPeerInformation.c)
 *     EQoSMatchNetPolicy @ 0x1C0143124 (EQoSMatchNetPolicy.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C0143E0C (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpPolicyMatchUrlPath @ 0x1C01450C0 (EQoSpPolicyMatchUrlPath.c)
 *     EQoSEqualUnicodeString @ 0x1C0149E40 (EQoSEqualUnicodeString.c)
 *     EQoSUpdateQoSProfile @ 0x1C014A508 (EQoSUpdateQoSProfile.c)
 *     IppCreateInterface @ 0x1C0150964 (IppCreateInterface.c)
 *     IppInsertSubInterfaceInSet @ 0x1C0152014 (IppInsertSubInterfaceInSet.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C015706C (IppFindNextHopInForwardPathSet.c)
 *     IppFlushPaths @ 0x1C01574EC (IppFlushPaths.c)
 *     IppSetAllRouteState @ 0x1C0159F24 (IppSetAllRouteState.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x1C015BF1C (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppGetForwardInjectionParameters @ 0x1C015ED20 (IppGetForwardInjectionParameters.c)
 *     IppGetNextNeighborOnInterface @ 0x1C01619B4 (IppGetNextNeighborOnInterface.c)
 *     IppFindOrCreateWolContext @ 0x1C0165080 (IppFindOrCreateWolContext.c)
 *     IppFindWolContext @ 0x1C016521C (IppFindWolContext.c)
 *     IppRemoveWolForAddress @ 0x1C0165E60 (IppRemoveWolForAddress.c)
 *     EthernetAddressType @ 0x1C0167134 (EthernetAddressType.c)
 *     IppCompareRoutineAvl @ 0x1C016A670 (IppCompareRoutineAvl.c)
 *     IppRedirectPath @ 0x1C016C960 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C016D04C (IppSendRedirect.c)
 *     IppFindProxyNeighbor @ 0x1C01738A4 (IppFindProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C0173B24 (IppGetNextProxyNeighborOnInterface.c)
 *     IppFindLocalMulticastSource @ 0x1C0173CCC (IppFindLocalMulticastSource.c)
 *     IppFindSessionMulticastSource @ 0x1C0173D30 (IppFindSessionMulticastSource.c)
 *     IppFindMfeUnderLock @ 0x1C0175534 (IppFindMfeUnderLock.c)
 *     IppFindPhysicalInterfaceRequest @ 0x1C017AB54 (IppFindPhysicalInterfaceRequest.c)
 *     IPsecDoPendCtxt5TuplesMatch @ 0x1C017E2E8 (IPsecDoPendCtxt5TuplesMatch.c)
 *     IppFindEchoRequest @ 0x1C018CDD4 (IppFindEchoRequest.c)
 *     IgmpReceiveDatagrams @ 0x1C0191C30 (IgmpReceiveDatagrams.c)
 *     Ipv6pGetNextPotentialRouterUnderLock @ 0x1C0193500 (Ipv6pGetNextPotentialRouterUnderLock.c)
 *     Ipv6pHandleMldQuery @ 0x1C019AD7C (Ipv6pHandleMldQuery.c)
 *     FlpRestartPnpEvent @ 0x1C01A120C (FlpRestartPnpEvent.c)
 *     FlIfpAllocateIsolationInterface @ 0x1C01A3C70 (FlIfpAllocateIsolationInterface.c)
 *     FlSetAllInterfaceParameters @ 0x1C01A5050 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01A5250 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlpAcceptPacket @ 0x1C01C0B7C (FlpAcceptPacket.c)
 *     IPsecArePeerTokensIdentical @ 0x1C023E18C (IPsecArePeerTokensIdentical.c)
 *     IPsecIsLocalIPAddrLower @ 0x1C024278C (IPsecIsLocalIPAddrLower.c)
 *     IPsecAreTunnelEndpointsSameAsIPHeader @ 0x1C0248B88 (IPsecAreTunnelEndpointsSameAsIPHeader.c)
 *     IPsecDoesFwdStateMatchPkt @ 0x1C0249A44 (IPsecDoesFwdStateMatchPkt.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C024AA28 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C024B748 (IPSecCompareKeyModuleBlobs.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C024F050 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IdpQosLookupFlow @ 0x1C0254224 (IdpQosLookupFlow.c)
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
