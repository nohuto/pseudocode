/*
 * XREFs of memmove @ 0x1C0095100
 * Callers:
 *     WfpAlepCopyByteBlob @ 0x1C0002C40 (WfpAlepCopyByteBlob.c)
 *     WfpAleProcessSocketOption @ 0x1C0002E24 (WfpAleProcessSocketOption.c)
 *     TcpCreateListener @ 0x1C0004A44 (TcpCreateListener.c)
 *     WfpAlepSetSecurity @ 0x1C0006CA4 (WfpAlepSetSecurity.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C000A050 (IppGetAllUnicastAddressesOnHost.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C000FA54 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppProcessRawData @ 0x1C0010604 (IppProcessRawData.c)
 *     IppProcessAncillaryData @ 0x1C00107A8 (IppProcessAncillaryData.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C0011A80 (Ipv4pFragmentPacketHelper.c)
 *     FlpSendPacketsHelper @ 0x1C0011FC0 (FlpSendPacketsHelper.c)
 *     IppSendDatagramsCommon @ 0x1C0012310 (IppSendDatagramsCommon.c)
 *     IppPacketizeDatagrams @ 0x1C0013B10 (IppPacketizeDatagrams.c)
 *     Ipv4pFillProtocolHeader @ 0x1C0014090 (Ipv4pFillProtocolHeader.c)
 *     TcpSegmentTcbSend @ 0x1C0023D80 (TcpSegmentTcbSend.c)
 *     IpNlpFastContinueSendDatagram @ 0x1C0027C70 (IpNlpFastContinueSendDatagram.c)
 *     IppUpdateNeighborAddress @ 0x1C002E6F8 (IppUpdateNeighborAddress.c)
 *     IpGetAllNeighborParameters @ 0x1C002F9D0 (IpGetAllNeighborParameters.c)
 *     IppFillNeighborParametersUnderLock @ 0x1C003093C (IppFillNeighborParametersUnderLock.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0031388 (IppProcessMulticastDiscoveryQuery.c)
 *     IppGetAllLocalAddressParameters @ 0x1C0031B94 (IppGetAllLocalAddressParameters.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C00331E0 (Ipv6pSendNeighborAdvertisement.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C0033840 (IppNotifyNeighborChangeAtPassive.c)
 *     Fl48pSendArpPacket @ 0x1C0033EE8 (Fl48pSendArpPacket.c)
 *     IppFindNextHopAtDpc @ 0x1C0036D40 (IppFindNextHopAtDpc.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C0039CB0 (IppEnumerateInterfaceAddresses.c)
 *     IppFillUnicastRouteData @ 0x1C003AD90 (IppFillUnicastRouteData.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C003BA28 (IppFindNextHopAndSourceAtDpc.c)
 *     IppFindOrCreatePath @ 0x1C003CCC0 (IppFindOrCreatePath.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C003F284 (Ipv6pHandleRouterAdvertisement.c)
 *     TcpCreateAndConnectTcb @ 0x1C0042A88 (TcpCreateAndConnectTcb.c)
 *     TcpIoControlTcb @ 0x1C0043A98 (TcpIoControlTcb.c)
 *     IpNlpSetSessionInfo @ 0x1C0044A00 (IpNlpSetSessionInfo.c)
 *     UdpReceiveDatagrams @ 0x1C00549F0 (UdpReceiveDatagrams.c)
 *     IppCreateClonePacketForRaw @ 0x1C0056960 (IppCreateClonePacketForRaw.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0058620 (TcpCreateAndAcceptTcb.c)
 *     IpNlpQuerySessionInfo @ 0x1C005B0A0 (IpNlpQuerySessionInfo.c)
 *     IppFillPathInformation @ 0x1C005BBE0 (IppFillPathInformation.c)
 *     IpNlpInheritSessionInfo @ 0x1C005C640 (IpNlpInheritSessionInfo.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0063248 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     IpNlpSetPathInfo @ 0x1C0065C00 (IpNlpSetPathInfo.c)
 *     TcpCreateTimeWaitTcb @ 0x1C0067E6C (TcpCreateTimeWaitTcb.c)
 *     IppInternalQueryAncillaryData @ 0x1C0074248 (IppInternalQueryAncillaryData.c)
 *     IppAllocatePathUnderLock @ 0x1C0074DCC (IppAllocatePathUnderLock.c)
 *     IppNeighborTimeout @ 0x1C0075544 (IppNeighborTimeout.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C00766B4 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     UdpConnectRedirect @ 0x1C00771CC (UdpConnectRedirect.c)
 *     CreateUDPConnectRedirectCallbackContext @ 0x1C0077524 (CreateUDPConnectRedirectCallbackContext.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C0077D10 (IgmppCreateMulticastDiscoveryReport.c)
 *     WfpCheckForTupleStateOnIcmpError @ 0x1C007851C (WfpCheckForTupleStateOnIcmpError.c)
 *     EnumUniFilters @ 0x1C0078668 (EnumUniFilters.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C00794A0 (Ipv6pSendNeighborSolicitation.c)
 *     FlStatus @ 0x1C007DBE0 (FlStatus.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C007F7F0 (IpGetAllResolveNeighborParameters.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C007FED0 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     FlpSetWolPattern @ 0x1C00802B4 (FlpSetWolPattern.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C00805B0 (IppNotifyAddressChangeAtPassive.c)
 *     IpFlcReturnNetworkAddressList @ 0x1C0080C80 (IpFlcReturnNetworkAddressList.c)
 *     IppGetNextAddress @ 0x1C0080EE8 (IppGetNextAddress.c)
 *     FlpCoalesceMulticastSet @ 0x1C00817F4 (FlpCoalesceMulticastSet.c)
 *     FlpCreateGroup @ 0x1C0081C8C (FlpCreateGroup.c)
 *     IppCreateLocalAddress @ 0x1C008228C (IppCreateLocalAddress.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1C0082604 (IppFindOrCreateLocalAddressIdentifier.c)
 *     IppSendMulticastDiscoveryRecords @ 0x1C0087B0C (IppSendMulticastDiscoveryRecords.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C0087CE0 (MldpCreateMulticastDiscoveryReport.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0087F50 (IppEnumerateAdaptiveTableEntry.c)
 *     IpGetAllGlobalParameters @ 0x1C0087FC0 (IpGetAllGlobalParameters.c)
 *     IpGetAllCompartmentParameters @ 0x1C0088D60 (IpGetAllCompartmentParameters.c)
 *     IppSetMulticastSessionState @ 0x1C0089794 (IppSetMulticastSessionState.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C008A048 (IppAddSourcesToMulticastGroup.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1C008A55C (IppAddSourcesToMulticastSessionState.c)
 *     IppGetMulticastSessionStateSourceList @ 0x1C008A76C (IppGetMulticastSessionStateSourceList.c)
 *     IppQueueMulticastDiscoveryRecord @ 0x1C008B6A4 (IppQueueMulticastDiscoveryRecord.c)
 *     IppInitializeNeighbor @ 0x1C008B974 (IppInitializeNeighbor.c)
 *     IppNotifyEchoRequestChange @ 0x1C00908D0 (IppNotifyEchoRequestChange.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C009261C (Ipv4SetEchoRequestCreate.c)
 *     WfpAleExtractExplicitCredentials @ 0x1C0093EC8 (WfpAleExtractExplicitCredentials.c)
 *     RngGetBufferRngPoolUnderLock @ 0x1C0094B3C (RngGetBufferRngPoolUnderLock.c)
 *     TcpQueryBinaryValueKey @ 0x1C00ECED8 (TcpQueryBinaryValueKey.c)
 *     TcpOptionsForSynSend @ 0x1C00EFE9C (TcpOptionsForSynSend.c)
 *     TcpPlumbWakePattern @ 0x1C00F5660 (TcpPlumbWakePattern.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C00F76F4 (TcpSetFastopenPathInfoTcb.c)
 *     TcpGetIsn @ 0x1C00FDC68 (TcpGetIsn.c)
 *     TcpCreateSynTcb @ 0x1C0105930 (TcpCreateSynTcb.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1C010AA9C (TcpTcbReassemblyAdvanceHeader.c)
 *     UdpCreateAndActivateEndpoint @ 0x1C0114D40 (UdpCreateAndActivateEndpoint.c)
 *     RawCreateAndActivateEndpoint @ 0x1C0117200 (RawCreateAndActivateEndpoint.c)
 *     AlepCreateRedirectCallbackContext @ 0x1C0118EC4 (AlepCreateRedirectCallbackContext.c)
 *     InetStartInspectionModule @ 0x1C0119454 (InetStartInspectionModule.c)
 *     TlShimInjectRedirectedPacket @ 0x1C011C254 (TlShimInjectRedirectedPacket.c)
 *     WfpTagAppIdToNblForRio @ 0x1C011E0E0 (WfpTagAppIdToNblForRio.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C011FD7C (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpTlShimFillRedirectContextCmsg @ 0x1C0120E38 (WfpTlShimFillRedirectContextCmsg.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C0125F34 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C0128FFC (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AleRedirectRecordsSerializeToBuffer @ 0x1C0129264 (AleRedirectRecordsSerializeToBuffer.c)
 *     AlepCreateRedirectRecord @ 0x1C0129A08 (AlepCreateRedirectRecord.c)
 *     WfpAleMarshalFqbnValue @ 0x1C012A770 (WfpAleMarshalFqbnValue.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x1C012C0A8 (WfpAleCreateSecondaryAppMetaData.c)
 *     WfpAleCopyEndpointToPublic @ 0x1C012D334 (WfpAleCopyEndpointToPublic.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0131CD8 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C0132424 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C01327BC (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpAleInsertPeerInformation @ 0x1C0135B78 (WfpAleInsertPeerInformation.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x1C0138578 (WfpAleProcessExplicitCredentialQuery.c)
 *     EQoSCreatePolicyOwner @ 0x1C013A31C (EQoSCreatePolicyOwner.c)
 *     EQoSCreatePolicyTable @ 0x1C013A420 (EQoSCreatePolicyTable.c)
 *     EQoSSetNetPolicy @ 0x1C013B578 (EQoSSetNetPolicy.c)
 *     EQoSSetUrlEntry @ 0x1C013B650 (EQoSSetUrlEntry.c)
 *     EQoSpCreateAppName @ 0x1C013BC40 (EQoSpCreateAppName.c)
 *     EQoSpReturnNetPolicy @ 0x1C013CE48 (EQoSpReturnNetPolicy.c)
 *     EQoSpReturnUrlPolicy @ 0x1C013D3C8 (EQoSpReturnUrlPolicy.c)
 *     EQoSpTrimUserPolicyList @ 0x1C013D898 (EQoSpTrimUserPolicyList.c)
 *     UQoSQueryPolicyByNameInternal @ 0x1C013E968 (UQoSQueryPolicyByNameInternal.c)
 *     EQoSpCounterSetCallback @ 0x1C0140F00 (EQoSpCounterSetCallback.c)
 *     WfpBufferCopy @ 0x1C0143634 (WfpBufferCopy.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C01472B0 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppLogMediaSenseEvent @ 0x1C014A0D8 (IppLogMediaSenseEvent.c)
 *     IppSetWolParametersWorker @ 0x1C014AF00 (IppSetWolParametersWorker.c)
 *     IppUpdateWolForAllAddresses @ 0x1C014BA50 (IppUpdateWolForAllAddresses.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C014CCC8 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppCreateForwardPath @ 0x1C014D0D4 (IppCreateForwardPath.c)
 *     IppCreateUnicastRoute @ 0x1C014D2B8 (IppCreateUnicastRoute.c)
 *     IppFillPathRodUnderLock @ 0x1C014D7D8 (IppFillPathRodUnderLock.c)
 *     IppBuildFirstHeader @ 0x1C0152B1C (IppBuildFirstHeader.c)
 *     IppCopySendState @ 0x1C0152EBC (IppCopySendState.c)
 *     IppInspectBuildHeaders @ 0x1C0153690 (IppInspectBuildHeaders.c)
 *     IppInspectInjectTlSend @ 0x1C0153C30 (IppInspectInjectTlSend.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C0153F00 (IppPacketizeDatagramsForHeaderBuild.c)
 *     IppProcessSessionState @ 0x1C0154360 (IppProcessSessionState.c)
 *     IppGetForwardInjectionParameters @ 0x1C01551C0 (IppGetForwardInjectionParameters.c)
 *     IppReverseGenericAddressArray @ 0x1C0156F3C (IppReverseGenericAddressArray.c)
 *     IpEnumerateAllNeighbors @ 0x1C0157520 (IpEnumerateAllNeighbors.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C01592C0 (IpGetAllLocalMulticastAddressParameters.c)
 *     IppAddWolForAddress @ 0x1C0159B6C (IppAddWolForAddress.c)
 *     IppClearWolContext @ 0x1C0159E64 (IppClearWolContext.c)
 *     IppDadLogEvent @ 0x1C015A5A8 (IppDadLogEvent.c)
 *     IppFindOrCreateWolContext @ 0x1C015B250 (IppFindOrCreateWolContext.c)
 *     IppSetWolContext @ 0x1C015C1FC (IppSetWolContext.c)
 *     IppFillDestinationCmsg @ 0x1C015E368 (IppFillDestinationCmsg.c)
 *     IppFillPacketInfoCmsg @ 0x1C015E3F0 (IppFillPacketInfoCmsg.c)
 *     IppAllocateIpsPacketChain @ 0x1C0164A90 (IppAllocateIpsPacketChain.c)
 *     IppCreateProxyNeighbor @ 0x1C0166AD0 (IppCreateProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C0166E80 (IppGetNextProxyNeighborOnInterface.c)
 *     IppMarkMulticastSourcesForQuery @ 0x1C01671BC (IppMarkMulticastSourcesForQuery.c)
 *     IppCopyMfeKey @ 0x1C0167E4C (IppCopyMfeKey.c)
 *     IppCreateMfe @ 0x1C0167FCC (IppCreateMfe.c)
 *     IppNotifyMfeChange @ 0x1C0168CF8 (IppNotifyMfeChange.c)
 *     IppCreateReassembly @ 0x1C01697C8 (IppCreateReassembly.c)
 *     IppGroupFragments @ 0x1C0169D0C (IppGroupFragments.c)
 *     IpFlcTerminateNeighborOffloadComplete @ 0x1C016CD80 (IpFlcTerminateNeighborOffloadComplete.c)
 *     IppInitiateNeighborOffloadHelper @ 0x1C016D418 (IppInitiateNeighborOffloadHelper.c)
 *     IppUpdateNeighborOffloadHelper @ 0x1C016DA44 (IppUpdateNeighborOffloadHelper.c)
 *     IppAddPrefixPolicy @ 0x1C016F950 (IppAddPrefixPolicy.c)
 *     IppDeletePrefixPolicy @ 0x1C016FA64 (IppDeletePrefixPolicy.c)
 *     IppSwitchToUserConfiguredPrefixPolicies @ 0x1C016FE7C (IppSwitchToUserConfiguredPrefixPolicies.c)
 *     IPsecInsertIPHeader @ 0x1C0172610 (IPsecInsertIPHeader.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C01767CC (IpSecEspAuthCompleteInbound.c)
 *     Ipv4pCompactFragmentationHeader @ 0x1C017ADC4 (Ipv4pCompactFragmentationHeader.c)
 *     Ipv4pRegSyncInterfaceMetricChangeHandler @ 0x1C017B990 (Ipv4pRegSyncInterfaceMetricChangeHandler.c)
 *     Ipv4pRegSyncNlMtuChangeHandler @ 0x1C017BB70 (Ipv4pRegSyncNlMtuChangeHandler.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1C017E160 (Ipv4pAddLinkLayerSuffixAddresses.c)
 *     Ipv4pConfigureIscsiInterface @ 0x1C017ED2C (Ipv4pConfigureIscsiInterface.c)
 *     Ipv4pReassembleDatagram @ 0x1C0180598 (Ipv4pReassembleDatagram.c)
 *     Ipv4pReassemblyTimeout @ 0x1C01809D0 (Ipv4pReassemblyTimeout.c)
 *     Ipv4ShiftRoutingHeader @ 0x1C018169C (Ipv4ShiftRoutingHeader.c)
 *     GetNextSuffixFromOption @ 0x1C01829BC (GetNextSuffixFromOption.c)
 *     Ipv6pSendRedirectHelper @ 0x1C0184570 (Ipv6pSendRedirectHelper.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C0184880 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C01850AC (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0186F9C (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x1C0187BF0 (Ipv6pAddLinkLayerSuffixAddresses.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C0188540 (Ipv6pConfigureIscsiInterface.c)
 *     Ipv6pReassembleDatagram @ 0x1C018996C (Ipv6pReassembleDatagram.c)
 *     Ipv6pReassemblyTimeout @ 0x1C0189DC0 (Ipv6pReassemblyTimeout.c)
 *     Ipv6pAddRoutingHeader @ 0x1C018ACB0 (Ipv6pAddRoutingHeader.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1C018B760 (Ipv6pAuthenticateRoutingHeader.c)
 *     FlpSetTaskOffloadParameters @ 0x1C018D9CC (FlpSetTaskOffloadParameters.c)
 *     FlpSetTcpChimneyOffloadParameters @ 0x1C018DB44 (FlpSetTcpChimneyOffloadParameters.c)
 *     FlIfFindOrCreateCompartment @ 0x1C018E350 (FlIfFindOrCreateCompartment.c)
 *     FlIfProviderQueryObject @ 0x1C018E4B0 (FlIfProviderQueryObject.c)
 *     FlIfpGenerateIsolationInterfaceAlias @ 0x1C018E9FC (FlIfpGenerateIsolationInterfaceAlias.c)
 *     FlGetAllInterfaceParameters @ 0x1C018F950 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C018FA20 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceParameters @ 0x1C018FD70 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C018FF50 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FltpInitializeInterface @ 0x1C0190CA0 (FltpInitializeInterface.c)
 *     FlBindAdapter @ 0x1C0192040 (FlBindAdapter.c)
 *     FlpAddLocalPortWolPattern @ 0x1C0192DE8 (FlpAddLocalPortWolPattern.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C01930D0 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C01939D4 (FlpCreateTcpSynWolPattern.c)
 *     FlpCreateTcpWolPattern @ 0x1C0193BBC (FlpCreateTcpWolPattern.c)
 *     FlpRestartPnpEvent @ 0x1C019550C (FlpRestartPnpEvent.c)
 *     FlpSetAddressWolPattern @ 0x1C01970F8 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01972D8 (FlpSetArpNDOffload.c)
 *     Fl4tMapAddress @ 0x1C0197D30 (Fl4tMapAddress.c)
 *     Fl4tpMapNonUnicastAddress @ 0x1C0197DF0 (Fl4tpMapNonUnicastAddress.c)
 *     Fl6tMapAddress @ 0x1C01986C0 (Fl6tMapAddress.c)
 *     Fl6tpMapNonUnicastAddress @ 0x1C0198820 (Fl6tpMapNonUnicastAddress.c)
 *     FillIfEntryWithInterfaceInfo @ 0x1C019F774 (FillIfEntryWithInterfaceInfo.c)
 *     EdpAuditLogApplicationLearningNetwork @ 0x1C01A1D70 (EdpAuditLogApplicationLearningNetwork.c)
 *     TraceFilterEngineStoreFilterRulesInternal @ 0x1C01A3150 (TraceFilterEngineStoreFilterRulesInternal.c)
 *     InetCreateSendContext @ 0x1C01A40A8 (InetCreateSendContext.c)
 *     ComputeHashKey @ 0x1C01A5000 (ComputeHashKey.c)
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1C01A96B0 (FltAllocateAndCopyDlAddressForNblHelper.c)
 *     WppTraceCallback @ 0x1C0208EF0 (WppTraceCallback.c)
 *     EQoSAllocateHkeUrlSearch @ 0x1C0209F04 (EQoSAllocateHkeUrlSearch.c)
 *     EQoSQueryRegValueUnderQoSRootKey @ 0x1C020B04C (EQoSQueryRegValueUnderQoSRootKey.c)
 *     EQoSpPolicyParseUrl @ 0x1C020DB5C (EQoSpPolicyParseUrl.c)
 *     UrlpReAllocHelper @ 0x1C02102A8 (UrlpReAllocHelper.c)
 *     IPSecSetupEspInitInboundOperationState @ 0x1C0222654 (IPSecSetupEspInitInboundOperationState.c)
 *     IpSecEspCompleteOutbound @ 0x1C0222920 (IpSecEspCompleteOutbound.c)
 *     IpSecEspInitOutbound @ 0x1C0222CB0 (IpSecEspInitOutbound.c)
 *     IPSecSetupAhInitInboundOperationState @ 0x1C022345C (IPSecSetupAhInitInboundOperationState.c)
 *     IpSecAhCompleteOutbound @ 0x1C02237A0 (IpSecAhCompleteOutbound.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x1C0227888 (IPsecGetRemoteTokensFromFwdState.c)
 *     IPSecGenerateIV @ 0x1C0229224 (IPSecGenerateIV.c)
 *     IPSecInitAuth @ 0x1C0229314 (IPSecInitAuth.c)
 *     IPSecInitConf @ 0x1C02294C0 (IPSecInitConf.c)
 *     IPSecFillAuthInfoV1 @ 0x1C022EAF8 (IPSecFillAuthInfoV1.c)
 *     IPSecFillConfInfoV1 @ 0x1C022EB60 (IPSecFillConfInfoV1.c)
 *     IPSecFillAuthInfoV2 @ 0x1C022F1DC (IPSecFillAuthInfoV2.c)
 *     IPSecFillConfInfoV2 @ 0x1C022F284 (IPSecFillConfInfoV2.c)
 *     RssPrepareReceiveScaleParameters @ 0x1C0233E90 (RssPrepareReceiveScaleParameters.c)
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
