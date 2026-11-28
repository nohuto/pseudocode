/*
 * XREFs of memmove @ 0x1C00D7180
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C00023F8 (TcpCreateAndConnectTcb.c)
 *     UdpReceiveDatagrams @ 0x1C0012360 (UdpReceiveDatagrams.c)
 *     TcpIoControlTcb @ 0x1C0018464 (TcpIoControlTcb.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0021050 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0024538 (WfpAleAcquireTokenInformationFromToken.c)
 *     IppProcessSessionState @ 0x1C002CE70 (IppProcessSessionState.c)
 *     IppSendDatagramsCommon @ 0x1C002D440 (IppSendDatagramsCommon.c)
 *     IppPacketizeDatagrams @ 0x1C002EDC0 (IppPacketizeDatagrams.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C00323A0 (Ipv4pFragmentPacketHelper.c)
 *     TcpSegmentTcbSend @ 0x1C00466A0 (TcpSegmentTcbSend.c)
 *     TcpShutdownTcb @ 0x1C0049300 (TcpShutdownTcb.c)
 *     TcpCreateTimeWaitTcb @ 0x1C004E790 (TcpCreateTimeWaitTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0050A8C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     Ipv4pFillProtocolHeader @ 0x1C0052B60 (Ipv4pFillProtocolHeader.c)
 *     IppNeighborSetTimeout @ 0x1C00570C8 (IppNeighborSetTimeout.c)
 *     IppInternalQueryAncillaryData @ 0x1C005F788 (IppInternalQueryAncillaryData.c)
 *     IpNlpQuerySessionInfo @ 0x1C0060C20 (IpNlpQuerySessionInfo.c)
 *     IpNlpInheritSessionInfo @ 0x1C0061BF0 (IpNlpInheritSessionInfo.c)
 *     IppProcessRawData @ 0x1C0063254 (IppProcessRawData.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0063C84 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     CreateNewEventEntry @ 0x1C0064050 (CreateNewEventEntry.c)
 *     WfpCheckForTupleStateOnIcmpError @ 0x1C0064994 (WfpCheckForTupleStateOnIcmpError.c)
 *     IppProcessAncillaryData @ 0x1C0064D2C (IppProcessAncillaryData.c)
 *     Fl48pSendArpPacket @ 0x1C0067460 (Fl48pSendArpPacket.c)
 *     FlpSendPacketsHelper @ 0x1C00684F0 (FlpSendPacketsHelper.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C006ADA0 (IppEnumerateInterfaceAddresses.c)
 *     IpNlpSetPathInfo @ 0x1C006BE60 (IpNlpSetPathInfo.c)
 *     IppAllocatePathUnderLock @ 0x1C006C73C (IppAllocatePathUnderLock.c)
 *     IpNlpSetSessionInfo @ 0x1C006EC00 (IpNlpSetSessionInfo.c)
 *     IppSortDestinationAddresses @ 0x1C006FA14 (IppSortDestinationAddresses.c)
 *     IppFindOrCreatePath @ 0x1C00715B0 (IppFindOrCreatePath.c)
 *     IppFindBestSourceAddressOnHost @ 0x1C0072E24 (IppFindBestSourceAddressOnHost.c)
 *     IppGetAllBestRouteParameters @ 0x1C0073894 (IppGetAllBestRouteParameters.c)
 *     IppFillUnicastRouteData @ 0x1C00750B0 (IppFillUnicastRouteData.c)
 *     IppFillPathInformation @ 0x1C0076A30 (IppFillPathInformation.c)
 *     IppFindNextHopAtDpc @ 0x1C0077EE0 (IppFindNextHopAtDpc.c)
 *     IppCreateClonePacketForRaw @ 0x1C007B7EC (IppCreateClonePacketForRaw.c)
 *     IpGetAllNeighborParameters @ 0x1C007BF10 (IpGetAllNeighborParameters.c)
 *     IppFillNeighborParametersUnderLock @ 0x1C007C0AC (IppFillNeighborParametersUnderLock.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C007D7E0 (IppNotifyNeighborChangeAtPassive.c)
 *     TcpCreateListener @ 0x1C007FAB4 (TcpCreateListener.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C00841A0 (Ipv6pSendNeighborSolicitation.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C00864C0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     FlpCoalesceMulticastSet @ 0x1C008CA8C (FlpCoalesceMulticastSet.c)
 *     FlpCreateGroup @ 0x1C008CFB0 (FlpCreateGroup.c)
 *     FlpSetWolPattern @ 0x1C008D180 (FlpSetWolPattern.c)
 *     FlStatus @ 0x1C0090420 (FlStatus.c)
 *     FlpValidateAndUpdateStatusIndication @ 0x1C00908A4 (FlpValidateAndUpdateStatusIndication.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C0091020 (IgmppCreateMulticastDiscoveryReport.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C0091210 (IppNotifyAddressChangeAtPassive.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C009510C (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C00954F0 (Ipv6pSendNeighborAdvertisement.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C0095F90 (IpGetAllResolveNeighborParameters.c)
 *     IppUpdateNeighborAddress @ 0x1C00963F4 (IppUpdateNeighborAddress.c)
 *     IppInitializeNeighbor @ 0x1C0096564 (IppInitializeNeighbor.c)
 *     IppGetAllLocalAddressParameters @ 0x1C0097B1C (IppGetAllLocalAddressParameters.c)
 *     IpFlcReturnNetworkAddressList @ 0x1C0099950 (IpFlcReturnNetworkAddressList.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C0099CA0 (MldpCreateMulticastDiscoveryReport.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C009A040 (IppEnumerateAdaptiveTableEntry.c)
 *     IppSetMulticastSessionState @ 0x1C009A788 (IppSetMulticastSessionState.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C009B24C (IppAddSourcesToMulticastGroup.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C009B3AC (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppQueueMulticastDiscoveryRecord @ 0x1C009B86C (IppQueueMulticastDiscoveryRecord.c)
 *     IppSendMulticastDiscoveryRecords @ 0x1C009B980 (IppSendMulticastDiscoveryRecords.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1C009C480 (IppAddSourcesToMulticastSessionState.c)
 *     IppGetMulticastSessionStateSourceList @ 0x1C009C5B4 (IppGetMulticastSessionStateSourceList.c)
 *     IppCreateLocalAddress @ 0x1C009C744 (IppCreateLocalAddress.c)
 *     InitializeTelemetryAssertsKM @ 0x1C009DE40 (InitializeTelemetryAssertsKM.c)
 *     EQoSCreatePolicyOwner @ 0x1C00A2BF0 (EQoSCreatePolicyOwner.c)
 *     InetStartInspectionModule @ 0x1C00A4048 (InetStartInspectionModule.c)
 *     WfpAleProcessSocketOption @ 0x1C00A55E8 (WfpAleProcessSocketOption.c)
 *     WfpAlepSetSecurity @ 0x1C00A56F4 (WfpAlepSetSecurity.c)
 *     WfpAlepCopyByteBlob @ 0x1C00A6328 (WfpAlepCopyByteBlob.c)
 *     WfpAleExtractExplicitCredentials @ 0x1C00A6BE8 (WfpAleExtractExplicitCredentials.c)
 *     FlBindAdapter @ 0x1C00AC1C0 (FlBindAdapter.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C00B0BF0 (IppGetAllUnicastAddressesOnHost.c)
 *     TcpRecentFailureTrace @ 0x1C00B252C (TcpRecentFailureTrace.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B5360 (TcpCreateAndAcceptTcb.c)
 *     IpGetAllGlobalParameters @ 0x1C00B9480 (IpGetAllGlobalParameters.c)
 *     Ipv4pConfigureIscsiInterface @ 0x1C00BB810 (Ipv4pConfigureIscsiInterface.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C00BB8BC (Ipv6pConfigureIscsiInterface.c)
 *     IpGetAllCompartmentParameters @ 0x1C00BC040 (IpGetAllCompartmentParameters.c)
 *     IppFillPathRodUnderLock @ 0x1C00BD100 (IppFillPathRodUnderLock.c)
 *     Ipv6GetAllPathParameters @ 0x1C00BD290 (Ipv6GetAllPathParameters.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00BE194 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     IppNotifyEchoRequestChange @ 0x1C00BF1A4 (IppNotifyEchoRequestChange.c)
 *     IppUpdateWolForAllAddresses @ 0x1C00BFB9C (IppUpdateWolForAllAddresses.c)
 *     IppSetWolParametersWorker @ 0x1C00BFD60 (IppSetWolParametersWorker.c)
 *     IppAddWolForAddress @ 0x1C00BFF2C (IppAddWolForAddress.c)
 *     IppSetWolContext @ 0x1C00C00E0 (IppSetWolContext.c)
 *     IppFindOrCreateWolContext @ 0x1C00C0260 (IppFindOrCreateWolContext.c)
 *     IppClearWolContext @ 0x1C00C052C (IppClearWolContext.c)
 *     IpGetAllIcmpParameters @ 0x1C00C18D0 (IpGetAllIcmpParameters.c)
 *     UdpConnectRedirect @ 0x1C00C3E58 (UdpConnectRedirect.c)
 *     CreateUDPConnectRedirectCallbackContext @ 0x1C00C4118 (CreateUDPConnectRedirectCallbackContext.c)
 *     IppCreateUnicastRoute @ 0x1C00C7B10 (IppCreateUnicastRoute.c)
 *     IppCreateReassembly @ 0x1C00C9CAC (IppCreateReassembly.c)
 *     Ipv4pReassembleDatagram @ 0x1C00CA904 (Ipv4pReassembleDatagram.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C00CB0F8 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C00CB294 (FlpCreateTcpSynWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C00CB934 (FlpSetArpNDOffload.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00CD9F8 (Ipv4SetEchoRequestCreate.c)
 *     FlpSetTaskOffloadParameters @ 0x1C00CF2F8 (FlpSetTaskOffloadParameters.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x1C00CF670 (Ipv6pAddLinkLayerSuffixAddresses.c)
 *     FlpRestartPnpEvent @ 0x1C00CFF20 (FlpRestartPnpEvent.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1C00D1150 (Ipv4pAddLinkLayerSuffixAddresses.c)
 *     TcpQueryBinaryValueKey @ 0x1C00D14E4 (TcpQueryBinaryValueKey.c)
 *     Ipv4pRegSyncNlMtuChangeHandler @ 0x1C00D44D0 (Ipv4pRegSyncNlMtuChangeHandler.c)
 *     Ipv4pRegSyncInterfaceMetricChangeHandler @ 0x1C00D4800 (Ipv4pRegSyncInterfaceMetricChangeHandler.c)
 *     RngGetBufferRngPoolUnderLock @ 0x1C00D69D0 (RngGetBufferRngPoolUnderLock.c)
 *     NetioRingBufferPop @ 0x1C0133D24 (NetioRingBufferPop.c)
 *     TcpOptionsForSynSend @ 0x1C0137944 (TcpOptionsForSynSend.c)
 *     TcpPlumbWakePattern @ 0x1C013BE10 (TcpPlumbWakePattern.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C013DD78 (TcpSetFastopenPathInfoTcb.c)
 *     TcpGetIsn @ 0x1C0143288 (TcpGetIsn.c)
 *     TcpCreateSynTcb @ 0x1C0145354 (TcpCreateSynTcb.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1C014A5EC (TcpTcbReassemblyAdvanceHeader.c)
 *     UdpCreateAndActivateEndpoint @ 0x1C014EBF8 (UdpCreateAndActivateEndpoint.c)
 *     RawCreateAndActivateEndpoint @ 0x1C0150BD4 (RawCreateAndActivateEndpoint.c)
 *     AlepCreateRedirectCallbackContext @ 0x1C0151F34 (AlepCreateRedirectCallbackContext.c)
 *     TlShimInjectRedirectedPacket @ 0x1C01533A8 (TlShimInjectRedirectedPacket.c)
 *     WfpTagAppIdToNblForRio @ 0x1C0155204 (WfpTagAppIdToNblForRio.c)
 *     WfpTlShimFillRedirectContextCmsg @ 0x1C01568D4 (WfpTlShimFillRedirectContextCmsg.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C015A97C (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C015D9C0 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AleRedirectRecordsSerializeToBuffer @ 0x1C015DC40 (AleRedirectRecordsSerializeToBuffer.c)
 *     AlepCreateRedirectRecord @ 0x1C015E540 (AlepCreateRedirectRecord.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015F440 (WfpAleMarshalFqbnValue.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x1C0160D6C (WfpAleCreateSecondaryAppMetaData.c)
 *     WfpAleCopyEndpointToPublic @ 0x1C01621F4 (WfpAleCopyEndpointToPublic.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0166DA4 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C01675A8 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C0167950 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpAleInsertPeerInformation @ 0x1C016A914 (WfpAleInsertPeerInformation.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x1C016C720 (WfpAleProcessExplicitCredentialQuery.c)
 *     EQoSCreatePolicyTable @ 0x1C016E08C (EQoSCreatePolicyTable.c)
 *     EQoSSetNetPolicy @ 0x1C016EEDC (EQoSSetNetPolicy.c)
 *     EQoSSetUrlEntry @ 0x1C016EFB4 (EQoSSetUrlEntry.c)
 *     EQoSpCreateAppName @ 0x1C016F5CC (EQoSpCreateAppName.c)
 *     EQoSpReturnNetPolicy @ 0x1C017073C (EQoSpReturnNetPolicy.c)
 *     EQoSpReturnUrlPolicy @ 0x1C0170CBC (EQoSpReturnUrlPolicy.c)
 *     EQoSpTrimUserPolicyList @ 0x1C0171190 (EQoSpTrimUserPolicyList.c)
 *     UQoSQueryPolicyByNameInternal @ 0x1C0172318 (UQoSQueryPolicyByNameInternal.c)
 *     EQoSpCounterSetCallback @ 0x1C01745F0 (EQoSpCounterSetCallback.c)
 *     WfpBufferCopy @ 0x1C017652C (WfpBufferCopy.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C0177930 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppLogMediaSenseEvent @ 0x1C01793F4 (IppLogMediaSenseEvent.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C017B27C (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppCreateForwardPath @ 0x1C017B530 (IppCreateForwardPath.c)
 *     IppBuildFirstHeader @ 0x1C01800A0 (IppBuildFirstHeader.c)
 *     IppCopySendState @ 0x1C0180404 (IppCopySendState.c)
 *     IppInspectBuildHeaders @ 0x1C0180CD0 (IppInspectBuildHeaders.c)
 *     IppInspectInjectTlSend @ 0x1C01812A0 (IppInspectInjectTlSend.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C01815AC (IppPacketizeDatagramsForHeaderBuild.c)
 *     IppGetForwardInjectionParameters @ 0x1C018291C (IppGetForwardInjectionParameters.c)
 *     IppReverseGenericAddressArray @ 0x1C0183E68 (IppReverseGenericAddressArray.c)
 *     IpEnumerateAllNeighbors @ 0x1C01842A0 (IpEnumerateAllNeighbors.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C0185E00 (IpGetAllLocalMulticastAddressParameters.c)
 *     IppDadLogEvent @ 0x1C0186538 (IppDadLogEvent.c)
 *     IppFillDestinationCmsg @ 0x1C01886F0 (IppFillDestinationCmsg.c)
 *     IppFillPacketInfoCmsg @ 0x1C0188778 (IppFillPacketInfoCmsg.c)
 *     IppAllocateIpsPacketChain @ 0x1C018E03C (IppAllocateIpsPacketChain.c)
 *     IppCreateProxyNeighbor @ 0x1C0190BAC (IppCreateProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C0190F70 (IppGetNextProxyNeighborOnInterface.c)
 *     IppMarkMulticastSourcesForQuery @ 0x1C0191240 (IppMarkMulticastSourcesForQuery.c)
 *     IppCopyMfeKey @ 0x1C01921F8 (IppCopyMfeKey.c)
 *     IppCreateMfe @ 0x1C0192370 (IppCreateMfe.c)
 *     IppNotifyMfeChange @ 0x1C0193034 (IppNotifyMfeChange.c)
 *     IppGroupFragments @ 0x1C0193DE8 (IppGroupFragments.c)
 *     IppAddPrefixPolicy @ 0x1C0197D60 (IppAddPrefixPolicy.c)
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1C0197F2C (IppSetAllPrefixPolicyParametersHelper.c)
 *     IppSwitchToUserConfiguredPrefixPolicies @ 0x1C0198114 (IppSwitchToUserConfiguredPrefixPolicies.c)
 *     IPsecInsertIPHeader @ 0x1C019A68C (IPsecInsertIPHeader.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C019E588 (IpSecEspAuthCompleteInbound.c)
 *     Ipv4pCompactFragmentationHeader @ 0x1C01A1F94 (Ipv4pCompactFragmentationHeader.c)
 *     Ipv4pReassemblyTimeout @ 0x1C01A5390 (Ipv4pReassemblyTimeout.c)
 *     Ipv4ShiftRoutingHeader @ 0x1C01A566C (Ipv4ShiftRoutingHeader.c)
 *     GetNextSuffixFromOption @ 0x1C01A637C (GetNextSuffixFromOption.c)
 *     Ipv6pSendRedirectHelper @ 0x1C01A80C0 (Ipv6pSendRedirectHelper.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01A83F4 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01AA360 (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pReassembleDatagram @ 0x1C01ABB2C (Ipv6pReassembleDatagram.c)
 *     Ipv6pReassemblyTimeout @ 0x1C01AC030 (Ipv6pReassemblyTimeout.c)
 *     Ipv6pAddRoutingHeader @ 0x1C01ACC00 (Ipv6pAddRoutingHeader.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1C01AD7F0 (Ipv6pAuthenticateRoutingHeader.c)
 *     FlpCreateTcpWolPattern @ 0x1C01AFCAC (FlpCreateTcpWolPattern.c)
 *     FlIfFindOrCreateCompartment @ 0x1C01B2BB0 (FlIfFindOrCreateCompartment.c)
 *     FlIfProviderQueryObject @ 0x1C01B2D30 (FlIfProviderQueryObject.c)
 *     FlIfpGenerateIsolationInterfaceAlias @ 0x1C01B31F8 (FlIfpGenerateIsolationInterfaceAlias.c)
 *     FlGetAllInterfaceParameters @ 0x1C01B3790 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C01B3870 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceParameters @ 0x1C01B3AA0 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01B3CB0 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FltpInitializeInterface @ 0x1C01B4B40 (FltpInitializeInterface.c)
 *     FlpSetAddressWolPattern @ 0x1C01B52A8 (FlpSetAddressWolPattern.c)
 *     Fl4tMapAddress @ 0x1C01B5730 (Fl4tMapAddress.c)
 *     Fl4tpMapNonUnicastAddress @ 0x1C01B57F0 (Fl4tpMapNonUnicastAddress.c)
 *     Fl6tMapAddress @ 0x1C01B5EB0 (Fl6tMapAddress.c)
 *     Fl6tpMapNonUnicastAddress @ 0x1C01B6010 (Fl6tpMapNonUnicastAddress.c)
 *     FillIfEntryWithInterfaceInfo @ 0x1C01BA5B0 (FillIfEntryWithInterfaceInfo.c)
 *     EdpAuditLogApplicationLearningNetwork @ 0x1C01BC47C (EdpAuditLogApplicationLearningNetwork.c)
 *     TraceFilterEngineStoreFilterRulesInternal @ 0x1C01BD3F0 (TraceFilterEngineStoreFilterRulesInternal.c)
 *     ComputeHashKey @ 0x1C01BEFD0 (ComputeHashKey.c)
 *     BLFlushBatchOpContextEx @ 0x1C01C0A04 (BLFlushBatchOpContextEx.c)
 *     SegLibCreateMultiNbNblClone @ 0x1C01C0DC8 (SegLibCreateMultiNbNblClone.c)
 *     SegLibPvtDeferredChecksumMdlChain @ 0x1C01C1DE8 (SegLibPvtDeferredChecksumMdlChain.c)
 *     SegLibPvtDeferredCopyMdlChainData @ 0x1C01C2860 (SegLibPvtDeferredCopyMdlChainData.c)
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1C01C5044 (FltAllocateAndCopyDlAddressForNblHelper.c)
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
