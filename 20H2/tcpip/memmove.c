/*
 * XREFs of memmove @ 0x1C00A8400
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C00026BC (WfpAleProcessSocketOption.c)
 *     WfpAlepSetSecurity @ 0x1C0003AC8 (WfpAlepSetSecurity.c)
 *     TcpCreateListener @ 0x1C00044F4 (TcpCreateListener.c)
 *     TcpCreateTimeWaitTcb @ 0x1C000954C (TcpCreateTimeWaitTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C000D20C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpSegmentTcbSend @ 0x1C0013510 (TcpSegmentTcbSend.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0019D94 (WfpAleAcquireTokenInformationFromToken.c)
 *     UdpReceiveDatagrams @ 0x1C0029BA0 (UdpReceiveDatagrams.c)
 *     IpNlpSetSessionInfo @ 0x1C0031950 (IpNlpSetSessionInfo.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C00345B0 (IppEnumerateInterfaceAddresses.c)
 *     IppFillPathInformation @ 0x1C00360B0 (IppFillPathInformation.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0036938 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppGetAllBestRouteParameters @ 0x1C0036CEC (IppGetAllBestRouteParameters.c)
 *     IppFillUnicastRouteData @ 0x1C00388F0 (IppFillUnicastRouteData.c)
 *     IppAllocatePathUnderLock @ 0x1C003C3BC (IppAllocatePathUnderLock.c)
 *     IpNlpSetPathInfo @ 0x1C003C840 (IpNlpSetPathInfo.c)
 *     IppProcessAncillaryData @ 0x1C003EE44 (IppProcessAncillaryData.c)
 *     IppProcessSessionState @ 0x1C0040C78 (IppProcessSessionState.c)
 *     IppSendDatagramsCommon @ 0x1C0040E50 (IppSendDatagramsCommon.c)
 *     IppPacketizeDatagrams @ 0x1C00423B0 (IppPacketizeDatagrams.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00462D0 (TcpCreateAndAcceptTcb.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C0048070 (Ipv4pFragmentPacketHelper.c)
 *     IppFindOrCreatePath @ 0x1C0049960 (IppFindOrCreatePath.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C004DB0C (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     WfpAlepCopyByteBlob @ 0x1C004EB24 (WfpAlepCopyByteBlob.c)
 *     TcpShutdownTcb @ 0x1C0068030 (TcpShutdownTcb.c)
 *     IpGetAllNeighborParameters @ 0x1C0075FF0 (IpGetAllNeighborParameters.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C0076110 (IppNotifyNeighborChangeAtPassive.c)
 *     IppFillNeighborParametersUnderLock @ 0x1C0077380 (IppFillNeighborParametersUnderLock.c)
 *     IppInitializeNeighbor @ 0x1C00797AC (IppInitializeNeighbor.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C0079FD0 (Ipv6pSendNeighborSolicitation.c)
 *     IppUpdateNeighborAddress @ 0x1C007AE50 (IppUpdateNeighborAddress.c)
 *     IppInternalQueryAncillaryData @ 0x1C007BBC0 (IppInternalQueryAncillaryData.c)
 *     Ipv4pFillProtocolHeader @ 0x1C007D730 (Ipv4pFillProtocolHeader.c)
 *     IpNlpQuerySessionInfo @ 0x1C007E430 (IpNlpQuerySessionInfo.c)
 *     IpNlpInheritSessionInfo @ 0x1C007F9F0 (IpNlpInheritSessionInfo.c)
 *     TcpCreateAndConnectTcb @ 0x1C0082578 (TcpCreateAndConnectTcb.c)
 *     IppCreateClonePacketForRaw @ 0x1C00835F8 (IppCreateClonePacketForRaw.c)
 *     IppProcessRawData @ 0x1C0086378 (IppProcessRawData.c)
 *     RngGetBufferRngPoolUnderLock @ 0x1C0086DDC (RngGetBufferRngPoolUnderLock.c)
 *     TcpRecentFailureTrace @ 0x1C008827C (TcpRecentFailureTrace.c)
 *     FlpSendPacketsHelper @ 0x1C0089870 (FlpSendPacketsHelper.c)
 *     FlpSetWolPattern @ 0x1C008A45C (FlpSetWolPattern.c)
 *     FlpCoalesceMulticastSet @ 0x1C008AF58 (FlpCoalesceMulticastSet.c)
 *     FlpCreateGroup @ 0x1C008B0DC (FlpCreateGroup.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C008D520 (IpGetAllResolveNeighborParameters.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C008E7D4 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     IppCreateLocalAddress @ 0x1C008E8EC (IppCreateLocalAddress.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1C008ECC0 (IppFindOrCreateLocalAddressIdentifier.c)
 *     FlStatus @ 0x1C008F300 (FlStatus.c)
 *     IpFlcReturnNetworkAddressList @ 0x1C008FCD0 (IpFlcReturnNetworkAddressList.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C0090050 (IppNotifyAddressChangeAtPassive.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C00961D0 (MldpCreateMulticastDiscoveryReport.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0096444 (IppEnumerateAdaptiveTableEntry.c)
 *     IppSetMulticastSessionState @ 0x1C0096524 (IppSetMulticastSessionState.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C0096C2C (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppQueueMulticastDiscoveryRecord @ 0x1C00970B8 (IppQueueMulticastDiscoveryRecord.c)
 *     IppSendMulticastDiscoveryRecords @ 0x1C00971D0 (IppSendMulticastDiscoveryRecords.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C0097594 (IppAddSourcesToMulticastGroup.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1C0097CB8 (IppAddSourcesToMulticastSessionState.c)
 *     IppGetMulticastSessionStateSourceList @ 0x1C0097DEC (IppGetMulticastSessionStateSourceList.c)
 *     IppGetAllLocalAddressParameters @ 0x1C0098394 (IppGetAllLocalAddressParameters.c)
 *     UdpConnectRedirect @ 0x1C009917C (UdpConnectRedirect.c)
 *     CreateUDPConnectRedirectCallbackContext @ 0x1C0099440 (CreateUDPConnectRedirectCallbackContext.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C0099510 (IgmppCreateMulticastDiscoveryReport.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C009ADD0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IpGetAllGlobalParameters @ 0x1C009B850 (IpGetAllGlobalParameters.c)
 *     CreateNewEventEntry @ 0x1C009C48C (CreateNewEventEntry.c)
 *     IpGetAllCompartmentParameters @ 0x1C009DF30 (IpGetAllCompartmentParameters.c)
 *     IpGetAllIcmpParameters @ 0x1C00A2470 (IpGetAllIcmpParameters.c)
 *     WfpAleExtractExplicitCredentials @ 0x1C00A3CFC (WfpAleExtractExplicitCredentials.c)
 *     Ipv6pCreatePublicAddress @ 0x1C00A7DA0 (Ipv6pCreatePublicAddress.c)
 *     Ipv6pGenerateLinkLayerSuffixAddress @ 0x1C00A7EA4 (Ipv6pGenerateLinkLayerSuffixAddress.c)
 *     TcpipGetAppNameFromProcess @ 0x1C00EF910 (TcpipGetAppNameFromProcess.c)
 *     NetioRingBufferPop @ 0x1C00F69B4 (NetioRingBufferPop.c)
 *     TcpQueryBinaryValueKey @ 0x1C00F9D54 (TcpQueryBinaryValueKey.c)
 *     TcpOptionsForSynSend @ 0x1C00FF9D4 (TcpOptionsForSynSend.c)
 *     TcpPlumbWakePattern @ 0x1C0104590 (TcpPlumbWakePattern.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C0106500 (TcpSetFastopenPathInfoTcb.c)
 *     TcpGetIsn @ 0x1C010D218 (TcpGetIsn.c)
 *     TcpCreateSynTcb @ 0x1C01104D4 (TcpCreateSynTcb.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1C01176FC (TcpTcbReassemblyAdvanceHeader.c)
 *     UdpCreateAndActivateEndpoint @ 0x1C011C4B8 (UdpCreateAndActivateEndpoint.c)
 *     RawCreateAndActivateEndpoint @ 0x1C011EDF4 (RawCreateAndActivateEndpoint.c)
 *     AlepCreateRedirectCallbackContext @ 0x1C01208AC (AlepCreateRedirectCallbackContext.c)
 *     InetStartInspectionModule @ 0x1C0120E48 (InetStartInspectionModule.c)
 *     TlShimInjectRedirectedPacket @ 0x1C0123CAC (TlShimInjectRedirectedPacket.c)
 *     WfpTagAppIdToNblForRio @ 0x1C0125BE4 (WfpTagAppIdToNblForRio.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C0127494 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpTlShimFillRedirectContextCmsg @ 0x1C01285D0 (WfpTlShimFillRedirectContextCmsg.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C012DAE0 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AleInspectQueryOriginalDestination @ 0x1C0130730 (AleInspectQueryOriginalDestination.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C0131150 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AleRedirectRecordsSerializeToBuffer @ 0x1C01313D4 (AleRedirectRecordsSerializeToBuffer.c)
 *     AlepCreateRedirectRecord @ 0x1C0131CE0 (AlepCreateRedirectRecord.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132C14 (WfpAleMarshalFqbnValue.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x1C013444C (WfpAleCreateSecondaryAppMetaData.c)
 *     WfpAleCopyEndpointToPublic @ 0x1C013574C (WfpAleCopyEndpointToPublic.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C013A788 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C013AFA0 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C013B348 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpAleInsertPeerInformation @ 0x1C013EC18 (WfpAleInsertPeerInformation.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x1C0141570 (WfpAleProcessExplicitCredentialQuery.c)
 *     EQoSCreatePolicyOwner @ 0x1C0143544 (EQoSCreatePolicyOwner.c)
 *     EQoSCreatePolicyTable @ 0x1C0143654 (EQoSCreatePolicyTable.c)
 *     EQoSSetNetPolicy @ 0x1C0144868 (EQoSSetNetPolicy.c)
 *     EQoSSetUrlEntry @ 0x1C014493C (EQoSSetUrlEntry.c)
 *     EQoSpCreateAppName @ 0x1C0144F80 (EQoSpCreateAppName.c)
 *     EQoSpReturnNetPolicy @ 0x1C0146214 (EQoSpReturnNetPolicy.c)
 *     EQoSpReturnUrlPolicy @ 0x1C014674C (EQoSpReturnUrlPolicy.c)
 *     EQoSpTrimUserPolicyList @ 0x1C0146C20 (EQoSpTrimUserPolicyList.c)
 *     UQoSQueryPolicyByNameInternal @ 0x1C0147DC8 (UQoSQueryPolicyByNameInternal.c)
 *     EQoSpCounterSetCallback @ 0x1C014A420 (EQoSpCounterSetCallback.c)
 *     WfpBufferCopy @ 0x1C014C9E0 (WfpBufferCopy.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C01509D0 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppLogMediaSenseEvent @ 0x1C015396C (IppLogMediaSenseEvent.c)
 *     IppSetWolParametersWorker @ 0x1C0154980 (IppSetWolParametersWorker.c)
 *     IppUpdateWolForAllAddresses @ 0x1C01555C8 (IppUpdateWolForAllAddresses.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0156E10 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppCreateForwardPath @ 0x1C0157234 (IppCreateForwardPath.c)
 *     IppCreateUnicastRoute @ 0x1C015747C (IppCreateUnicastRoute.c)
 *     IppFillPathRodUnderLock @ 0x1C01579B8 (IppFillPathRodUnderLock.c)
 *     IppBuildFirstHeader @ 0x1C015CF94 (IppBuildFirstHeader.c)
 *     IppCopySendState @ 0x1C015D2F8 (IppCopySendState.c)
 *     IppInspectBuildHeaders @ 0x1C015DC40 (IppInspectBuildHeaders.c)
 *     IppInspectInjectTlSend @ 0x1C015E230 (IppInspectInjectTlSend.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C015E45C (IppPacketizeDatagramsForHeaderBuild.c)
 *     IppGetForwardInjectionParameters @ 0x1C015F98C (IppGetForwardInjectionParameters.c)
 *     IppReverseGenericAddressArray @ 0x1C0161668 (IppReverseGenericAddressArray.c)
 *     IpEnumerateAllNeighbors @ 0x1C0161B80 (IpEnumerateAllNeighbors.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C0163CD0 (IpGetAllLocalMulticastAddressParameters.c)
 *     IppAddWolForAddress @ 0x1C01645F4 (IppAddWolForAddress.c)
 *     IppClearWolContext @ 0x1C0164930 (IppClearWolContext.c)
 *     IppDadLogEvent @ 0x1C0165168 (IppDadLogEvent.c)
 *     IppFindOrCreateWolContext @ 0x1C0165E04 (IppFindOrCreateWolContext.c)
 *     IppSetWolContext @ 0x1C0166F10 (IppSetWolContext.c)
 *     IppFillDestinationCmsg @ 0x1C0168CA0 (IppFillDestinationCmsg.c)
 *     IppFillPacketInfoCmsg @ 0x1C0168D2C (IppFillPacketInfoCmsg.c)
 *     IppAllocateIpsPacketChain @ 0x1C01706BC (IppAllocateIpsPacketChain.c)
 *     IppCreateProxyNeighbor @ 0x1C017453C (IppCreateProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C0174904 (IppGetNextProxyNeighborOnInterface.c)
 *     IppMarkMulticastSourcesForQuery @ 0x1C0174BF4 (IppMarkMulticastSourcesForQuery.c)
 *     IppCopyMfeKey @ 0x1C0175BC0 (IppCopyMfeKey.c)
 *     IppCreateMfe @ 0x1C0175DE4 (IppCreateMfe.c)
 *     IppNotifyMfeChange @ 0x1C0176C30 (IppNotifyMfeChange.c)
 *     IppCreateReassembly @ 0x1C0177800 (IppCreateReassembly.c)
 *     IppGroupFragments @ 0x1C0177E38 (IppGroupFragments.c)
 *     IppNotifyEchoRequestChange @ 0x1C017CA70 (IppNotifyEchoRequestChange.c)
 *     IppAddPrefixPolicy @ 0x1C017DC00 (IppAddPrefixPolicy.c)
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1C017DE68 (IppSetAllPrefixPolicyParametersHelper.c)
 *     IppSwitchToUserConfiguredPrefixPolicies @ 0x1C017E190 (IppSwitchToUserConfiguredPrefixPolicies.c)
 *     IPsecInsertIPHeader @ 0x1C0180AB4 (IPsecInsertIPHeader.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C0184EE0 (IpSecEspAuthCompleteInbound.c)
 *     Ipv4pCompactFragmentationHeader @ 0x1C01896C8 (Ipv4pCompactFragmentationHeader.c)
 *     Ipv4pRegSyncInterfaceMetricChangeHandler @ 0x1C018A340 (Ipv4pRegSyncInterfaceMetricChangeHandler.c)
 *     Ipv4pRegSyncNlMtuChangeHandler @ 0x1C018A500 (Ipv4pRegSyncNlMtuChangeHandler.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C018E0B4 (Ipv4SetEchoRequestCreate.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1C018EFB0 (Ipv4pAddLinkLayerSuffixAddresses.c)
 *     Ipv4pConfigureIscsiInterface @ 0x1C018FAF4 (Ipv4pConfigureIscsiInterface.c)
 *     Ipv4pReassembleDatagram @ 0x1C01913E8 (Ipv4pReassembleDatagram.c)
 *     Ipv4pReassemblyTimeout @ 0x1C01918F0 (Ipv4pReassemblyTimeout.c)
 *     Ipv4ShiftRoutingHeader @ 0x1C0192448 (Ipv4ShiftRoutingHeader.c)
 *     GetNextSuffixFromOption @ 0x1C0193400 (GetNextSuffixFromOption.c)
 *     Ipv6pSendRedirectHelper @ 0x1C01950B0 (Ipv6pSendRedirectHelper.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01953F8 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01976E4 (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x1C0198570 (Ipv6pAddLinkLayerSuffixAddresses.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C0198ED4 (Ipv6pConfigureIscsiInterface.c)
 *     Ipv6pReassembleDatagram @ 0x1C019A4FC (Ipv6pReassembleDatagram.c)
 *     Ipv6pReassemblyTimeout @ 0x1C019AA20 (Ipv6pReassemblyTimeout.c)
 *     Ipv6pAddRoutingHeader @ 0x1C019B640 (Ipv6pAddRoutingHeader.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1C019C1C0 (Ipv6pAuthenticateRoutingHeader.c)
 *     FlBindAdapter @ 0x1C019E4D0 (FlBindAdapter.c)
 *     FlpAddLocalPortWolPattern @ 0x1C019F400 (FlpAddLocalPortWolPattern.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C019F754 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C01A004C (FlpCreateTcpSynWolPattern.c)
 *     FlpCreateTcpWolPattern @ 0x1C01A0264 (FlpCreateTcpWolPattern.c)
 *     FlpRestartPnpEvent @ 0x1C01A1FFC (FlpRestartPnpEvent.c)
 *     FlpSetTaskOffloadParameters @ 0x1C01A2F74 (FlpSetTaskOffloadParameters.c)
 *     FlIfFindOrCreateCompartment @ 0x1C01A4504 (FlIfFindOrCreateCompartment.c)
 *     FlIfProviderQueryObject @ 0x1C01A4680 (FlIfProviderQueryObject.c)
 *     FlIfpGenerateIsolationInterfaceAlias @ 0x1C01A4BE4 (FlIfpGenerateIsolationInterfaceAlias.c)
 *     FlGetAllInterfaceParameters @ 0x1C01A5A10 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C01A5AF0 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceParameters @ 0x1C01A5E40 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01A6040 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FltpInitializeInterface @ 0x1C01A6FC0 (FltpInitializeInterface.c)
 *     FlpSetAddressWolPattern @ 0x1C01A7724 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01A7914 (FlpSetArpNDOffload.c)
 *     Fl4tMapAddress @ 0x1C01A84E0 (Fl4tMapAddress.c)
 *     Fl4tpMapNonUnicastAddress @ 0x1C01A85A0 (Fl4tpMapNonUnicastAddress.c)
 *     Fl6tMapAddress @ 0x1C01A8F50 (Fl6tMapAddress.c)
 *     Fl6tpMapNonUnicastAddress @ 0x1C01A90B0 (Fl6tpMapNonUnicastAddress.c)
 *     FillIfEntryWithInterfaceInfo @ 0x1C01AEBC0 (FillIfEntryWithInterfaceInfo.c)
 *     EdpAuditLogApplicationLearningNetwork @ 0x1C01B189C (EdpAuditLogApplicationLearningNetwork.c)
 *     TraceFilterEngineStoreFilterRulesInternal @ 0x1C01B2D28 (TraceFilterEngineStoreFilterRulesInternal.c)
 *     InitializeTelemetryAssertsKM @ 0x1C01B39D0 (InitializeTelemetryAssertsKM.c)
 *     FseGetCompleteMessage @ 0x1C01B67F4 (FseGetCompleteMessage.c)
 *     FseMidlObjectDecode @ 0x1C01B68B0 (FseMidlObjectDecode.c)
 *     FseProcessIncomingMessages @ 0x1C01B8CDC (FseProcessIncomingMessages.c)
 *     BLFlushBatchOpContextEx @ 0x1C01BB694 (BLFlushBatchOpContextEx.c)
 *     SegLibCreateMultiNbNblClone @ 0x1C01BBB50 (SegLibCreateMultiNbNblClone.c)
 *     SegLibPvtDeferredChecksumMdlChain @ 0x1C01BCB84 (SegLibPvtDeferredChecksumMdlChain.c)
 *     SegLibPvtDeferredCopyMdlChainData @ 0x1C01BD600 (SegLibPvtDeferredCopyMdlChainData.c)
 *     SegLibCreateMultiNbNblUsoClone @ 0x1C01BF120 (SegLibCreateMultiNbNblUsoClone.c)
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1C01C1FA0 (FltAllocateAndCopyDlAddressForNblHelper.c)
 *     WppTraceCallback @ 0x1C022C370 (WppTraceCallback.c)
 *     EQoSAllocateHkeUrlSearch @ 0x1C022D6D0 (EQoSAllocateHkeUrlSearch.c)
 *     EQoSQueryRegValueUnderQoSRootKey @ 0x1C022EB04 (EQoSQueryRegValueUnderQoSRootKey.c)
 *     EQoSpPolicyParseUrl @ 0x1C0231750 (EQoSpPolicyParseUrl.c)
 *     UrlpReAllocHelper @ 0x1C0233F2C (UrlpReAllocHelper.c)
 *     IPSecSetupEspInitInboundOperationState @ 0x1C0246C70 (IPSecSetupEspInitInboundOperationState.c)
 *     IpSecEspCompleteOutbound @ 0x1C0246F3C (IpSecEspCompleteOutbound.c)
 *     IpSecEspInitOutbound @ 0x1C02472CC (IpSecEspInitOutbound.c)
 *     IPSecSetupAhInitInboundOperationState @ 0x1C0247A50 (IPSecSetupAhInitInboundOperationState.c)
 *     IpSecAhCompleteOutbound @ 0x1C0247DA0 (IpSecAhCompleteOutbound.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x1C024C1DC (IPsecGetRemoteTokensFromFwdState.c)
 *     IPSecGenerateIV @ 0x1C024DCC8 (IPSecGenerateIV.c)
 *     IPSecInitAuth @ 0x1C024DDC0 (IPSecInitAuth.c)
 *     IPSecInitConf @ 0x1C024DF74 (IPSecInitConf.c)
 *     IPSecFillAuthInfoV1 @ 0x1C02538B8 (IPSecFillAuthInfoV1.c)
 *     IPSecFillConfInfoV1 @ 0x1C0253924 (IPSecFillConfInfoV1.c)
 *     IPSecFillAuthInfoV2 @ 0x1C0253FB0 (IPSecFillAuthInfoV2.c)
 *     IPSecFillConfInfoV2 @ 0x1C0254058 (IPSecFillConfInfoV2.c)
 *     RssPrepareReceiveScaleParameters @ 0x1C0258C8C (RssPrepareReceiveScaleParameters.c)
 * Callees:
 *     <none>
 */

void *__cdecl memmove(void *a1, const void *Src, size_t Size)
{
  void *result; // rax
  __int64 v4; // r11
  __int64 v5; // rdx
  __int128 v6; // xmm1
  bool v7; // cf
  signed __int64 v8; // rdx
  char v9; // r11
  _BYTE *v10; // rcx
  char v11; // r11
  char *v12; // r11
  signed __int64 v13; // rdx
  __m128 v14; // xmm0
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  __m128 v17; // xmm1
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r9
  __int128 v20; // xmm1
  __int128 v21; // xmm2
  __int128 v22; // xmm3
  __m128 v23; // xmm4
  unsigned __int64 j; // r9
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r9
  __m128 v27; // xmm1
  __m128 v28; // xmm2
  __m128 v29; // xmm3
  __m128 v30; // xmm4
  char *v31; // rcx
  __int128 v32; // xmm0
  unsigned __int64 v33; // rcx
  size_t v34; // r8
  _OWORD *v35; // r11
  __int128 v36; // xmm1
  size_t v37; // r9
  __int128 v38; // xmm1
  __int128 v39; // xmm2
  __int128 v40; // xmm3
  __int128 v41; // xmm4
  size_t i; // r9
  size_t v43; // r8

  result = a1;
  if ( Size < 8 )
  {
    if ( Size )
    {
      v7 = Src < a1;
      v8 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 )
      {
        v10 = (char *)a1 + Size;
        do
        {
          v11 = v10[v8 - 1];
          --v10;
          --Size;
          *v10 = v11;
        }
        while ( Size );
      }
      else
      {
        do
        {
          v9 = *((_BYTE *)a1 + v8);
          a1 = (char *)a1 + 1;
          --Size;
          *((char *)a1 - 1) = v9;
        }
        while ( Size );
      }
    }
  }
  else if ( Size > 0x10 )
  {
    if ( Size > 0x20 )
    {
      v12 = (char *)Src + Size;
      v7 = Src < a1;
      v13 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 && v12 > a1 )
      {
        v31 = (char *)a1 + Size;
        v32 = *(_OWORD *)&v31[v13 - 16];
        v33 = (unsigned __int64)(v31 - 16);
        v34 = Size - 16;
        if ( (v33 & 0xF) != 0 )
        {
          v35 = (_OWORD *)v33;
          v33 &= 0xFFFFFFFFFFFFFFF0uLL;
          v36 = *(_OWORD *)(v33 + v13);
          *v35 = v32;
          v32 = v36;
          v34 = v33 - (_QWORD)result;
        }
        v37 = v34 >> 6;
        if ( v34 >> 6 )
        {
          v34 &= 0x3Fu;
          do
          {
            v38 = *(_OWORD *)(v33 + v13 - 16);
            v39 = *(_OWORD *)(v33 + v13 - 32);
            v40 = *(_OWORD *)(v33 + v13 - 48);
            v41 = *(_OWORD *)(v33 + v13 - 64);
            *(_OWORD *)v33 = v32;
            v33 -= 64LL;
            --v37;
            *(_OWORD *)(v33 + 48) = v38;
            *(_OWORD *)(v33 + 32) = v39;
            *(_OWORD *)(v33 + 16) = v40;
            v32 = v41;
          }
          while ( v37 );
        }
        for ( i = v34 >> 4; i; --i )
        {
          *(_OWORD *)v33 = v32;
          v32 = *(_OWORD *)(v33 + v13 - 16);
          v33 -= 16LL;
        }
        v43 = v34 & 0xF;
        if ( v43 )
          *(_OWORD *)(v33 - v43) = *(_OWORD *)(v33 - v43 + v13);
        *(_OWORD *)v33 = v32;
      }
      else
      {
        v14 = *(__m128 *)((char *)a1 + v13);
        v15 = (unsigned __int64)a1 + 16;
        if ( (v15 & 0xF) != 0 )
        {
          v16 = v15 & 0xFFFFFFFFFFFFFFF0uLL;
          v17 = *(__m128 *)(v16 + v13);
          *(__m128 *)result = v14;
          v14 = v17;
          v15 = v16 + 16;
        }
        v18 = (unsigned __int64)result + Size - v15;
        v19 = v18 >> 6;
        if ( v18 >> 6 )
        {
          if ( v19 > 0x1000 )
          {
            v26 = v18 >> 6;
            v18 &= 0x3Fu;
            _mm_prefetch((const char *)(v15 + v13 + 64), 0);
            do
            {
              v27 = *(__m128 *)(v15 + v13);
              v28 = *(__m128 *)(v15 + v13 + 16);
              v29 = *(__m128 *)(v15 + v13 + 32);
              v30 = *(__m128 *)(v15 + v13 + 48);
              _mm_stream_ps((float *)(v15 - 16), v14);
              v15 += 64LL;
              _mm_prefetch((const char *)(v15 + v13 + 64), 0);
              --v26;
              _mm_stream_ps((float *)(v15 - 64), v27);
              _mm_stream_ps((float *)(v15 - 48), v28);
              _mm_stream_ps((float *)(v15 - 32), v29);
              v14 = v30;
            }
            while ( v26 );
            _mm_sfence();
          }
          else
          {
            v18 &= 0x3Fu;
            do
            {
              v20 = *(_OWORD *)(v15 + v13);
              v21 = *(_OWORD *)(v15 + v13 + 16);
              v22 = *(_OWORD *)(v15 + v13 + 32);
              v23 = *(__m128 *)(v15 + v13 + 48);
              *(__m128 *)(v15 - 16) = v14;
              v15 += 64LL;
              --v19;
              *(_OWORD *)(v15 - 64) = v20;
              *(_OWORD *)(v15 - 48) = v21;
              *(_OWORD *)(v15 - 32) = v22;
              v14 = v23;
            }
            while ( v19 );
          }
        }
        for ( j = v18 >> 4; j; --j )
        {
          *(__m128 *)(v15 - 16) = v14;
          v14 = *(__m128 *)(v15 + v13);
          v15 += 16LL;
        }
        v25 = v18 & 0xF;
        if ( v25 )
          *(_OWORD *)(v15 + v25 - 16) = *(_OWORD *)(v15 + v25 - 16 + v13);
        *(__m128 *)(v15 - 16) = v14;
      }
    }
    else
    {
      v6 = *(_OWORD *)((char *)Src + Size - 16);
      *(_OWORD *)a1 = *(_OWORD *)Src;
      *(_OWORD *)((char *)a1 + Size - 16) = v6;
    }
  }
  else
  {
    v4 = *(_QWORD *)Src;
    v5 = *(_QWORD *)((char *)Src + Size - 8);
    *(_QWORD *)a1 = v4;
    *(_QWORD *)((char *)a1 + Size - 8) = v5;
  }
  return result;
}
