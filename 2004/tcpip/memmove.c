/*
 * XREFs of memmove @ 0x1C00A0080
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C000412C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpSegmentTcbSend @ 0x1C000A3C0 (TcpSegmentTcbSend.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C000FEDC (WfpAleAcquireTokenInformationFromToken.c)
 *     UdpReceiveDatagrams @ 0x1C001DC50 (UdpReceiveDatagrams.c)
 *     IpNlpSetSessionInfo @ 0x1C0024DD0 (IpNlpSetSessionInfo.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C0027A30 (IppEnumerateInterfaceAddresses.c)
 *     IppFillPathInformation @ 0x1C0029530 (IppFillPathInformation.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0029DB8 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppGetAllBestRouteParameters @ 0x1C002A16C (IppGetAllBestRouteParameters.c)
 *     IppFillUnicastRouteData @ 0x1C002BD70 (IppFillUnicastRouteData.c)
 *     TcpCreateTimeWaitTcb @ 0x1C002F294 (TcpCreateTimeWaitTcb.c)
 *     IppAllocatePathUnderLock @ 0x1C00304B4 (IppAllocatePathUnderLock.c)
 *     IpNlpSetPathInfo @ 0x1C0030940 (IpNlpSetPathInfo.c)
 *     IppProcessAncillaryData @ 0x1C00329EC (IppProcessAncillaryData.c)
 *     IppProcessSessionState @ 0x1C0034808 (IppProcessSessionState.c)
 *     IppSendDatagramsCommon @ 0x1C00349F0 (IppSendDatagramsCommon.c)
 *     IppPacketizeDatagrams @ 0x1C0035F50 (IppPacketizeDatagrams.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0039DF0 (TcpCreateAndAcceptTcb.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C003BB90 (Ipv4pFragmentPacketHelper.c)
 *     IppFindOrCreatePath @ 0x1C003D480 (IppFindOrCreatePath.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C004162C (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     TcpShutdownTcb @ 0x1C0049D80 (TcpShutdownTcb.c)
 *     TcpCreateAndConnectTcb @ 0x1C0052BA8 (TcpCreateAndConnectTcb.c)
 *     IpGetAllNeighborParameters @ 0x1C0057250 (IpGetAllNeighborParameters.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C0057370 (IppNotifyNeighborChangeAtPassive.c)
 *     IppFillNeighborParametersUnderLock @ 0x1C0058558 (IppFillNeighborParametersUnderLock.c)
 *     IppInitializeNeighbor @ 0x1C005A5EC (IppInitializeNeighbor.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C005AE10 (Ipv6pSendNeighborSolicitation.c)
 *     IppUpdateNeighborAddress @ 0x1C005B870 (IppUpdateNeighborAddress.c)
 *     IppInternalQueryAncillaryData @ 0x1C00737E0 (IppInternalQueryAncillaryData.c)
 *     Ipv4pFillProtocolHeader @ 0x1C0075E80 (Ipv4pFillProtocolHeader.c)
 *     IpNlpQuerySessionInfo @ 0x1C0076B80 (IpNlpQuerySessionInfo.c)
 *     IpNlpInheritSessionInfo @ 0x1C0078160 (IpNlpInheritSessionInfo.c)
 *     IppCreateClonePacketForRaw @ 0x1C007AF18 (IppCreateClonePacketForRaw.c)
 *     IppProcessRawData @ 0x1C007DD10 (IppProcessRawData.c)
 *     WfpAleProcessSocketOption @ 0x1C007E9A4 (WfpAleProcessSocketOption.c)
 *     WfpAlepSetSecurity @ 0x1C007EAB4 (WfpAlepSetSecurity.c)
 *     WfpAlepCopyByteBlob @ 0x1C007F6E8 (WfpAlepCopyByteBlob.c)
 *     TcpCreateListener @ 0x1C007F838 (TcpCreateListener.c)
 *     RngGetBufferRngPoolUnderLock @ 0x1C007FC08 (RngGetBufferRngPoolUnderLock.c)
 *     TcpRecentFailureTrace @ 0x1C0081560 (TcpRecentFailureTrace.c)
 *     FlpSendPacketsHelper @ 0x1C0082C50 (FlpSendPacketsHelper.c)
 *     FlpSetWolPattern @ 0x1C00837FC (FlpSetWolPattern.c)
 *     FlpCoalesceMulticastSet @ 0x1C00842F8 (FlpCoalesceMulticastSet.c)
 *     FlpCreateGroup @ 0x1C008447C (FlpCreateGroup.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C0086670 (IpGetAllResolveNeighborParameters.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C0087924 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     IppCreateLocalAddress @ 0x1C0087A3C (IppCreateLocalAddress.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1C0087E10 (IppFindOrCreateLocalAddressIdentifier.c)
 *     FlStatus @ 0x1C0088450 (FlStatus.c)
 *     IpFlcReturnNetworkAddressList @ 0x1C0088E20 (IpFlcReturnNetworkAddressList.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C00891A0 (IppNotifyAddressChangeAtPassive.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C008F1E0 (MldpCreateMulticastDiscoveryReport.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C008F454 (IppEnumerateAdaptiveTableEntry.c)
 *     IppSetMulticastSessionState @ 0x1C008F534 (IppSetMulticastSessionState.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C008FC3C (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppQueueMulticastDiscoveryRecord @ 0x1C00900CC (IppQueueMulticastDiscoveryRecord.c)
 *     IppSendMulticastDiscoveryRecords @ 0x1C00901E4 (IppSendMulticastDiscoveryRecords.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C00905A8 (IppAddSourcesToMulticastGroup.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1C0090CCC (IppAddSourcesToMulticastSessionState.c)
 *     IppGetMulticastSessionStateSourceList @ 0x1C0090E00 (IppGetMulticastSessionStateSourceList.c)
 *     IppGetAllLocalAddressParameters @ 0x1C00913B4 (IppGetAllLocalAddressParameters.c)
 *     UdpConnectRedirect @ 0x1C009219C (UdpConnectRedirect.c)
 *     CreateUDPConnectRedirectCallbackContext @ 0x1C0092460 (CreateUDPConnectRedirectCallbackContext.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C0092530 (IgmppCreateMulticastDiscoveryReport.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C0093DF0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IpGetAllGlobalParameters @ 0x1C0094A90 (IpGetAllGlobalParameters.c)
 *     CreateNewEventEntry @ 0x1C00956CC (CreateNewEventEntry.c)
 *     IpGetAllCompartmentParameters @ 0x1C0097170 (IpGetAllCompartmentParameters.c)
 *     IpGetAllIcmpParameters @ 0x1C009B0F0 (IpGetAllIcmpParameters.c)
 *     WfpAleExtractExplicitCredentials @ 0x1C009CD5C (WfpAleExtractExplicitCredentials.c)
 *     TcpipGetAppNameFromProcess @ 0x1C00EF100 (TcpipGetAppNameFromProcess.c)
 *     NetioRingBufferPop @ 0x1C00F6184 (NetioRingBufferPop.c)
 *     TcpQueryBinaryValueKey @ 0x1C00F9524 (TcpQueryBinaryValueKey.c)
 *     TcpOptionsForSynSend @ 0x1C00FF170 (TcpOptionsForSynSend.c)
 *     TcpPlumbWakePattern @ 0x1C0103D30 (TcpPlumbWakePattern.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C0105CA0 (TcpSetFastopenPathInfoTcb.c)
 *     TcpGetIsn @ 0x1C010C9B8 (TcpGetIsn.c)
 *     TcpCreateSynTcb @ 0x1C010FC74 (TcpCreateSynTcb.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1C0116E9C (TcpTcbReassemblyAdvanceHeader.c)
 *     UdpCreateAndActivateEndpoint @ 0x1C011B9A8 (UdpCreateAndActivateEndpoint.c)
 *     RawCreateAndActivateEndpoint @ 0x1C011E2E4 (RawCreateAndActivateEndpoint.c)
 *     AlepCreateRedirectCallbackContext @ 0x1C011FD9C (AlepCreateRedirectCallbackContext.c)
 *     InetStartInspectionModule @ 0x1C0120338 (InetStartInspectionModule.c)
 *     TlShimInjectRedirectedPacket @ 0x1C012319C (TlShimInjectRedirectedPacket.c)
 *     WfpTagAppIdToNblForRio @ 0x1C01250D4 (WfpTagAppIdToNblForRio.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C0126978 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpTlShimFillRedirectContextCmsg @ 0x1C0127AC0 (WfpTlShimFillRedirectContextCmsg.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C012D020 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AleInspectQueryOriginalDestination @ 0x1C012FC60 (AleInspectQueryOriginalDestination.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C0130680 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AleRedirectRecordsSerializeToBuffer @ 0x1C0130904 (AleRedirectRecordsSerializeToBuffer.c)
 *     AlepCreateRedirectRecord @ 0x1C0131210 (AlepCreateRedirectRecord.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132144 (WfpAleMarshalFqbnValue.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x1C0133978 (WfpAleCreateSecondaryAppMetaData.c)
 *     WfpAleCopyEndpointToPublic @ 0x1C0134C6C (WfpAleCopyEndpointToPublic.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0139CA8 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C013A4C0 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C013A868 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpAleInsertPeerInformation @ 0x1C013DF48 (WfpAleInsertPeerInformation.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x1C0140960 (WfpAleProcessExplicitCredentialQuery.c)
 *     EQoSCreatePolicyOwner @ 0x1C0142908 (EQoSCreatePolicyOwner.c)
 *     EQoSCreatePolicyTable @ 0x1C0142A18 (EQoSCreatePolicyTable.c)
 *     EQoSSetNetPolicy @ 0x1C0143C2C (EQoSSetNetPolicy.c)
 *     EQoSSetUrlEntry @ 0x1C0143D00 (EQoSSetUrlEntry.c)
 *     EQoSpCreateAppName @ 0x1C0144344 (EQoSpCreateAppName.c)
 *     EQoSpReturnNetPolicy @ 0x1C01455D4 (EQoSpReturnNetPolicy.c)
 *     EQoSpReturnUrlPolicy @ 0x1C0145B0C (EQoSpReturnUrlPolicy.c)
 *     EQoSpTrimUserPolicyList @ 0x1C0145FE0 (EQoSpTrimUserPolicyList.c)
 *     UQoSQueryPolicyByNameInternal @ 0x1C0147188 (UQoSQueryPolicyByNameInternal.c)
 *     EQoSpCounterSetCallback @ 0x1C01497E0 (EQoSpCounterSetCallback.c)
 *     WfpBufferCopy @ 0x1C014BF40 (WfpBufferCopy.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C014FDC0 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppLogMediaSenseEvent @ 0x1C0152D4C (IppLogMediaSenseEvent.c)
 *     IppSetWolParametersWorker @ 0x1C0153D60 (IppSetWolParametersWorker.c)
 *     IppUpdateWolForAllAddresses @ 0x1C01549A8 (IppUpdateWolForAllAddresses.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0156200 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppCreateForwardPath @ 0x1C0156624 (IppCreateForwardPath.c)
 *     IppCreateUnicastRoute @ 0x1C015686C (IppCreateUnicastRoute.c)
 *     IppFillPathRodUnderLock @ 0x1C0156DA8 (IppFillPathRodUnderLock.c)
 *     IppBuildFirstHeader @ 0x1C015C330 (IppBuildFirstHeader.c)
 *     IppCopySendState @ 0x1C015C694 (IppCopySendState.c)
 *     IppInspectBuildHeaders @ 0x1C015CFD0 (IppInspectBuildHeaders.c)
 *     IppInspectInjectTlSend @ 0x1C015D5C0 (IppInspectInjectTlSend.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C015D7F0 (IppPacketizeDatagramsForHeaderBuild.c)
 *     IppGetForwardInjectionParameters @ 0x1C015ED20 (IppGetForwardInjectionParameters.c)
 *     IppReverseGenericAddressArray @ 0x1C01609F8 (IppReverseGenericAddressArray.c)
 *     IpEnumerateAllNeighbors @ 0x1C0160F10 (IpEnumerateAllNeighbors.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C0163060 (IpGetAllLocalMulticastAddressParameters.c)
 *     IppAddWolForAddress @ 0x1C0163984 (IppAddWolForAddress.c)
 *     IppClearWolContext @ 0x1C0163CC0 (IppClearWolContext.c)
 *     IppDadLogEvent @ 0x1C01643E4 (IppDadLogEvent.c)
 *     IppFindOrCreateWolContext @ 0x1C0165080 (IppFindOrCreateWolContext.c)
 *     IppSetWolContext @ 0x1C0166190 (IppSetWolContext.c)
 *     IppFillDestinationCmsg @ 0x1C0167F10 (IppFillDestinationCmsg.c)
 *     IppFillPacketInfoCmsg @ 0x1C0167F9C (IppFillPacketInfoCmsg.c)
 *     IppAllocateIpsPacketChain @ 0x1C016F8EC (IppAllocateIpsPacketChain.c)
 *     IppCreateProxyNeighbor @ 0x1C017375C (IppCreateProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C0173B24 (IppGetNextProxyNeighborOnInterface.c)
 *     IppMarkMulticastSourcesForQuery @ 0x1C0173E14 (IppMarkMulticastSourcesForQuery.c)
 *     IppCopyMfeKey @ 0x1C0174DE0 (IppCopyMfeKey.c)
 *     IppCreateMfe @ 0x1C0175004 (IppCreateMfe.c)
 *     IppNotifyMfeChange @ 0x1C0175E50 (IppNotifyMfeChange.c)
 *     IppCreateReassembly @ 0x1C0176A20 (IppCreateReassembly.c)
 *     IppGroupFragments @ 0x1C0177048 (IppGroupFragments.c)
 *     IppNotifyEchoRequestChange @ 0x1C017BC30 (IppNotifyEchoRequestChange.c)
 *     IppAddPrefixPolicy @ 0x1C017CDC0 (IppAddPrefixPolicy.c)
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1C017D028 (IppSetAllPrefixPolicyParametersHelper.c)
 *     IppSwitchToUserConfiguredPrefixPolicies @ 0x1C017D350 (IppSwitchToUserConfiguredPrefixPolicies.c)
 *     IPsecInsertIPHeader @ 0x1C017FC74 (IPsecInsertIPHeader.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C01840A0 (IpSecEspAuthCompleteInbound.c)
 *     Ipv4pCompactFragmentationHeader @ 0x1C0188928 (Ipv4pCompactFragmentationHeader.c)
 *     Ipv4pRegSyncInterfaceMetricChangeHandler @ 0x1C01895A0 (Ipv4pRegSyncInterfaceMetricChangeHandler.c)
 *     Ipv4pRegSyncNlMtuChangeHandler @ 0x1C0189760 (Ipv4pRegSyncNlMtuChangeHandler.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C018D334 (Ipv4SetEchoRequestCreate.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1C018E230 (Ipv4pAddLinkLayerSuffixAddresses.c)
 *     Ipv4pConfigureIscsiInterface @ 0x1C018ED74 (Ipv4pConfigureIscsiInterface.c)
 *     Ipv4pReassembleDatagram @ 0x1C0190608 (Ipv4pReassembleDatagram.c)
 *     Ipv4pReassemblyTimeout @ 0x1C0190B00 (Ipv4pReassemblyTimeout.c)
 *     Ipv4ShiftRoutingHeader @ 0x1C0191648 (Ipv4ShiftRoutingHeader.c)
 *     GetNextSuffixFromOption @ 0x1C0192600 (GetNextSuffixFromOption.c)
 *     Ipv6pSendRedirectHelper @ 0x1C0194340 (Ipv6pSendRedirectHelper.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C0194688 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01969F4 (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x1C0197880 (Ipv6pAddLinkLayerSuffixAddresses.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C01981A4 (Ipv6pConfigureIscsiInterface.c)
 *     Ipv6pReassembleDatagram @ 0x1C019974C (Ipv6pReassembleDatagram.c)
 *     Ipv6pReassemblyTimeout @ 0x1C0199C50 (Ipv6pReassemblyTimeout.c)
 *     Ipv6pAddRoutingHeader @ 0x1C019A850 (Ipv6pAddRoutingHeader.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1C019B3D0 (Ipv6pAuthenticateRoutingHeader.c)
 *     FlBindAdapter @ 0x1C019D6E0 (FlBindAdapter.c)
 *     FlpAddLocalPortWolPattern @ 0x1C019E610 (FlpAddLocalPortWolPattern.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C019E964 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C019F25C (FlpCreateTcpSynWolPattern.c)
 *     FlpCreateTcpWolPattern @ 0x1C019F474 (FlpCreateTcpWolPattern.c)
 *     FlpRestartPnpEvent @ 0x1C01A120C (FlpRestartPnpEvent.c)
 *     FlpSetTaskOffloadParameters @ 0x1C01A2184 (FlpSetTaskOffloadParameters.c)
 *     FlIfFindOrCreateCompartment @ 0x1C01A3714 (FlIfFindOrCreateCompartment.c)
 *     FlIfProviderQueryObject @ 0x1C01A3890 (FlIfProviderQueryObject.c)
 *     FlIfpGenerateIsolationInterfaceAlias @ 0x1C01A3DF4 (FlIfpGenerateIsolationInterfaceAlias.c)
 *     FlGetAllInterfaceParameters @ 0x1C01A4C20 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C01A4D00 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceParameters @ 0x1C01A5050 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01A5250 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FltpInitializeInterface @ 0x1C01A61D0 (FltpInitializeInterface.c)
 *     FlpSetAddressWolPattern @ 0x1C01A6934 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01A6B24 (FlpSetArpNDOffload.c)
 *     Fl4tMapAddress @ 0x1C01A76F0 (Fl4tMapAddress.c)
 *     Fl4tpMapNonUnicastAddress @ 0x1C01A77B0 (Fl4tpMapNonUnicastAddress.c)
 *     Fl6tMapAddress @ 0x1C01A8160 (Fl6tMapAddress.c)
 *     Fl6tpMapNonUnicastAddress @ 0x1C01A82C0 (Fl6tpMapNonUnicastAddress.c)
 *     FillIfEntryWithInterfaceInfo @ 0x1C01ADDD0 (FillIfEntryWithInterfaceInfo.c)
 *     EdpAuditLogApplicationLearningNetwork @ 0x1C01B0AAC (EdpAuditLogApplicationLearningNetwork.c)
 *     TraceFilterEngineStoreFilterRulesInternal @ 0x1C01B1F38 (TraceFilterEngineStoreFilterRulesInternal.c)
 *     InitializeTelemetryAssertsKM @ 0x1C01B2BE0 (InitializeTelemetryAssertsKM.c)
 *     FseGetCompleteMessage @ 0x1C01B5A04 (FseGetCompleteMessage.c)
 *     FseMidlObjectDecode @ 0x1C01B5AC0 (FseMidlObjectDecode.c)
 *     FseProcessIncomingMessages @ 0x1C01B7EEC (FseProcessIncomingMessages.c)
 *     BLFlushBatchOpContextEx @ 0x1C01BA8A4 (BLFlushBatchOpContextEx.c)
 *     SegLibCreateMultiNbNblClone @ 0x1C01BAD60 (SegLibCreateMultiNbNblClone.c)
 *     SegLibPvtDeferredChecksumMdlChain @ 0x1C01BBD94 (SegLibPvtDeferredChecksumMdlChain.c)
 *     SegLibPvtDeferredCopyMdlChainData @ 0x1C01BC810 (SegLibPvtDeferredCopyMdlChainData.c)
 *     SegLibCreateMultiNbNblUsoClone @ 0x1C01BE330 (SegLibCreateMultiNbNblUsoClone.c)
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1C01C11B0 (FltAllocateAndCopyDlAddressForNblHelper.c)
 *     WppTraceCallback @ 0x1C022A340 (WppTraceCallback.c)
 *     EQoSAllocateHkeUrlSearch @ 0x1C022B6A0 (EQoSAllocateHkeUrlSearch.c)
 *     EQoSQueryRegValueUnderQoSRootKey @ 0x1C022CAD4 (EQoSQueryRegValueUnderQoSRootKey.c)
 *     EQoSpPolicyParseUrl @ 0x1C022F720 (EQoSpPolicyParseUrl.c)
 *     UrlpReAllocHelper @ 0x1C0231EFC (UrlpReAllocHelper.c)
 *     IPSecSetupEspInitInboundOperationState @ 0x1C0244C70 (IPSecSetupEspInitInboundOperationState.c)
 *     IpSecEspCompleteOutbound @ 0x1C0244F3C (IpSecEspCompleteOutbound.c)
 *     IpSecEspInitOutbound @ 0x1C02452CC (IpSecEspInitOutbound.c)
 *     IPSecSetupAhInitInboundOperationState @ 0x1C0245A50 (IPSecSetupAhInitInboundOperationState.c)
 *     IpSecAhCompleteOutbound @ 0x1C0245DA0 (IpSecAhCompleteOutbound.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x1C024A1DC (IPsecGetRemoteTokensFromFwdState.c)
 *     IPSecGenerateIV @ 0x1C024BCC8 (IPSecGenerateIV.c)
 *     IPSecInitAuth @ 0x1C024BDC0 (IPSecInitAuth.c)
 *     IPSecInitConf @ 0x1C024BF74 (IPSecInitConf.c)
 *     IPSecFillAuthInfoV1 @ 0x1C02518B8 (IPSecFillAuthInfoV1.c)
 *     IPSecFillConfInfoV1 @ 0x1C0251924 (IPSecFillConfInfoV1.c)
 *     IPSecFillAuthInfoV2 @ 0x1C0251FB0 (IPSecFillAuthInfoV2.c)
 *     IPSecFillConfInfoV2 @ 0x1C0252058 (IPSecFillConfInfoV2.c)
 *     RssPrepareReceiveScaleParameters @ 0x1C0256C8C (RssPrepareReceiveScaleParameters.c)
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
