/*
 * XREFs of WPP_SF_Dd @ 0x1C0131400
 * Callers:
 *     Ipv4pValidateNetBuffer @ 0x1C0002340 (Ipv4pValidateNetBuffer.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C000DFE0 (WfpProcessOutTransportStackIndication.c)
 *     WfpAleFastUdpInspection @ 0x1C0012D40 (WfpAleFastUdpInspection.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013FE0 (WfpProcessInTransportStackIndication.c)
 *     AleCacheAcceptBypass @ 0x1C00170FC (AleCacheAcceptBypass.c)
 *     WfpAleAuthorizeAccept @ 0x1C0019AD0 (WfpAleAuthorizeAccept.c)
 *     TcpInsertTcb @ 0x1C001E000 (TcpInsertTcb.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0020990 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     TcpTcbSend @ 0x1C0022A90 (TcpTcbSend.c)
 *     TcpReceive @ 0x1C00271F0 (TcpReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0029A00 (TcpTcbFastDatagram.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00311F0 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpDelayOrScheduleAck @ 0x1C00315FC (TcpDelayOrScheduleAck.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0034DF0 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0037410 (TcpProcessExpiredTcbTimers.c)
 *     TcpRetransmitTcbSend @ 0x1C0039FC0 (TcpRetransmitTcbSend.c)
 *     FindPermittedPorts @ 0x1C005051C (FindPermittedPorts.c)
 *     WfpAleAuthorizeConnect @ 0x1C0057860 (WfpAleAuthorizeConnect.c)
 *     IpNlpSetSessionInfo @ 0x1C0065C70 (IpNlpSetSessionInfo.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006B83C (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pValidateNetBuffer @ 0x1C008C760 (Ipv6pValidateNetBuffer.c)
 *     FlpSetAddressListWithNdis @ 0x1C00AAC94 (FlpSetAddressListWithNdis.c)
 *     FlpSetLocalPortWakePattern @ 0x1C00AB340 (FlpSetLocalPortWakePattern.c)
 *     FlPnpEvent @ 0x1C00AC55C (FlPnpEvent.c)
 *     FlStatus @ 0x1C00AC7F0 (FlStatus.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C00ACF10 (FlpFlushQueuedPmRemoveOids.c)
 *     Ipv6pAddressInterface @ 0x1C00B3250 (Ipv6pAddressInterface.c)
 *     Ipv4pAddressInterface @ 0x1C00B4290 (Ipv4pAddressInterface.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C00B58A0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecNlClientTaskOffloadChangeIndication @ 0x1C00B5AF0 (IPSecNlClientTaskOffloadChangeIndication.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C00B5B84 (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     FlpOpenAdapterComplete @ 0x1C00BBB58 (FlpOpenAdapterComplete.c)
 *     FlpProcessIsolationConfiguration @ 0x1C00BBE5C (FlpProcessIsolationConfiguration.c)
 *     FlpAddInterface @ 0x1C00BC034 (FlpAddInterface.c)
 *     FlpAddInterfaceComplete @ 0x1C00BC148 (FlpAddInterfaceComplete.c)
 *     TcpTryToEnterBHMode @ 0x1C00C8E98 (TcpTryToEnterBHMode.c)
 *     Ipv4pReceiveFragment @ 0x1C00D10A4 (Ipv4pReceiveFragment.c)
 *     FlpEnableWakeup @ 0x1C00D6200 (FlpEnableWakeup.c)
 *     FlpSetIpAddress @ 0x1C00D66E8 (FlpSetIpAddress.c)
 *     FlpRestartPnpEvent @ 0x1C00D9A14 (FlpRestartPnpEvent.c)
 *     EQoSAttachQoSProvider @ 0x1C00E0550 (EQoSAttachQoSProvider.c)
 *     FlpSetDirectWolPattern @ 0x1C00E0954 (FlpSetDirectWolPattern.c)
 *     Ipv6pGenerateLinkLayerSuffixAddress @ 0x1C00E4FEC (Ipv6pGenerateLinkLayerSuffixAddress.c)
 *     InetInspectSetBindEndpointInterface @ 0x1C0130E90 (InetInspectSetBindEndpointInterface.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C01422A4 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     CTcpQueryTimeStamp @ 0x1C014C364 (CTcpQueryTimeStamp.c)
 *     UQoSAttachClient @ 0x1C016FE20 (UQoSAttachClient.c)
 *     UQoSpValidateFilterConditions @ 0x1C0171174 (UQoSpValidateFilterConditions.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0179DB0 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppSetMulticastDiscoveryVersion @ 0x1C019096C (IppSetMulticastDiscoveryVersion.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C019F820 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     Ipv6pReceiveFragment @ 0x1C01A9A7C (Ipv6pReceiveFragment.c)
 *     FlpSerializedNdisResetFiltersWorker @ 0x1C01AF700 (FlpSerializedNdisResetFiltersWorker.c)
 *     FlpSerializedNdisSetPacketFilterWorker @ 0x1C01AF800 (FlpSerializedNdisSetPacketFilterWorker.c)
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x1C01AFA40 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 *     FlpSetDirectTcpPattern @ 0x1C01AFC10 (FlpSetDirectTcpPattern.c)
 *     FltpInitializeInterface @ 0x1C01B1D30 (FltpInitializeInterface.c)
 *     FltpUninitializeInterface @ 0x1C01B21A0 (FltpUninitializeInterface.c)
 *     EQoSCreateSecurityDescriptor @ 0x1C02290A0 (EQoSCreateSecurityDescriptor.c)
 *     IPSecLogWfpValue @ 0x1C023F878 (IPSecLogWfpValue.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C0249BB8 (IPSecCompareKeyModuleBlobs.c)
 *     IPSecDeleteSaOffload @ 0x1C024B634 (IPSecDeleteSaOffload.c)
 *     IPSecPlumbHw @ 0x1C024BB40 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C024BDC4 (IPSecPlumbSa.c)
 *     IPSecValidateRequestedOperations @ 0x1C024E490 (IPSecValidateRequestedOperations.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C024F910 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C0250030 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_Dd(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, int *, __int64, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           &v5,
           4LL,
           (__int64 *)va,
           4LL,
           0LL);
}
