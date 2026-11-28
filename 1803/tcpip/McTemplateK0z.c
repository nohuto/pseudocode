/*
 * XREFs of McTemplateK0z @ 0x1C00EF19C
 * Callers:
 *     IppGetAllUnicastAddressesOnHost @ 0x1C000A050 (IppGetAllUnicastAddressesOnHost.c)
 *     IppSortAddressPairsForShortConnections @ 0x1C002E5A8 (IppSortAddressPairsForShortConnections.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C002E7E4 (IppCreateSortedAddressPairsEx.c)
 *     IppAllocateAndInitializeRouteLookupContext @ 0x1C002EBFC (IppAllocateAndInitializeRouteLookupContext.c)
 *     IppNotifyNeighborChange @ 0x1C003062C (IppNotifyNeighborChange.c)
 *     IppFindNextHopAtDpc @ 0x1C0036D40 (IppFindNextHopAtDpc.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C0039CB0 (IppEnumerateInterfaceAddresses.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C003BA28 (IppFindNextHopAndSourceAtDpc.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C003F284 (Ipv6pHandleRouterAdvertisement.c)
 *     IppCreateSortedAddressPairs @ 0x1C00419C0 (IppCreateSortedAddressPairs.c)
 *     TcpCreateAndConnectTcb @ 0x1C0042A88 (TcpCreateAndConnectTcb.c)
 *     IpNlpSetSessionInfo @ 0x1C0044A00 (IpNlpSetSessionInfo.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0058620 (TcpCreateAndAcceptTcb.c)
 *     IpNlpSetPathInfo @ 0x1C0065C00 (IpNlpSetPathInfo.c)
 *     IppAllocatePathUnderLock @ 0x1C0074DCC (IppAllocatePathUnderLock.c)
 *     IppNotifyAddressChange @ 0x1C007D730 (IppNotifyAddressChange.c)
 *     IppNotifyInterfaceChange @ 0x1C007F0A4 (IppNotifyInterfaceChange.c)
 *     IppValidateSettingsOnReconnect @ 0x1C007F758 (IppValidateSettingsOnReconnect.c)
 *     IppInterfaceBwPersistParameters @ 0x1C007FC30 (IppInterfaceBwPersistParameters.c)
 *     IppNotifyLinkLocalAddressChange @ 0x1C007FDE0 (IppNotifyLinkLocalAddressChange.c)
 *     IpFlcReturnNetworkAddressList @ 0x1C0080C80 (IpFlcReturnNetworkAddressList.c)
 *     IppCreateLocalAddress @ 0x1C008228C (IppCreateLocalAddress.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1C0082604 (IppFindOrCreateLocalAddressIdentifier.c)
 *     IppDetectGatewayReachability @ 0x1C00861B4 (IppDetectGatewayReachability.c)
 *     IppCreateNeighbor @ 0x1C008BE1C (IppCreateNeighbor.c)
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x1C008C79C (IppPersistAndDeleteLocationTableForNetwork.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C008D658 (IppDeferNetworkStateUpdateProcessing.c)
 *     TcpTailLossProbeTcbSend @ 0x1C008DBF0 (TcpTailLossProbeTcbSend.c)
 *     IppNotifyEchoRequestChange @ 0x1C00908D0 (IppNotifyEchoRequestChange.c)
 *     IppAllocateNetBufferListForEcho @ 0x1C009314C (IppAllocateNetBufferListForEcho.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C0093A60 (IppAddQualifiedRouteAndNextHop.c)
 *     TcpStartSendModule @ 0x1C00F05F0 (TcpStartSendModule.c)
 *     TcpStartTcbModule @ 0x1C00F7EC0 (TcpStartTcbModule.c)
 *     TcpStartDeliveryModule @ 0x1C00FC090 (TcpStartDeliveryModule.c)
 *     TcpStartListenerModule @ 0x1C00FCE70 (TcpStartListenerModule.c)
 *     TcpStartTimerModule @ 0x1C00FD800 (TcpStartTimerModule.c)
 *     TcpStartPartitionModule @ 0x1C00FFC50 (TcpStartPartitionModule.c)
 *     TcpStopPartitionModule @ 0x1C01000D0 (TcpStopPartitionModule.c)
 *     TcpStartOlmModule @ 0x1C0104750 (TcpStartOlmModule.c)
 *     TcpStartBandwidthModule @ 0x1C0104F60 (TcpStartBandwidthModule.c)
 *     TcpStartSynTcbModule @ 0x1C0106790 (TcpStartSynTcbModule.c)
 *     TcpStartTimeWaitTcbModule @ 0x1C01070A0 (TcpStartTimeWaitTcbModule.c)
 *     TcpStartEndpointModule @ 0x1C0107F50 (TcpStartEndpointModule.c)
 *     TcpMppInitialize @ 0x1C0108A04 (TcpMppInitialize.c)
 *     TcpStartReassemblyModule @ 0x1C010A9E0 (TcpStartReassemblyModule.c)
 *     TcpStartOffloadModule @ 0x1C010DE00 (TcpStartOffloadModule.c)
 *     TcpStartDelayModule @ 0x1C010FC50 (TcpStartDelayModule.c)
 *     TcpStartInputModule @ 0x1C010FE90 (TcpStartInputModule.c)
 *     TcpStartCtcpModule @ 0x1C0110080 (TcpStartCtcpModule.c)
 *     TcpStartRcvWndModule @ 0x1C0110920 (TcpStartRcvWndModule.c)
 *     TcpStartSackModule @ 0x1C0110A80 (TcpStartSackModule.c)
 *     UdpCreateCompartment @ 0x1C0114280 (UdpCreateCompartment.c)
 *     UdpStartEndpointModule @ 0x1C0115DA0 (UdpStartEndpointModule.c)
 *     UdpStartSendModule @ 0x1C0116AD0 (UdpStartSendModule.c)
 *     UdpStartReceiveModule @ 0x1C0116CB0 (UdpStartReceiveModule.c)
 *     RawStartSendModule @ 0x1C01183A0 (RawStartSendModule.c)
 *     RawStartReceiveModule @ 0x1C0118910 (RawStartReceiveModule.c)
 *     IppAddRemoveInterfaceProcessorContext @ 0x1C014786C (IppAddRemoveInterfaceProcessorContext.c)
 *     IppAddRemoveSubinterfacesProcessorContext @ 0x1C01479B8 (IppAddRemoveSubinterfacesProcessorContext.c)
 *     IppAllocateInterface @ 0x1C0147AF8 (IppAllocateInterface.c)
 *     IppAllocateSubInterface @ 0x1C0147B94 (IppAllocateSubInterface.c)
 *     IppCreateInterface @ 0x1C0148244 (IppCreateInterface.c)
 *     IppCreateSubInterface @ 0x1C0148DE0 (IppCreateSubInterface.c)
 *     IppInspectQueryRealNextHopInterface @ 0x1C01495DC (IppInspectQueryRealNextHopInterface.c)
 *     IppScheduleWolWorkItem @ 0x1C014A6F4 (IppScheduleWolWorkItem.c)
 *     IppSetOffloadChange @ 0x1C014AB18 (IppSetOffloadChange.c)
 *     IppUpdateFlPacketFilter @ 0x1C014B5F8 (IppUpdateFlPacketFilter.c)
 *     IppAddBandwidthListenerUnderLock @ 0x1C014C95C (IppAddBandwidthListenerUnderLock.c)
 *     IppCreateForwardPath @ 0x1C014D0D4 (IppCreateForwardPath.c)
 *     IppCreateUnicastRoute @ 0x1C014D2B8 (IppCreateUnicastRoute.c)
 *     IppNotifyRouteChange @ 0x1C014FA7C (IppNotifyRouteChange.c)
 *     IppNotifySitePrefixChange @ 0x1C014FD54 (IppNotifySitePrefixChange.c)
 *     IppUpdatePathNotification @ 0x1C0150A30 (IppUpdatePathNotification.c)
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C0159450 (IpSetAllLocalMulticastAddressParameters.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C01595D0 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C015A780 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppFindOrCreateWolContext @ 0x1C015B250 (IppFindOrCreateWolContext.c)
 *     IppNotifyDad @ 0x1C015B888 (IppNotifyDad.c)
 *     IppCreateCompartment @ 0x1C01601E0 (IppCreateCompartment.c)
 *     IppAddNetworkTableEntry @ 0x1C016151C (IppAddNetworkTableEntry.c)
 *     IppBatchRecvPacket @ 0x1C0162228 (IppBatchRecvPacket.c)
 *     IppBatchSendPacket @ 0x1C0162390 (IppBatchSendPacket.c)
 *     IppStartBatching @ 0x1C01627F4 (IppStartBatching.c)
 *     IpAttachIpsClient @ 0x1C0163600 (IpAttachIpsClient.c)
 *     IpIpsProviderClonePacket @ 0x1C0163AE0 (IpIpsProviderClonePacket.c)
 *     IpIpsProviderPendPackets @ 0x1C0164260 (IpIpsProviderPendPackets.c)
 *     IppAllocateIpsPacketChain @ 0x1C0164A90 (IppAllocateIpsPacketChain.c)
 *     IppInitializeIpsServiceChain @ 0x1C0165380 (IppInitializeIpsServiceChain.c)
 *     IppInsertIpsClientToServiceChain @ 0x1C0165710 (IppInsertIpsClientToServiceChain.c)
 *     IppCreateProxyNeighbor @ 0x1C0166AD0 (IppCreateProxyNeighbor.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0167AB4 (IppCommitSetAllMfeParameters.c)
 *     IppCreateMfe @ 0x1C0167FCC (IppCreateMfe.c)
 *     FallbackCreate @ 0x1C016F328 (FallbackCreate.c)
 *     IppAddPrefixPolicy @ 0x1C016F950 (IppAddPrefixPolicy.c)
 *     IppSwitchToUserConfiguredPrefixPolicies @ 0x1C016FE7C (IppSwitchToUserConfiguredPrefixPolicies.c)
 *     Ipv4pReassembleDatagram @ 0x1C0180598 (Ipv4pReassembleDatagram.c)
 *     Ipv4pReceiveFragment @ 0x1C0180B8C (Ipv4pReceiveFragment.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C0182CC4 (Ipv6NotifyPotentialRouterChange.c)
 *     Ipv6pAddPotentialRouter @ 0x1C0182FB4 (Ipv6pAddPotentialRouter.c)
 *     Ipv6pCreateDNSSLEntry @ 0x1C0183374 (Ipv6pCreateDNSSLEntry.c)
 *     Ipv6pCreateRDNSSEntry @ 0x1C0183464 (Ipv6pCreateRDNSSEntry.c)
 *     Ipv6pInitializeRouterContext @ 0x1C0183F00 (Ipv6pInitializeRouterContext.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C0183FF0 (Ipv6pNotifyRouterInformationChange.c)
 *     Ipv6pUpdateSitePrefix @ 0x1C0185DE0 (Ipv6pUpdateSitePrefix.c)
 *     Ipv6pReassembleDatagram @ 0x1C018996C (Ipv6pReassembleDatagram.c)
 *     Ipv6pReceiveFragment @ 0x1C0189FAC (Ipv6pReceiveFragment.c)
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1C01A96B0 (FltAllocateAndCopyDlAddressForNblHelper.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McGenEventWriteKM @ 0x1C00EA51C (McGenEventWriteKM.c)
 */

NTSTATUS __fastcall McTemplateK0z(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, __int64 a3, const wchar_t *a4)
{
  __int64 v5; // rax
  int v6; // ecx
  _BYTE v8[16]; // [rsp+30h] [rbp-38h] BYREF
  const wchar_t *v9; // [rsp+40h] [rbp-28h]
  int v10; // [rsp+48h] [rbp-20h]
  int v11; // [rsp+4Ch] [rbp-1Ch]

  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  v10 = v6;
  v11 = 0;
  if ( !a4 )
    a4 = L"NULL";
  v9 = a4;
  return McGenEventWriteKM(a1, a2, &MICROSOFT_TCPIP_PROVIDER, 2u, (_EVENT_DATA_DESCRIPTOR *)v8);
}
