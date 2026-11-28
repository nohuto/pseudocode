/*
 * XREFs of memcmp @ 0x1C0094E90
 * Callers:
 *     IppGetNextInterfaceOnCompartment @ 0x1C0009DF8 (IppGetNextInterfaceOnCompartment.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C000A050 (IppGetAllUnicastAddressesOnHost.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C000C884 (WfpAleFindPeerInformationForPeerName.c)
 *     IppSendDatagramsCommon @ 0x1C0012310 (IppSendDatagramsCommon.c)
 *     IppDispatchSendPacketHelper @ 0x1C0014410 (IppDispatchSendPacketHelper.c)
 *     FlpValidateNetBufferListChain @ 0x1C0015C20 (FlpValidateNetBufferListChain.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0016290 (IpFlcReceivePreValidatedPackets.c)
 *     IppFlcReceivePacketsCore @ 0x1C0017480 (IppFlcReceivePacketsCore.c)
 *     IppUpdateNeighborAddress @ 0x1C002E6F8 (IppUpdateNeighborAddress.c)
 *     IppFillSortingElement @ 0x1C002F2A0 (IppFillSortingElement.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C002FAE0 (IpGetAllSubInterfaceParameters.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C00307E4 (IppGetNextSubInterfaceOnInterface.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0031E28 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C0031F4C (IppFindAddressInAddressSetUnderLock.c)
 *     IppFindPhysicalInterfaceRequest @ 0x1C00322E0 (IppFindPhysicalInterfaceRequest.c)
 *     IppFindNeighborUnderNSLock @ 0x1C00336AC (IppFindNeighborUnderNSLock.c)
 *     IgmpReceiveDatagrams @ 0x1C0033BF0 (IgmpReceiveDatagrams.c)
 *     FlpParsePacket @ 0x1C00344D0 (FlpParsePacket.c)
 *     Fl48pReceiveArpPackets @ 0x1C0034640 (Fl48pReceiveArpPackets.c)
 *     IppHandleNeighborSolicitation @ 0x1C0034850 (IppHandleNeighborSolicitation.c)
 *     IppUpdateNeighbor @ 0x1C0034EEC (IppUpdateNeighbor.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0035D70 (IppHandleNeighborAdvertisement.c)
 *     IppDispatchReceivePacketHelper @ 0x1C00365C0 (IppDispatchReceivePacketHelper.c)
 *     IppFindNextHopAtDpc @ 0x1C0036D40 (IppFindNextHopAtDpc.c)
 *     IppGetNextInterfaceForThread @ 0x1C0039AF0 (IppGetNextInterfaceForThread.c)
 *     IpGetAllRouteParameters @ 0x1C003A640 (IpGetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x1C003B498 (IppValidateSetAllRouteParameters.c)
 *     IppUpdateBestSourceAddress @ 0x1C003C88C (IppUpdateBestSourceAddress.c)
 *     IppFindOrCreatePath @ 0x1C003CCC0 (IppFindOrCreatePath.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C003F284 (Ipv6pHandleRouterAdvertisement.c)
 *     IppEvaluateSortInformation @ 0x1C0041D9C (IppEvaluateSortInformation.c)
 *     WfpUpdateConnectionContext @ 0x1C00506F0 (WfpUpdateConnectionContext.c)
 *     IpNlpFilterDatagramBySessionInformation @ 0x1C0055E80 (IpNlpFilterDatagramBySessionInformation.c)
 *     IpNlpReferenceLocalAddress @ 0x1C005CE50 (IpNlpReferenceLocalAddress.c)
 *     FlReceiveNetBufferListChain @ 0x1C006E540 (FlReceiveNetBufferListChain.c)
 *     IppSendError @ 0x1C0071D10 (IppSendError.c)
 *     IpGetAllInterfaceHopParameters @ 0x1C0072BA0 (IpGetAllInterfaceHopParameters.c)
 *     IppAddressCompare @ 0x1C0075950 (IppAddressCompare.c)
 *     IppGetNextInterface @ 0x1C0077108 (IppGetNextInterface.c)
 *     IppForwardPackets @ 0x1C0079674 (IppForwardPackets.c)
 *     QSortLocalAddrCompProc @ 0x1C0079E50 (QSortLocalAddrCompProc.c)
 *     IppGetNextAddress @ 0x1C0080EE8 (IppGetNextAddress.c)
 *     FlpLookupGroup @ 0x1C0081BE4 (FlpLookupGroup.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1C0082604 (IppFindOrCreateLocalAddressIdentifier.c)
 *     IpGetAllGlobalParameters @ 0x1C0087FC0 (IpGetAllGlobalParameters.c)
 *     IppSetMulticastSessionState @ 0x1C0089794 (IppSetMulticastSessionState.c)
 *     IppFindListEntry @ 0x1C008A4C4 (IppFindListEntry.c)
 *     IppFindMulticastSessionState @ 0x1C008A60C (IppFindMulticastSessionState.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C008CCA0 (IppValidateSetAllLocalAddressParameters.c)
 *     IppFindEchoRequest @ 0x1C00930DC (IppFindEchoRequest.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x1C00EA4AC (IsUdpPacketGoingToConnectedPeer.c)
 *     WfpIsSidTriggerExempt @ 0x1C0131B28 (WfpIsSidTriggerExempt.c)
 *     WfpLookupFilePathEntry @ 0x1C0131C34 (WfpLookupFilePathEntry.c)
 *     WfpAleFindTupleStateEntry @ 0x1C0135278 (WfpAleFindTupleStateEntry.c)
 *     WfpAlepLookupPeerInformation @ 0x1C0135FE0 (WfpAlepLookupPeerInformation.c)
 *     EQoSMatchNetPolicy @ 0x1C013AA84 (EQoSMatchNetPolicy.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C013B754 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpPolicyMatchUrlPath @ 0x1C013C948 (EQoSpPolicyMatchUrlPath.c)
 *     EQoSUpdateQoSProfile @ 0x1C0141AB0 (EQoSUpdateQoSProfile.c)
 *     EQoSEqualUnicodeString @ 0x1C01424E8 (EQoSEqualUnicodeString.c)
 *     IppCreateInterface @ 0x1C0148244 (IppCreateInterface.c)
 *     IppInsertSubInterfaceInSet @ 0x1C01494F8 (IppInsertSubInterfaceInSet.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C014DAC4 (IppFindNextHopInForwardPathSet.c)
 *     IppFindPathUnderLock @ 0x1C014DEAC (IppFindPathUnderLock.c)
 *     IppFindRoute @ 0x1C014DFF0 (IppFindRoute.c)
 *     IppFlushPaths @ 0x1C014E258 (IppFlushPaths.c)
 *     IppSetAllRouteState @ 0x1C01506CC (IppSetAllRouteState.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x1C01527B8 (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppGetForwardInjectionParameters @ 0x1C01551C0 (IppGetForwardInjectionParameters.c)
 *     IppGetNextNeighborOnInterface @ 0x1C0157F44 (IppGetNextNeighborOnInterface.c)
 *     IppFindOrCreateWolContext @ 0x1C015B250 (IppFindOrCreateWolContext.c)
 *     IppFindWolContext @ 0x1C015B3E4 (IppFindWolContext.c)
 *     IppRemoveWolForAddress @ 0x1C015BEFC (IppRemoveWolForAddress.c)
 *     EthernetAddressType @ 0x1C015D628 (EthernetAddressType.c)
 *     IppCompareRoutineAvl @ 0x1C0161F80 (IppCompareRoutineAvl.c)
 *     IppRedirectPath @ 0x1C0162C5C (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C0163170 (IppSendRedirect.c)
 *     IppFindProxyNeighbor @ 0x1C0166C10 (IppFindProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C0166E80 (IppGetNextProxyNeighborOnInterface.c)
 *     IppFindLocalMulticastSource @ 0x1C0167078 (IppFindLocalMulticastSource.c)
 *     IppFindSessionMulticastSource @ 0x1C01670DC (IppFindSessionMulticastSource.c)
 *     IppFindMfeUnderLock @ 0x1C01684B0 (IppFindMfeUnderLock.c)
 *     IPsecDoPendCtxt5TuplesMatch @ 0x1C0170D64 (IPsecDoPendCtxt5TuplesMatch.c)
 *     Ipv6pGetNextPotentialRouterUnderLock @ 0x1C0183770 (Ipv6pGetNextPotentialRouterUnderLock.c)
 *     Ipv6pHandleMldQuery @ 0x1C018B0A4 (Ipv6pHandleMldQuery.c)
 *     FlIfpAllocateIsolationInterface @ 0x1C018E894 (FlIfpAllocateIsolationInterface.c)
 *     FlSetAllInterfaceParameters @ 0x1C018FD70 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C018FF50 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlpRestartPnpEvent @ 0x1C019550C (FlpRestartPnpEvent.c)
 *     FlpAcceptPacket @ 0x1C01A9178 (FlpAcceptPacket.c)
 *     IPsecArePeerTokensIdentical @ 0x1C021BDA8 (IPsecArePeerTokensIdentical.c)
 *     IPsecIsLocalIPAddrLower @ 0x1C02202EC (IPsecIsLocalIPAddrLower.c)
 *     IPsecAreTunnelEndpointsSameAsIPHeader @ 0x1C022638C (IPsecAreTunnelEndpointsSameAsIPHeader.c)
 *     IPsecDoesFwdStateMatchPkt @ 0x1C02271C0 (IPsecDoesFwdStateMatchPkt.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C0228078 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C0228CBC (IPSecCompareKeyModuleBlobs.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C022C390 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IdpQosLookupFlow @ 0x1C0231200 (IdpQosLookupFlow.c)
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
