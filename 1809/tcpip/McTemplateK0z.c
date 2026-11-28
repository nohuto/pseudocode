/*
 * XREFs of McTemplateK0z @ 0x1C0134864
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C001C120 (TcpCreateAndAcceptTcb.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C0044E0C (IppCreateSortedAddressPairsEx.c)
 *     IppSortAddressPairsForShortConnections @ 0x1C00454D8 (IppSortAddressPairsForShortConnections.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C0045640 (IppGetAllUnicastAddressesOnHost.c)
 *     TcpCreateAndConnectTcb @ 0x1C0058C88 (TcpCreateAndConnectTcb.c)
 *     IppSortDestinationAddresses @ 0x1C0066AEC (IppSortDestinationAddresses.c)
 *     IppCreateSortedAddressPairs @ 0x1C0066CB8 (IppCreateSortedAddressPairs.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C00683B0 (IppEnumerateInterfaceAddresses.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006B83C (Ipv6pHandleRouterAdvertisement.c)
 *     IppDispatchSendPacketHelper @ 0x1C00749A8 (IppDispatchSendPacketHelper.c)
 *     IppCreateClonePacketForRaw @ 0x1C007A4B0 (IppCreateClonePacketForRaw.c)
 *     IppEvaluateSortInformationEx @ 0x1C007DB64 (IppEvaluateSortInformationEx.c)
 *     IppFindNextHopAtDpc @ 0x1C007E240 (IppFindNextHopAtDpc.c)
 *     IpNlpSetPathInfo @ 0x1C00914D0 (IpNlpSetPathInfo.c)
 *     IppAllocatePathUnderLock @ 0x1C0098718 (IppAllocatePathUnderLock.c)
 *     IppCopyPacket @ 0x1C0098DA0 (IppCopyPacket.c)
 *     IppNotifyEchoRequestChange @ 0x1C009A05C (IppNotifyEchoRequestChange.c)
 *     IppAllocateNetBufferListForEcho @ 0x1C009B11C (IppAllocateNetBufferListForEcho.c)
 *     IppInterfaceBwPersistParameters @ 0x1C009F2CC (IppInterfaceBwPersistParameters.c)
 *     IppDetectGatewayReachability @ 0x1C009F72C (IppDetectGatewayReachability.c)
 *     IppCreateLocalAddress @ 0x1C00A1698 (IppCreateLocalAddress.c)
 *     IppValidateSettingsOnReconnect @ 0x1C00A2344 (IppValidateSettingsOnReconnect.c)
 *     IppNotifyNeighborChange @ 0x1C00A355C (IppNotifyNeighborChange.c)
 *     IppCreateNeighbor @ 0x1C00A38B0 (IppCreateNeighbor.c)
 *     IpFlcReturnNetworkAddressList @ 0x1C00A5410 (IpFlcReturnNetworkAddressList.c)
 *     IppNotifyInterfaceChange @ 0x1C00A57F4 (IppNotifyInterfaceChange.c)
 *     IppNotifyAddressChange @ 0x1C00A5A24 (IppNotifyAddressChange.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C00A6F94 (IppDeferNetworkStateUpdateProcessing.c)
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x1C00A7DA4 (IppPersistAndDeleteLocationTableForNetwork.c)
 *     IppCreateClonePacket @ 0x1C00B01C8 (IppCreateClonePacket.c)
 *     IppNotifyLinkLocalAddressChange @ 0x1C00B1820 (IppNotifyLinkLocalAddressChange.c)
 *     IppNotifyRouteChange @ 0x1C00B2838 (IppNotifyRouteChange.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C00B2FA4 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C00B3B90 (IppAddAutoConfiguredRoutesForAddress.c)
 *     TcpStartEndpointModule @ 0x1C00B5130 (TcpStartEndpointModule.c)
 *     TcpStartDeliveryModule @ 0x1C00B69B0 (TcpStartDeliveryModule.c)
 *     TcpStartSynTcbModule @ 0x1C00B6A60 (TcpStartSynTcbModule.c)
 *     TcpStartReassemblyModule @ 0x1C00B6AC0 (TcpStartReassemblyModule.c)
 *     TcpStartTimeWaitTcbModule @ 0x1C00B7AA0 (TcpStartTimeWaitTcbModule.c)
 *     TcpStartInputModule @ 0x1C00B7AE0 (TcpStartInputModule.c)
 *     TcpStartRcvWndModule @ 0x1C00B7B20 (TcpStartRcvWndModule.c)
 *     TcpStartSackModule @ 0x1C00B7B80 (TcpStartSackModule.c)
 *     UdpStartReceiveModule @ 0x1C00B7BC0 (UdpStartReceiveModule.c)
 *     RawStartReceiveModule @ 0x1C00B7C00 (RawStartReceiveModule.c)
 *     TcpStartSendModule @ 0x1C00B7C40 (TcpStartSendModule.c)
 *     TcpStartBandwidthModule @ 0x1C00B7CD0 (TcpStartBandwidthModule.c)
 *     RawStartSendModule @ 0x1C00B7D90 (RawStartSendModule.c)
 *     TcpStartTcbModule @ 0x1C00B7DF0 (TcpStartTcbModule.c)
 *     TcpStartPartitionModule @ 0x1C00B88E0 (TcpStartPartitionModule.c)
 *     IppCreateCompartment @ 0x1C00BB030 (IppCreateCompartment.c)
 *     IppCreateInterface @ 0x1C00BD2C8 (IppCreateInterface.c)
 *     IppInitializeIpsServiceChain @ 0x1C00BDE00 (IppInitializeIpsServiceChain.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C00C2BB0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppLbAllocateWorkItems @ 0x1C00C4308 (IppLbAllocateWorkItems.c)
 *     IppLbAllocateECs @ 0x1C00C43F8 (IppLbAllocateECs.c)
 *     IppStartBatching @ 0x1C00C4C64 (IppStartBatching.c)
 *     TcpTailLossProbeTcbSend @ 0x1C00C86A8 (TcpTailLossProbeTcbSend.c)
 *     IppPendPacket @ 0x1C00C91B4 (IppPendPacket.c)
 *     IppAddBandwidthListenerUnderLock @ 0x1C00CABBC (IppAddBandwidthListenerUnderLock.c)
 *     UdpCreateCompartment @ 0x1C00CDD60 (UdpCreateCompartment.c)
 *     IppCreateSubInterface @ 0x1C00CFF54 (IppCreateSubInterface.c)
 *     Ipv4pReceiveFragment @ 0x1C00D10A4 (Ipv4pReceiveFragment.c)
 *     Ipv4pReassembleDatagram @ 0x1C00D207C (Ipv4pReassembleDatagram.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C00D4130 (IppAddQualifiedRouteAndNextHop.c)
 *     TcpStartTimerModule @ 0x1C00D45C0 (TcpStartTimerModule.c)
 *     IppCreateUnicastRoute @ 0x1C00D48E8 (IppCreateUnicastRoute.c)
 *     IppFindOrCreateWolContext @ 0x1C00D7BBC (IppFindOrCreateWolContext.c)
 *     IppAddNetworkTableEntry @ 0x1C00DB580 (IppAddNetworkTableEntry.c)
 *     FallbackCreate @ 0x1C00DB664 (FallbackCreate.c)
 *     TcpMppInitialize @ 0x1C00DDDC0 (TcpMppInitialize.c)
 *     IppScheduleWolWorkItem @ 0x1C00DE420 (IppScheduleWolWorkItem.c)
 *     UdpStartEndpointModule @ 0x1C00DF720 (UdpStartEndpointModule.c)
 *     TcpStartOlmModule @ 0x1C00DFDC0 (TcpStartOlmModule.c)
 *     TcpStartListenerModule @ 0x1C00E0B70 (TcpStartListenerModule.c)
 *     IppNotifySitePrefixChange @ 0x1C00E1058 (IppNotifySitePrefixChange.c)
 *     TcpStartCtcpModule @ 0x1C00E1BB0 (TcpStartCtcpModule.c)
 *     TcpStartDelayModule @ 0x1C00E1F00 (TcpStartDelayModule.c)
 *     UdpStartSendModule @ 0x1C00E2010 (UdpStartSendModule.c)
 *     IppCreateCopyPacketForForwarding @ 0x1C00E48D8 (IppCreateCopyPacketForForwarding.c)
 *     TcpStopPartitionModule @ 0x1C0143040 (TcpStopPartitionModule.c)
 *     IppAddRemoveInterfaceProcessorContext @ 0x1C01769E0 (IppAddRemoveInterfaceProcessorContext.c)
 *     IppAddRemoveSubinterfacesProcessorContext @ 0x1C0176B44 (IppAddRemoveSubinterfacesProcessorContext.c)
 *     IppInspectQueryRealNextHopInterface @ 0x1C01776FC (IppInspectQueryRealNextHopInterface.c)
 *     IppSetOffloadChange @ 0x1C0178648 (IppSetOffloadChange.c)
 *     IppUpdateFlPacketFilter @ 0x1C0178B20 (IppUpdateFlPacketFilter.c)
 *     IppAllocateAndInitializeRouteLookupContext @ 0x1C0179A7C (IppAllocateAndInitializeRouteLookupContext.c)
 *     IppCreateForwardPath @ 0x1C017A060 (IppCreateForwardPath.c)
 *     IppUpdatePathNotification @ 0x1C017C8AC (IppUpdatePathNotification.c)
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C0184710 (IpSetAllLocalMulticastAddressParameters.c)
 *     IppNotifyDad @ 0x1C0185878 (IppNotifyDad.c)
 *     IppBatchRecvPacket @ 0x1C01890C8 (IppBatchRecvPacket.c)
 *     IppBatchSendPacket @ 0x1C0189240 (IppBatchSendPacket.c)
 *     IpAttachIpsClient @ 0x1C018AD30 (IpAttachIpsClient.c)
 *     IpIpsProviderClonePacket @ 0x1C018B530 (IpIpsProviderClonePacket.c)
 *     IpIpsProviderPendPackets @ 0x1C018C0B0 (IpIpsProviderPendPackets.c)
 *     IppAllocateIpsPacketChain @ 0x1C018CE8C (IppAllocateIpsPacketChain.c)
 *     IppInsertIpsClientToServiceChain @ 0x1C018DA78 (IppInsertIpsClientToServiceChain.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C018E170 (IppIpsProviderFindNextHopWithRestrictions.c)
 *     IppCreateProxyNeighbor @ 0x1C018F96C (IppCreateProxyNeighbor.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0190E50 (IppCommitSetAllMfeParameters.c)
 *     IppCreateMfe @ 0x1C0191388 (IppCreateMfe.c)
 *     IppAddPrefixPolicy @ 0x1C0196BE0 (IppAddPrefixPolicy.c)
 *     IppSwitchToUserConfiguredPrefixPolicies @ 0x1C0196F7C (IppSwitchToUserConfiguredPrefixPolicies.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C01A4FC4 (Ipv6NotifyPotentialRouterChange.c)
 *     Ipv6pAddPotentialRouter @ 0x1C01A524C (Ipv6pAddPotentialRouter.c)
 *     Ipv6pCreateDNSSLEntry @ 0x1C01A5618 (Ipv6pCreateDNSSLEntry.c)
 *     Ipv6pCreateRDNSSEntry @ 0x1C01A5724 (Ipv6pCreateRDNSSEntry.c)
 *     Ipv6pInitializeRouterContext @ 0x1C01A6320 (Ipv6pInitializeRouterContext.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C01A64A8 (Ipv6pNotifyRouterInformationChange.c)
 *     Ipv6pUpdateSitePrefix @ 0x1C01A7F38 (Ipv6pUpdateSitePrefix.c)
 *     Ipv6pReassembleDatagram @ 0x1C01A93E8 (Ipv6pReassembleDatagram.c)
 *     Ipv6pReceiveFragment @ 0x1C01A9A7C (Ipv6pReceiveFragment.c)
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1C01C17F4 (FltAllocateAndCopyDlAddressForNblHelper.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C0131224 (McGenEventWrite.c)
 */

ULONG __fastcall McTemplateK0z(PMCGEN_TRACE_CONTEXT Context, const EVENT_DESCRIPTOR *a2, __int64 a3, const wchar_t *a4)
{
  __int64 v5; // rax
  int v6; // ecx
  _BYTE EventData[16]; // [rsp+30h] [rbp-38h] BYREF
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
  return McGenEventWrite(Context, a2, &MICROSOFT_TCPIP_PROVIDER, 2u, (EVENT_DATA_DESCRIPTOR *)EventData);
}
