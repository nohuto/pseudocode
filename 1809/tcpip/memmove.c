/*
 * XREFs of memmove @ 0x1C00E5840
 * Callers:
 *     Ipv6SetEchoRequestCreate @ 0x1C00010C8 (Ipv6SetEchoRequestCreate.c)
 *     UdpReceiveDatagrams @ 0x1C0003260 (UdpReceiveDatagrams.c)
 *     ProcessALEForTransportPacket @ 0x1C000EDB0 (ProcessALEForTransportPacket.c)
 *     TcpCreateAndAcceptTcb @ 0x1C001C120 (TcpCreateAndAcceptTcb.c)
 *     TcpSegmentTcbSend @ 0x1C0025A70 (TcpSegmentTcbSend.c)
 *     TcpCreateTimeWaitTcb @ 0x1C00334D8 (TcpCreateTimeWaitTcb.c)
 *     WfpAleProcessSocketOption @ 0x1C0042C18 (WfpAleProcessSocketOption.c)
 *     WfpAlepCopyByteBlob @ 0x1C00435F4 (WfpAlepCopyByteBlob.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C0045640 (IppGetAllUnicastAddressesOnHost.c)
 *     WfpAlepSetSecurity @ 0x1C00459B8 (WfpAlepSetSecurity.c)
 *     TcpCreateListener @ 0x1C0046D44 (TcpCreateListener.c)
 *     TcpIoControlTcb @ 0x1C004B2A4 (TcpIoControlTcb.c)
 *     TcpCreateAndConnectTcb @ 0x1C0058C88 (TcpCreateAndConnectTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C005C3D8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C0061290 (IppNotifyNeighborChangeAtPassive.c)
 *     IppFillNeighborParametersUnderLock @ 0x1C0061C8C (IppFillNeighborParametersUnderLock.c)
 *     IpGetAllNeighborParameters @ 0x1C0062180 (IpGetAllNeighborParameters.c)
 *     IppFillPathInformation @ 0x1C00637E0 (IppFillPathInformation.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0063BB8 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IpNlpSetSessionInfo @ 0x1C0065C70 (IpNlpSetSessionInfo.c)
 *     IppSortDestinationAddresses @ 0x1C0066AEC (IppSortDestinationAddresses.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C00683B0 (IppEnumerateInterfaceAddresses.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006B83C (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C006EB90 (Ipv6pSendNeighborSolicitation.c)
 *     IppSendError @ 0x1C006F17C (IppSendError.c)
 *     IppProcessRawData @ 0x1C00707DC (IppProcessRawData.c)
 *     IppProcessAncillaryData @ 0x1C0070DE8 (IppProcessAncillaryData.c)
 *     IppProcessSessionState @ 0x1C00716B8 (IppProcessSessionState.c)
 *     IppSendDatagramsCommon @ 0x1C0072780 (IppSendDatagramsCommon.c)
 *     IppPacketizeDatagrams @ 0x1C00743D0 (IppPacketizeDatagrams.c)
 *     IppFindOrCreatePath @ 0x1C0078030 (IppFindOrCreatePath.c)
 *     IppCreateClonePacketForRaw @ 0x1C007A4B0 (IppCreateClonePacketForRaw.c)
 *     IppGetAllBestRouteParameters @ 0x1C007B440 (IppGetAllBestRouteParameters.c)
 *     IppFillUnicastRouteData @ 0x1C007D330 (IppFillUnicastRouteData.c)
 *     IppFindNextHopAtDpc @ 0x1C007E240 (IppFindNextHopAtDpc.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C00881D0 (Ipv4pFragmentPacketHelper.c)
 *     IppNeighborSetTimeout @ 0x1C008B464 (IppNeighborSetTimeout.c)
 *     Ipv4pFillProtocolHeader @ 0x1C008C280 (Ipv4pFillProtocolHeader.c)
 *     IpNlpSetPathInfo @ 0x1C00914D0 (IpNlpSetPathInfo.c)
 *     IppInternalQueryAncillaryData @ 0x1C00930D8 (IppInternalQueryAncillaryData.c)
 *     IpNlpQuerySessionInfo @ 0x1C0093380 (IpNlpQuerySessionInfo.c)
 *     IpNlpInheritSessionInfo @ 0x1C00941A0 (IpNlpInheritSessionInfo.c)
 *     IppAllocatePathUnderLock @ 0x1C0098718 (IppAllocatePathUnderLock.c)
 *     CreateNewEventEntry @ 0x1C00990B8 (CreateNewEventEntry.c)
 *     IppNotifyEchoRequestChange @ 0x1C009A05C (IppNotifyEchoRequestChange.c)
 *     Fl48SendNeighborSolicitation @ 0x1C009B940 (Fl48SendNeighborSolicitation.c)
 *     FlpSendPacketsHelper @ 0x1C009CD30 (FlpSendPacketsHelper.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C009E96C (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C00A0060 (Ipv6pSendNeighborAdvertisement.c)
 *     IppSetMulticastSessionState @ 0x1C00A0618 (IppSetMulticastSessionState.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C00A0CB4 (IppAddSourcesToMulticastGroup.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1C00A1208 (IppAddSourcesToMulticastSessionState.c)
 *     IppGetMulticastSessionStateSourceList @ 0x1C00A1418 (IppGetMulticastSessionStateSourceList.c)
 *     IppCreateLocalAddress @ 0x1C00A1698 (IppCreateLocalAddress.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C00A2C60 (IpGetAllResolveNeighborParameters.c)
 *     IppUpdateNeighborAddress @ 0x1C00A2EE8 (IppUpdateNeighborAddress.c)
 *     IppInitializeNeighbor @ 0x1C00A32C0 (IppInitializeNeighbor.c)
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C00A4DE0 (IpGetAllLocalUnicastAddressParameters.c)
 *     IpFlcReturnNetworkAddressList @ 0x1C00A5410 (IpFlcReturnNetworkAddressList.c)
 *     IppGetNextAddress @ 0x1C00A566C (IppGetNextAddress.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C00A5FD0 (MldpCreateMulticastDiscoveryReport.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00A628C (IppEnumerateAdaptiveTableEntry.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C00A6544 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppQueueMulticastDiscoveryRecord @ 0x1C00A69B8 (IppQueueMulticastDiscoveryRecord.c)
 *     IppSendMulticastDiscoveryRecords @ 0x1C00A6ACC (IppSendMulticastDiscoveryRecords.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C00A73B8 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     FlpCoalesceMulticastSet @ 0x1C00AB268 (FlpCoalesceMulticastSet.c)
 *     FlpSetWolPattern @ 0x1C00AB4C0 (FlpSetWolPattern.c)
 *     FlpCreateGroup @ 0x1C00ABC00 (FlpCreateGroup.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C00AC100 (IgmppCreateMulticastDiscoveryReport.c)
 *     FlStatus @ 0x1C00AC7F0 (FlStatus.c)
 *     FlpValidateAndUpdateStatusIndication @ 0x1C00ACCF0 (FlpValidateAndUpdateStatusIndication.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C00ACFC0 (IppNotifyAddressChangeAtPassive.c)
 *     Ipv4pConfigureIscsiInterface @ 0x1C00B4054 (Ipv4pConfigureIscsiInterface.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C00B40F0 (Ipv6pConfigureIscsiInterface.c)
 *     InitializeTelemetryAssertsKM @ 0x1C00B46C4 (InitializeTelemetryAssertsKM.c)
 *     EQoSCreatePolicyOwner @ 0x1C00B4DC0 (EQoSCreatePolicyOwner.c)
 *     InetStartInspectionModule @ 0x1C00B6CB8 (InetStartInspectionModule.c)
 *     FlBindAdapter @ 0x1C00BB7D0 (FlBindAdapter.c)
 *     Fl48SendNeighborAdvertisement @ 0x1C00BEE10 (Fl48SendNeighborAdvertisement.c)
 *     IpGetAllGlobalParameters @ 0x1C00C2630 (IpGetAllGlobalParameters.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C00C2BB0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00C35BC (TlShimDiscoverPhysicalNexthopInterface.c)
 *     IpGetAllCompartmentParameters @ 0x1C00C74A0 (IpGetAllCompartmentParameters.c)
 *     IppFillPathRodUnderLock @ 0x1C00CB114 (IppFillPathRodUnderLock.c)
 *     IpGetAllIcmpParameters @ 0x1C00CB470 (IpGetAllIcmpParameters.c)
 *     UdpConnectRedirect @ 0x1C00CE864 (UdpConnectRedirect.c)
 *     CreateUDPConnectRedirectCallbackContext @ 0x1C00CEB20 (CreateUDPConnectRedirectCallbackContext.c)
 *     IppCreateReassembly @ 0x1C00D0EA8 (IppCreateReassembly.c)
 *     Ipv4pReassembleDatagram @ 0x1C00D207C (Ipv4pReassembleDatagram.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00D2868 (Ipv4SetEchoRequestCreate.c)
 *     IppCreateUnicastRoute @ 0x1C00D48E8 (IppCreateUnicastRoute.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C00D62B8 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C00D6434 (FlpCreateTcpSynWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C00D6A9C (FlpSetArpNDOffload.c)
 *     IppUpdateWolForAllAddresses @ 0x1C00D7520 (IppUpdateWolForAllAddresses.c)
 *     IppSetWolParametersWorker @ 0x1C00D76D0 (IppSetWolParametersWorker.c)
 *     IppAddWolForAddress @ 0x1C00D7890 (IppAddWolForAddress.c)
 *     IppSetWolContext @ 0x1C00D7A38 (IppSetWolContext.c)
 *     IppFindOrCreateWolContext @ 0x1C00D7BBC (IppFindOrCreateWolContext.c)
 *     IppClearWolContext @ 0x1C00D7DC4 (IppClearWolContext.c)
 *     FlpRestartPnpEvent @ 0x1C00D9A14 (FlpRestartPnpEvent.c)
 *     FlpSetTaskOffloadParameters @ 0x1C00DAD34 (FlpSetTaskOffloadParameters.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1C00DC870 (Ipv4pAddLinkLayerSuffixAddresses.c)
 *     TcpQueryBinaryValueKey @ 0x1C00DCC04 (TcpQueryBinaryValueKey.c)
 *     WfpAleExtractExplicitCredentials @ 0x1C00DD584 (WfpAleExtractExplicitCredentials.c)
 *     Ipv4pRegSyncNlMtuChangeHandler @ 0x1C00E06A0 (Ipv4pRegSyncNlMtuChangeHandler.c)
 *     Ipv4pRegSyncInterfaceMetricChangeHandler @ 0x1C00E0AC0 (Ipv4pRegSyncInterfaceMetricChangeHandler.c)
 *     RngGetBufferRngPoolUnderLock @ 0x1C00E3730 (RngGetBufferRngPoolUnderLock.c)
 *     Ipv6pCreatePublicAddress @ 0x1C00E4EF0 (Ipv6pCreatePublicAddress.c)
 *     Ipv6pGenerateLinkLayerSuffixAddress @ 0x1C00E4FEC (Ipv6pGenerateLinkLayerSuffixAddress.c)
 *     TcpOptionsForSynSend @ 0x1C01353FC (TcpOptionsForSynSend.c)
 *     TcpPlumbWakePattern @ 0x1C0139AF0 (TcpPlumbWakePattern.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C013B974 (TcpSetFastopenPathInfoTcb.c)
 *     TcpGetIsn @ 0x1C0141928 (TcpGetIsn.c)
 *     TcpCreateSynTcb @ 0x1C01439A4 (TcpCreateSynTcb.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1C0148F9C (TcpTcbReassemblyAdvanceHeader.c)
 *     UdpCreateAndActivateEndpoint @ 0x1C014DB08 (UdpCreateAndActivateEndpoint.c)
 *     RawCreateAndActivateEndpoint @ 0x1C014F5F4 (RawCreateAndActivateEndpoint.c)
 *     AlepCreateRedirectCallbackContext @ 0x1C0150944 (AlepCreateRedirectCallbackContext.c)
 *     TlShimInjectRedirectedPacket @ 0x1C0151D4C (TlShimInjectRedirectedPacket.c)
 *     WfpCheckForTupleStateOnIcmpError @ 0x1C01532B4 (WfpCheckForTupleStateOnIcmpError.c)
 *     WfpTagAppIdToNblForRio @ 0x1C0153EE4 (WfpTagAppIdToNblForRio.c)
 *     WfpTlShimFillRedirectContextCmsg @ 0x1C0155578 (WfpTlShimFillRedirectContextCmsg.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C01595CC (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C015C3D0 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AleRedirectRecordsSerializeToBuffer @ 0x1C015C710 (AleRedirectRecordsSerializeToBuffer.c)
 *     AlepCreateRedirectRecord @ 0x1C015CF60 (AlepCreateRedirectRecord.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015DCA4 (WfpAleMarshalFqbnValue.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x1C015F568 (WfpAleCreateSecondaryAppMetaData.c)
 *     WfpAleCopyEndpointToPublic @ 0x1C01608C4 (WfpAleCopyEndpointToPublic.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0165900 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C016607C (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C0166414 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpAleInsertPeerInformation @ 0x1C01691C0 (WfpAleInsertPeerInformation.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x1C016ACE4 (WfpAleProcessExplicitCredentialQuery.c)
 *     EQoSCreatePolicyTable @ 0x1C016C664 (EQoSCreatePolicyTable.c)
 *     EQoSSetNetPolicy @ 0x1C016D494 (EQoSSetNetPolicy.c)
 *     EQoSSetUrlEntry @ 0x1C016D56C (EQoSSetUrlEntry.c)
 *     EQoSpCreateAppName @ 0x1C016DB78 (EQoSpCreateAppName.c)
 *     EQoSpReturnNetPolicy @ 0x1C016EDDC (EQoSpReturnNetPolicy.c)
 *     EQoSpReturnUrlPolicy @ 0x1C016F35C (EQoSpReturnUrlPolicy.c)
 *     EQoSpTrimUserPolicyList @ 0x1C016F830 (EQoSpTrimUserPolicyList.c)
 *     UQoSQueryPolicyByNameInternal @ 0x1C0170978 (UQoSQueryPolicyByNameInternal.c)
 *     EQoSpCounterSetCallback @ 0x1C0172D50 (EQoSpCounterSetCallback.c)
 *     WfpBufferCopy @ 0x1C01750CC (WfpBufferCopy.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C0176540 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppLogMediaSenseEvent @ 0x1C0177DF8 (IppLogMediaSenseEvent.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0179DB0 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppCreateForwardPath @ 0x1C017A060 (IppCreateForwardPath.c)
 *     IppBuildFirstHeader @ 0x1C017ED94 (IppBuildFirstHeader.c)
 *     IppCopySendState @ 0x1C017F0E8 (IppCopySendState.c)
 *     IppInspectBuildHeaders @ 0x1C017F860 (IppInspectBuildHeaders.c)
 *     IppInspectInjectTlSend @ 0x1C017FE10 (IppInspectInjectTlSend.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C01800F0 (IppPacketizeDatagramsForHeaderBuild.c)
 *     IppGetForwardInjectionParameters @ 0x1C0181350 (IppGetForwardInjectionParameters.c)
 *     IppReverseGenericAddressArray @ 0x1C01828D0 (IppReverseGenericAddressArray.c)
 *     IpEnumerateAllNeighbors @ 0x1C0182E20 (IpEnumerateAllNeighbors.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C01845C0 (IpGetAllLocalMulticastAddressParameters.c)
 *     IppDadLogEvent @ 0x1C0184D1C (IppDadLogEvent.c)
 *     IppGetAllLocalAddressParameters @ 0x1C01854C8 (IppGetAllLocalAddressParameters.c)
 *     IppFillDestinationCmsg @ 0x1C0187480 (IppFillDestinationCmsg.c)
 *     IppFillPacketInfoCmsg @ 0x1C0187508 (IppFillPacketInfoCmsg.c)
 *     IppAllocateIpsPacketChain @ 0x1C018CE8C (IppAllocateIpsPacketChain.c)
 *     IppCreateProxyNeighbor @ 0x1C018F96C (IppCreateProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C018FD30 (IppGetNextProxyNeighborOnInterface.c)
 *     IppMarkMulticastSourcesForQuery @ 0x1C0190010 (IppMarkMulticastSourcesForQuery.c)
 *     IppCopyMfeKey @ 0x1C0191208 (IppCopyMfeKey.c)
 *     IppCreateMfe @ 0x1C0191388 (IppCreateMfe.c)
 *     IppNotifyMfeChange @ 0x1C0192030 (IppNotifyMfeChange.c)
 *     IppGroupFragments @ 0x1C0192D78 (IppGroupFragments.c)
 *     IppAddPrefixPolicy @ 0x1C0196BE0 (IppAddPrefixPolicy.c)
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1C0196DAC (IppSetAllPrefixPolicyParametersHelper.c)
 *     IppSwitchToUserConfiguredPrefixPolicies @ 0x1C0196F7C (IppSwitchToUserConfiguredPrefixPolicies.c)
 *     IPsecInsertIPHeader @ 0x1C01995C0 (IPsecInsertIPHeader.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C019D40C (IpSecEspAuthCompleteInbound.c)
 *     Ipv4pCompactFragmentationHeader @ 0x1C01A0C94 (Ipv4pCompactFragmentationHeader.c)
 *     Ipv4pReassemblyTimeout @ 0x1C01A3ED0 (Ipv4pReassemblyTimeout.c)
 *     Ipv4ShiftRoutingHeader @ 0x1C01A40F0 (Ipv4ShiftRoutingHeader.c)
 *     GetNextSuffixFromOption @ 0x1C01A4C9C (GetNextSuffixFromOption.c)
 *     Ipv6pSendRedirectHelper @ 0x1C01A6970 (Ipv6pSendRedirectHelper.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01A6CA0 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pReassembleDatagram @ 0x1C01A93E8 (Ipv6pReassembleDatagram.c)
 *     Ipv6pReassemblyTimeout @ 0x1C01A9890 (Ipv6pReassemblyTimeout.c)
 *     Ipv6pAddRoutingHeader @ 0x1C01AA7C0 (Ipv6pAddRoutingHeader.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1C01AB2E0 (Ipv6pAuthenticateRoutingHeader.c)
 *     FlIfFindOrCreateCompartment @ 0x1C01AC488 (FlIfFindOrCreateCompartment.c)
 *     FlIfProviderQueryObject @ 0x1C01AC600 (FlIfProviderQueryObject.c)
 *     FlIfpGenerateIsolationInterfaceAlias @ 0x1C01ACACC (FlIfpGenerateIsolationInterfaceAlias.c)
 *     FlpCreateTcpWolPattern @ 0x1C01AE724 (FlpCreateTcpWolPattern.c)
 *     FlGetAllInterfaceParameters @ 0x1C01B0B40 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C01B0C20 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceParameters @ 0x1C01B0E50 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01B1050 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FltpInitializeInterface @ 0x1C01B1D30 (FltpInitializeInterface.c)
 *     FlpSetAddressWolPattern @ 0x1C01B248C (FlpSetAddressWolPattern.c)
 *     Fl4tMapAddress @ 0x1C01B2910 (Fl4tMapAddress.c)
 *     Fl4tpMapNonUnicastAddress @ 0x1C01B29D0 (Fl4tpMapNonUnicastAddress.c)
 *     Fl6tMapAddress @ 0x1C01B3060 (Fl6tMapAddress.c)
 *     Fl6tpMapNonUnicastAddress @ 0x1C01B31C0 (Fl6tpMapNonUnicastAddress.c)
 *     FillIfEntryWithInterfaceInfo @ 0x1C01B737C (FillIfEntryWithInterfaceInfo.c)
 *     EdpAuditLogApplicationLearningNetwork @ 0x1C01B8B94 (EdpAuditLogApplicationLearningNetwork.c)
 *     TraceFilterEngineStoreFilterRulesInternal @ 0x1C01B9B60 (TraceFilterEngineStoreFilterRulesInternal.c)
 *     BLFlushBatchOpContextEx @ 0x1C01BD20C (BLFlushBatchOpContextEx.c)
 *     SegLibCreateMultiNbNblClone @ 0x1C01BD5D0 (SegLibCreateMultiNbNblClone.c)
 *     SegLibPvtDeferredChecksumMdlChain @ 0x1C01BE5D4 (SegLibPvtDeferredChecksumMdlChain.c)
 *     SegLibPvtDeferredCopyMdlChainData @ 0x1C01BF04C (SegLibPvtDeferredCopyMdlChainData.c)
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1C01C17F4 (FltAllocateAndCopyDlAddressForNblHelper.c)
 *     WppTraceCallback @ 0x1C022B4E0 (WppTraceCallback.c)
 *     EQoSAllocateHkeUrlSearch @ 0x1C022BFB0 (EQoSAllocateHkeUrlSearch.c)
 *     EQoSQueryRegValueUnderQoSRootKey @ 0x1C022D018 (EQoSQueryRegValueUnderQoSRootKey.c)
 *     EQoSpPolicyParseUrl @ 0x1C022FA94 (EQoSpPolicyParseUrl.c)
 *     UrlpReAllocHelper @ 0x1C0232224 (UrlpReAllocHelper.c)
 *     IPSecSetupEspInitInboundOperationState @ 0x1C02437A4 (IPSecSetupEspInitInboundOperationState.c)
 *     IpSecEspCompleteOutbound @ 0x1C0243A70 (IpSecEspCompleteOutbound.c)
 *     IpSecEspInitOutbound @ 0x1C0243E00 (IpSecEspInitOutbound.c)
 *     IPSecSetupAhInitInboundOperationState @ 0x1C02445AC (IPSecSetupAhInitInboundOperationState.c)
 *     IpSecAhCompleteOutbound @ 0x1C02448F0 (IpSecAhCompleteOutbound.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x1C02486F8 (IPsecGetRemoteTokensFromFwdState.c)
 *     IPSecGenerateIV @ 0x1C024A134 (IPSecGenerateIV.c)
 *     IPSecInitAuth @ 0x1C024A22C (IPSecInitAuth.c)
 *     IPSecInitConf @ 0x1C024A3E4 (IPSecInitConf.c)
 *     IPSecFillAuthInfoV1 @ 0x1C024F5C0 (IPSecFillAuthInfoV1.c)
 *     IPSecFillConfInfoV1 @ 0x1C024F628 (IPSecFillConfInfoV1.c)
 *     IPSecFillAuthInfoV2 @ 0x1C024FCA4 (IPSecFillAuthInfoV2.c)
 *     IPSecFillConfInfoV2 @ 0x1C024FD4C (IPSecFillConfInfoV2.c)
 *     RssPrepareReceiveScaleParameters @ 0x1C025493C (RssPrepareReceiveScaleParameters.c)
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
