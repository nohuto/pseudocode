/*
 * XREFs of memmove @ 0x1C00D4780
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0002B80 (UdpReceiveDatagrams.c)
 *     TcpIoControlTcb @ 0x1C0008C84 (TcpIoControlTcb.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0011870 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0014A78 (WfpAleAcquireTokenInformationFromToken.c)
 *     IppProcessSessionState @ 0x1C001CEA0 (IppProcessSessionState.c)
 *     IppSendDatagramsCommon @ 0x1C001D470 (IppSendDatagramsCommon.c)
 *     IppPacketizeDatagrams @ 0x1C001EDF0 (IppPacketizeDatagrams.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C0022390 (Ipv4pFragmentPacketHelper.c)
 *     TcpCreateTimeWaitTcb @ 0x1C002B384 (TcpCreateTimeWaitTcb.c)
 *     Ipv4pFillProtocolHeader @ 0x1C002E170 (Ipv4pFillProtocolHeader.c)
 *     IppNeighborSetTimeout @ 0x1C00323C8 (IppNeighborSetTimeout.c)
 *     IppInternalQueryAncillaryData @ 0x1C003AA88 (IppInternalQueryAncillaryData.c)
 *     IpNlpQuerySessionInfo @ 0x1C003BF20 (IpNlpQuerySessionInfo.c)
 *     IpNlpInheritSessionInfo @ 0x1C003CEF0 (IpNlpInheritSessionInfo.c)
 *     IppProcessRawData @ 0x1C003E504 (IppProcessRawData.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C003E95C (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     CreateNewEventEntry @ 0x1C003ED28 (CreateNewEventEntry.c)
 *     WfpCheckForTupleStateOnIcmpError @ 0x1C003F664 (WfpCheckForTupleStateOnIcmpError.c)
 *     IppProcessAncillaryData @ 0x1C003F9FC (IppProcessAncillaryData.c)
 *     Fl48pSendArpPacket @ 0x1C0041E20 (Fl48pSendArpPacket.c)
 *     FlpSendPacketsHelper @ 0x1C0042EB0 (FlpSendPacketsHelper.c)
 *     TcpCreateAndConnectTcb @ 0x1C004DFD8 (TcpCreateAndConnectTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0052AA8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpSegmentTcbSend @ 0x1C005F7B0 (TcpSegmentTcbSend.c)
 *     TcpShutdownTcb @ 0x1C0062410 (TcpShutdownTcb.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C0069F10 (IppEnumerateInterfaceAddresses.c)
 *     IpNlpSetPathInfo @ 0x1C006AFD0 (IpNlpSetPathInfo.c)
 *     IppAllocatePathUnderLock @ 0x1C006B8AC (IppAllocatePathUnderLock.c)
 *     IpNlpSetSessionInfo @ 0x1C006DD70 (IpNlpSetSessionInfo.c)
 *     IppSortDestinationAddresses @ 0x1C006EB84 (IppSortDestinationAddresses.c)
 *     IppFindOrCreatePath @ 0x1C0070720 (IppFindOrCreatePath.c)
 *     IppFindBestSourceAddressOnHost @ 0x1C0071F94 (IppFindBestSourceAddressOnHost.c)
 *     IppGetAllBestRouteParameters @ 0x1C0072A04 (IppGetAllBestRouteParameters.c)
 *     IppFillUnicastRouteData @ 0x1C0074220 (IppFillUnicastRouteData.c)
 *     IppFillPathInformation @ 0x1C0075BA0 (IppFillPathInformation.c)
 *     IppFindNextHopAtDpc @ 0x1C0077050 (IppFindNextHopAtDpc.c)
 *     IppCreateClonePacketForRaw @ 0x1C007A95C (IppCreateClonePacketForRaw.c)
 *     IpGetAllNeighborParameters @ 0x1C007B080 (IpGetAllNeighborParameters.c)
 *     IppFillNeighborParametersUnderLock @ 0x1C007B21C (IppFillNeighborParametersUnderLock.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C007C950 (IppNotifyNeighborChangeAtPassive.c)
 *     TcpCreateListener @ 0x1C007EB04 (TcpCreateListener.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C00831B0 (Ipv6pSendNeighborSolicitation.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C00854D0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     FlpCoalesceMulticastSet @ 0x1C008B3BC (FlpCoalesceMulticastSet.c)
 *     FlpCreateGroup @ 0x1C008B8E0 (FlpCreateGroup.c)
 *     FlpSetWolPattern @ 0x1C008BAB0 (FlpSetWolPattern.c)
 *     FlStatus @ 0x1C008ED50 (FlStatus.c)
 *     FlpValidateAndUpdateStatusIndication @ 0x1C008F1D4 (FlpValidateAndUpdateStatusIndication.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C008F950 (IgmppCreateMulticastDiscoveryReport.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C008FB40 (IppNotifyAddressChangeAtPassive.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C0093A3C (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0093E20 (Ipv6pSendNeighborAdvertisement.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C00948C0 (IpGetAllResolveNeighborParameters.c)
 *     IppUpdateNeighborAddress @ 0x1C0094D24 (IppUpdateNeighborAddress.c)
 *     IppInitializeNeighbor @ 0x1C0094E94 (IppInitializeNeighbor.c)
 *     IppGetAllLocalAddressParameters @ 0x1C009644C (IppGetAllLocalAddressParameters.c)
 *     IpFlcReturnNetworkAddressList @ 0x1C0098280 (IpFlcReturnNetworkAddressList.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C00985D0 (MldpCreateMulticastDiscoveryReport.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0098970 (IppEnumerateAdaptiveTableEntry.c)
 *     IppSetMulticastSessionState @ 0x1C00990B8 (IppSetMulticastSessionState.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C0099B7C (IppAddSourcesToMulticastGroup.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C0099CDC (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppQueueMulticastDiscoveryRecord @ 0x1C009A19C (IppQueueMulticastDiscoveryRecord.c)
 *     IppSendMulticastDiscoveryRecords @ 0x1C009A2B0 (IppSendMulticastDiscoveryRecords.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1C009ADB0 (IppAddSourcesToMulticastSessionState.c)
 *     IppGetMulticastSessionStateSourceList @ 0x1C009AEE4 (IppGetMulticastSessionStateSourceList.c)
 *     IppCreateLocalAddress @ 0x1C009B074 (IppCreateLocalAddress.c)
 *     InitializeTelemetryAssertsKM @ 0x1C009C770 (InitializeTelemetryAssertsKM.c)
 *     EQoSCreatePolicyOwner @ 0x1C00A1520 (EQoSCreatePolicyOwner.c)
 *     InetStartInspectionModule @ 0x1C00A2978 (InetStartInspectionModule.c)
 *     WfpAleProcessSocketOption @ 0x1C00A3F18 (WfpAleProcessSocketOption.c)
 *     WfpAlepSetSecurity @ 0x1C00A4024 (WfpAlepSetSecurity.c)
 *     WfpAlepCopyByteBlob @ 0x1C00A4C58 (WfpAlepCopyByteBlob.c)
 *     WfpAleExtractExplicitCredentials @ 0x1C00A5518 (WfpAleExtractExplicitCredentials.c)
 *     FlBindAdapter @ 0x1C00AAB20 (FlBindAdapter.c)
 *     TcpRecentFailureTrace @ 0x1C00AE118 (TcpRecentFailureTrace.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00AFDC0 (TcpCreateAndAcceptTcb.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C00B5210 (IppGetAllUnicastAddressesOnHost.c)
 *     IpGetAllGlobalParameters @ 0x1C00B7540 (IpGetAllGlobalParameters.c)
 *     Ipv4pConfigureIscsiInterface @ 0x1C00B98D0 (Ipv4pConfigureIscsiInterface.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C00B997C (Ipv6pConfigureIscsiInterface.c)
 *     IpGetAllCompartmentParameters @ 0x1C00BA100 (IpGetAllCompartmentParameters.c)
 *     IppFillPathRodUnderLock @ 0x1C00BB1C0 (IppFillPathRodUnderLock.c)
 *     Ipv6GetAllPathParameters @ 0x1C00BB350 (Ipv6GetAllPathParameters.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00BC254 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     IppNotifyEchoRequestChange @ 0x1C00BD264 (IppNotifyEchoRequestChange.c)
 *     IppUpdateWolForAllAddresses @ 0x1C00BDC5C (IppUpdateWolForAllAddresses.c)
 *     IppSetWolParametersWorker @ 0x1C00BDE20 (IppSetWolParametersWorker.c)
 *     IppAddWolForAddress @ 0x1C00BDFEC (IppAddWolForAddress.c)
 *     IppSetWolContext @ 0x1C00BE1A0 (IppSetWolContext.c)
 *     IppFindOrCreateWolContext @ 0x1C00BE320 (IppFindOrCreateWolContext.c)
 *     IppClearWolContext @ 0x1C00BE5EC (IppClearWolContext.c)
 *     IpGetAllIcmpParameters @ 0x1C00BF990 (IpGetAllIcmpParameters.c)
 *     UdpConnectRedirect @ 0x1C00C1F18 (UdpConnectRedirect.c)
 *     CreateUDPConnectRedirectCallbackContext @ 0x1C00C21D8 (CreateUDPConnectRedirectCallbackContext.c)
 *     IppCreateUnicastRoute @ 0x1C00C5460 (IppCreateUnicastRoute.c)
 *     IppCreateReassembly @ 0x1C00C75FC (IppCreateReassembly.c)
 *     Ipv4pReassembleDatagram @ 0x1C00C822C (Ipv4pReassembleDatagram.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C00C87A0 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C00C893C (FlpCreateTcpSynWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C00C8FDC (FlpSetArpNDOffload.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00CB0A8 (Ipv4SetEchoRequestCreate.c)
 *     FlpSetTaskOffloadParameters @ 0x1C00CC9A8 (FlpSetTaskOffloadParameters.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x1C00CCD20 (Ipv6pAddLinkLayerSuffixAddresses.c)
 *     FlpRestartPnpEvent @ 0x1C00CD5D0 (FlpRestartPnpEvent.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1C00CE800 (Ipv4pAddLinkLayerSuffixAddresses.c)
 *     TcpQueryBinaryValueKey @ 0x1C00CEB94 (TcpQueryBinaryValueKey.c)
 *     Ipv4pRegSyncNlMtuChangeHandler @ 0x1C00D1B80 (Ipv4pRegSyncNlMtuChangeHandler.c)
 *     Ipv4pRegSyncInterfaceMetricChangeHandler @ 0x1C00D1EB0 (Ipv4pRegSyncInterfaceMetricChangeHandler.c)
 *     RngGetBufferRngPoolUnderLock @ 0x1C00D40B0 (RngGetBufferRngPoolUnderLock.c)
 *     NetioRingBufferPop @ 0x1C01343B4 (NetioRingBufferPop.c)
 *     TcpOptionsForSynSend @ 0x1C0137FC0 (TcpOptionsForSynSend.c)
 *     TcpPlumbWakePattern @ 0x1C013C480 (TcpPlumbWakePattern.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C013E3E8 (TcpSetFastopenPathInfoTcb.c)
 *     TcpGetIsn @ 0x1C01438F8 (TcpGetIsn.c)
 *     TcpCreateSynTcb @ 0x1C01459C4 (TcpCreateSynTcb.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1C014AC5C (TcpTcbReassemblyAdvanceHeader.c)
 *     UdpCreateAndActivateEndpoint @ 0x1C014F228 (UdpCreateAndActivateEndpoint.c)
 *     RawCreateAndActivateEndpoint @ 0x1C0151204 (RawCreateAndActivateEndpoint.c)
 *     AlepCreateRedirectCallbackContext @ 0x1C0152564 (AlepCreateRedirectCallbackContext.c)
 *     TlShimInjectRedirectedPacket @ 0x1C01539D8 (TlShimInjectRedirectedPacket.c)
 *     WfpTagAppIdToNblForRio @ 0x1C0155834 (WfpTagAppIdToNblForRio.c)
 *     WfpTlShimFillRedirectContextCmsg @ 0x1C0156F04 (WfpTlShimFillRedirectContextCmsg.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C015AFAC (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C015DFF0 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AleRedirectRecordsSerializeToBuffer @ 0x1C015E270 (AleRedirectRecordsSerializeToBuffer.c)
 *     AlepCreateRedirectRecord @ 0x1C015EB70 (AlepCreateRedirectRecord.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015FA70 (WfpAleMarshalFqbnValue.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x1C0161374 (WfpAleCreateSecondaryAppMetaData.c)
 *     WfpAleCopyEndpointToPublic @ 0x1C0162804 (WfpAleCopyEndpointToPublic.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C01673B4 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C0167BB8 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C0167F60 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpAleInsertPeerInformation @ 0x1C016AF24 (WfpAleInsertPeerInformation.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x1C016CD30 (WfpAleProcessExplicitCredentialQuery.c)
 *     EQoSCreatePolicyTable @ 0x1C016E69C (EQoSCreatePolicyTable.c)
 *     EQoSSetNetPolicy @ 0x1C016F4EC (EQoSSetNetPolicy.c)
 *     EQoSSetUrlEntry @ 0x1C016F5C4 (EQoSSetUrlEntry.c)
 *     EQoSpCreateAppName @ 0x1C016FBDC (EQoSpCreateAppName.c)
 *     EQoSpReturnNetPolicy @ 0x1C0170D4C (EQoSpReturnNetPolicy.c)
 *     EQoSpReturnUrlPolicy @ 0x1C01712CC (EQoSpReturnUrlPolicy.c)
 *     EQoSpTrimUserPolicyList @ 0x1C01717A0 (EQoSpTrimUserPolicyList.c)
 *     UQoSQueryPolicyByNameInternal @ 0x1C0172928 (UQoSQueryPolicyByNameInternal.c)
 *     EQoSpCounterSetCallback @ 0x1C0174C00 (EQoSpCounterSetCallback.c)
 *     WfpBufferCopy @ 0x1C0176B3C (WfpBufferCopy.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C0177F40 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppLogMediaSenseEvent @ 0x1C0179A04 (IppLogMediaSenseEvent.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C017B88C (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppCreateForwardPath @ 0x1C017BB40 (IppCreateForwardPath.c)
 *     IppBuildFirstHeader @ 0x1C01806B0 (IppBuildFirstHeader.c)
 *     IppCopySendState @ 0x1C0180A14 (IppCopySendState.c)
 *     IppInspectBuildHeaders @ 0x1C01812E0 (IppInspectBuildHeaders.c)
 *     IppInspectInjectTlSend @ 0x1C01818B0 (IppInspectInjectTlSend.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C0181BBC (IppPacketizeDatagramsForHeaderBuild.c)
 *     IppGetForwardInjectionParameters @ 0x1C0182F2C (IppGetForwardInjectionParameters.c)
 *     IppReverseGenericAddressArray @ 0x1C0184478 (IppReverseGenericAddressArray.c)
 *     IpEnumerateAllNeighbors @ 0x1C01848B0 (IpEnumerateAllNeighbors.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C0186410 (IpGetAllLocalMulticastAddressParameters.c)
 *     IppDadLogEvent @ 0x1C0186B48 (IppDadLogEvent.c)
 *     IppFillDestinationCmsg @ 0x1C0188D00 (IppFillDestinationCmsg.c)
 *     IppFillPacketInfoCmsg @ 0x1C0188D88 (IppFillPacketInfoCmsg.c)
 *     IppAllocateIpsPacketChain @ 0x1C018E64C (IppAllocateIpsPacketChain.c)
 *     IppCreateProxyNeighbor @ 0x1C01911BC (IppCreateProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C0191580 (IppGetNextProxyNeighborOnInterface.c)
 *     IppMarkMulticastSourcesForQuery @ 0x1C0191850 (IppMarkMulticastSourcesForQuery.c)
 *     IppCopyMfeKey @ 0x1C0192808 (IppCopyMfeKey.c)
 *     IppCreateMfe @ 0x1C0192980 (IppCreateMfe.c)
 *     IppNotifyMfeChange @ 0x1C0193644 (IppNotifyMfeChange.c)
 *     IppGroupFragments @ 0x1C01943F8 (IppGroupFragments.c)
 *     IppAddPrefixPolicy @ 0x1C0198370 (IppAddPrefixPolicy.c)
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1C019853C (IppSetAllPrefixPolicyParametersHelper.c)
 *     IppSwitchToUserConfiguredPrefixPolicies @ 0x1C0198724 (IppSwitchToUserConfiguredPrefixPolicies.c)
 *     IPsecInsertIPHeader @ 0x1C019AC9C (IPsecInsertIPHeader.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C019EB98 (IpSecEspAuthCompleteInbound.c)
 *     Ipv4pCompactFragmentationHeader @ 0x1C01A25A4 (Ipv4pCompactFragmentationHeader.c)
 *     Ipv4pReassemblyTimeout @ 0x1C01A5990 (Ipv4pReassemblyTimeout.c)
 *     Ipv4ShiftRoutingHeader @ 0x1C01A5C6C (Ipv4ShiftRoutingHeader.c)
 *     GetNextSuffixFromOption @ 0x1C01A697C (GetNextSuffixFromOption.c)
 *     Ipv6pSendRedirectHelper @ 0x1C01A86C0 (Ipv6pSendRedirectHelper.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01A89F4 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01AA960 (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pReassembleDatagram @ 0x1C01AC12C (Ipv6pReassembleDatagram.c)
 *     Ipv6pReassemblyTimeout @ 0x1C01AC590 (Ipv6pReassemblyTimeout.c)
 *     Ipv6pAddRoutingHeader @ 0x1C01AD140 (Ipv6pAddRoutingHeader.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1C01ADD30 (Ipv6pAuthenticateRoutingHeader.c)
 *     FlpCreateTcpWolPattern @ 0x1C01B01EC (FlpCreateTcpWolPattern.c)
 *     FlIfFindOrCreateCompartment @ 0x1C01B30F0 (FlIfFindOrCreateCompartment.c)
 *     FlIfProviderQueryObject @ 0x1C01B3270 (FlIfProviderQueryObject.c)
 *     FlIfpGenerateIsolationInterfaceAlias @ 0x1C01B3738 (FlIfpGenerateIsolationInterfaceAlias.c)
 *     FlGetAllInterfaceParameters @ 0x1C01B3CD0 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C01B3DB0 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceParameters @ 0x1C01B3FE0 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01B41F0 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FltpInitializeInterface @ 0x1C01B5080 (FltpInitializeInterface.c)
 *     FlpSetAddressWolPattern @ 0x1C01B57E8 (FlpSetAddressWolPattern.c)
 *     Fl4tMapAddress @ 0x1C01B5C70 (Fl4tMapAddress.c)
 *     Fl4tpMapNonUnicastAddress @ 0x1C01B5D30 (Fl4tpMapNonUnicastAddress.c)
 *     Fl6tMapAddress @ 0x1C01B63F0 (Fl6tMapAddress.c)
 *     Fl6tpMapNonUnicastAddress @ 0x1C01B6550 (Fl6tpMapNonUnicastAddress.c)
 *     FillIfEntryWithInterfaceInfo @ 0x1C01BAAF0 (FillIfEntryWithInterfaceInfo.c)
 *     EdpAuditLogApplicationLearningNetwork @ 0x1C01BC9BC (EdpAuditLogApplicationLearningNetwork.c)
 *     TraceFilterEngineStoreFilterRulesInternal @ 0x1C01BD930 (TraceFilterEngineStoreFilterRulesInternal.c)
 *     ComputeHashKey @ 0x1C01BF510 (ComputeHashKey.c)
 *     BLFlushBatchOpContextEx @ 0x1C01C0F44 (BLFlushBatchOpContextEx.c)
 *     SegLibCreateMultiNbNblClone @ 0x1C01C1308 (SegLibCreateMultiNbNblClone.c)
 *     SegLibPvtDeferredChecksumMdlChain @ 0x1C01C2328 (SegLibPvtDeferredChecksumMdlChain.c)
 *     SegLibPvtDeferredCopyMdlChainData @ 0x1C01C2DA0 (SegLibPvtDeferredCopyMdlChainData.c)
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1C01C5584 (FltAllocateAndCopyDlAddressForNblHelper.c)
 *     WppTraceCallback @ 0x1C022F480 (WppTraceCallback.c)
 *     EQoSAllocateHkeUrlSearch @ 0x1C022FF10 (EQoSAllocateHkeUrlSearch.c)
 *     EQoSQueryRegValueUnderQoSRootKey @ 0x1C0230FE4 (EQoSQueryRegValueUnderQoSRootKey.c)
 *     EQoSpPolicyParseUrl @ 0x1C0233AB8 (EQoSpPolicyParseUrl.c)
 *     UrlpReAllocHelper @ 0x1C023628C (UrlpReAllocHelper.c)
 *     IPSecSetupEspInitInboundOperationState @ 0x1C0247A3C (IPSecSetupEspInitInboundOperationState.c)
 *     IpSecEspCompleteOutbound @ 0x1C0247D08 (IpSecEspCompleteOutbound.c)
 *     IpSecEspInitOutbound @ 0x1C0248098 (IpSecEspInitOutbound.c)
 *     IPSecSetupAhInitInboundOperationState @ 0x1C024881C (IPSecSetupAhInitInboundOperationState.c)
 *     IpSecAhCompleteOutbound @ 0x1C0248B60 (IpSecAhCompleteOutbound.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x1C024C9DC (IPsecGetRemoteTokensFromFwdState.c)
 *     IPSecGenerateIV @ 0x1C024E4A0 (IPSecGenerateIV.c)
 *     IPSecInitAuth @ 0x1C024E598 (IPSecInitAuth.c)
 *     IPSecInitConf @ 0x1C024E750 (IPSecInitConf.c)
 *     IPSecFillAuthInfoV1 @ 0x1C02539F8 (IPSecFillAuthInfoV1.c)
 *     IPSecFillConfInfoV1 @ 0x1C0253A60 (IPSecFillConfInfoV1.c)
 *     IPSecFillAuthInfoV2 @ 0x1C02540E8 (IPSecFillAuthInfoV2.c)
 *     IPSecFillConfInfoV2 @ 0x1C0254190 (IPSecFillConfInfoV2.c)
 *     RssPrepareReceiveScaleParameters @ 0x1C02588FC (RssPrepareReceiveScaleParameters.c)
 * Callees:
 *     <none>
 */

void *__cdecl memmove(void *a1, const void *Src, size_t Size)
{
  __m128i *v3; // r11
  bool v4; // cf
  unsigned __int64 v5; // rdx
  size_t k; // r9
  __int64 v7; // rax
  size_t m; // r8
  char v9; // al
  unsigned int v11; // ecx
  size_t v12; // r9
  __m128i v13; // xmm0
  __m128i v14; // xmm1
  int v15; // eax
  int v16; // eax
  __m128i v17; // xmm1
  __m128i v18; // xmm1
  __m128i *v19; // rcx
  size_t i; // r9
  __int64 v21; // rax
  size_t j; // r8
  __int8 v23; // al
  __m128i *v24; // rax
  __int64 v25; // rcx
  size_t v26; // r9
  __m128i v27; // xmm0
  __m128i v28; // xmm1
  int v29; // eax
  int v30; // eax
  __m128i v31; // xmm1
  __m128i v32; // xmm1
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  v3 = (__m128i *)a1;
  v4 = Src < a1;
  v5 = (_BYTE *)Src - (_BYTE *)a1;
  if ( v4 )
  {
    v19 = (__m128i *)((char *)a1 + Size);
    if ( Size >= 0x4F )
    {
      if ( v5 > 0xFFFFFFFFFFFFFFF0uLL )
      {
        for ( ; ((unsigned __int8)v19 & 0xF) != 0; v19->m128i_i8[0] = v19->m128i_i8[v5] )
        {
          v19 = (__m128i *)((char *)v19 - 1);
          --Size;
        }
      }
      else
      {
        v24 = v19;
        v25 = (unsigned __int8)v19 & 0xF;
        if ( (_DWORD)v25 )
        {
          Size -= (unsigned int)v25;
          v25 = -(__int64)(unsigned int)v25;
          v24[-1] = _mm_loadu_si128((__m128i *)((char *)v24 + v5 - 16));
        }
        v19 = (__m128i *)((char *)v24 + v25);
      }
      v26 = Size >> 5;
      if ( Size >> 5 <= 0x2000 || v5 > 0xFFFFFFFFFFFFFE00uLL )
        goto LABEL_38;
      do
      {
        v29 = 4;
        do
        {
          v19 -= 8;
          _mm_prefetch(&v19->m128i_i8[v5], 0);
          _mm_prefetch(&v19[4].m128i_i8[v5], 0);
          --v29;
        }
        while ( v29 );
        v19 += 32;
        v30 = 8;
        do
        {
          v31 = _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 32));
          _mm_stream_si128(v19 - 1, _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 16)));
          _mm_stream_si128(v19 - 2, v31);
          v19 -= 4;
          v32 = _mm_loadu_si128((__m128i *)((char *)v19 + v5));
          _mm_stream_si128(v19 + 1, _mm_loadu_si128((__m128i *)((char *)v19 + v5 + 16)));
          _mm_stream_si128(v19, v32);
          --v30;
        }
        while ( v30 );
        Size -= 512LL;
      }
      while ( Size >= 0x200 );
      _InterlockedOr8((volatile signed __int8 *)&retaddr, 0);
      v26 = Size >> 5;
      if ( Size >> 5 )
      {
LABEL_38:
        Size &= 0x1Fu;
        do
        {
          v27 = _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 16));
          v28 = _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 32));
          v19 -= 2;
          v19[1] = v27;
          *v19 = v28;
          --v26;
        }
        while ( v26 );
      }
    }
    for ( i = Size >> 3; i; v19->m128i_i64[0] = v21 )
    {
      v21 = *(__int64 *)((char *)&v19->m128i_i64[-1] + v5);
      v19 = (__m128i *)((char *)v19 - 8);
      --i;
    }
    for ( j = Size & 7; j; v19->m128i_i8[0] = v23 )
    {
      v23 = v19->m128i_i8[v5 - 1];
      v19 = (__m128i *)((char *)v19 - 1);
      --j;
    }
    return v3;
  }
  else
  {
    if ( Size >= 0x4F )
    {
      if ( v5 < 0x10 )
      {
        for ( ; ((unsigned __int8)a1 & 0xF) != 0; a1 = (char *)a1 + 1 )
        {
          --Size;
          *(_BYTE *)a1 = *((_BYTE *)a1 + v5);
        }
      }
      else
      {
        v11 = -(int)a1 & 0xF;
        if ( v11 )
        {
          Size -= v11;
          *v3 = _mm_loadu_si128((__m128i *)((char *)v3 + v5));
        }
        a1 = &v3->m128i_i8[v11];
      }
      v12 = Size >> 5;
      if ( Size >> 5 <= 0x2000 || v5 < 0x200 )
        goto LABEL_13;
      do
      {
        v15 = 4;
        do
        {
          _mm_prefetch((const char *)a1 + v5, 0);
          _mm_prefetch((const char *)a1 + v5 + 64, 0);
          a1 = (char *)a1 + 128;
          --v15;
        }
        while ( v15 );
        a1 = (char *)a1 - 512;
        v16 = 8;
        do
        {
          v17 = _mm_loadu_si128((const __m128i *)((char *)a1 + v5 + 16));
          _mm_stream_si128((__m128i *)a1, _mm_loadu_si128((const __m128i *)((char *)a1 + v5)));
          _mm_stream_si128((__m128i *)a1 + 1, v17);
          a1 = (char *)a1 + 64;
          v18 = _mm_loadu_si128((const __m128i *)((char *)a1 + v5 - 16));
          _mm_stream_si128((__m128i *)a1 - 2, _mm_loadu_si128((const __m128i *)((char *)a1 + v5 - 32)));
          _mm_stream_si128((__m128i *)a1 - 1, v18);
          --v16;
        }
        while ( v16 );
        Size -= 512LL;
      }
      while ( Size >= 0x200 );
      _InterlockedOr8((volatile signed __int8 *)&retaddr, 0);
      v12 = Size >> 5;
      if ( Size >> 5 )
      {
LABEL_13:
        Size &= 0x1Fu;
        do
        {
          v13 = _mm_loadu_si128((const __m128i *)((char *)a1 + v5));
          v14 = _mm_loadu_si128((const __m128i *)((char *)a1 + v5 + 16));
          a1 = (char *)a1 + 32;
          *((__m128i *)a1 - 2) = v13;
          *((__m128i *)a1 - 1) = v14;
          --v12;
        }
        while ( v12 );
      }
    }
    for ( k = Size >> 3; k; *((_QWORD *)a1 - 1) = v7 )
    {
      v7 = *(_QWORD *)((char *)a1 + v5);
      a1 = (char *)a1 + 8;
      --k;
    }
    for ( m = Size & 7; m; *((char *)a1 - 1) = v9 )
    {
      v9 = *((_BYTE *)a1 + v5);
      a1 = (char *)a1 + 1;
      --m;
    }
    return v3;
  }
}
