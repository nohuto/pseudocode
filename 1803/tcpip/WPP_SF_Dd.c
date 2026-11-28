/*
 * XREFs of WPP_SF_Dd @ 0x1C00EA728
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C00110F0 (WfpProcessOutTransportStackIndication.c)
 *     FlpSendPacketsHelper @ 0x1C0011FC0 (FlpSendPacketsHelper.c)
 *     Ipv4pValidateNetBuffer @ 0x1C0017900 (Ipv4pValidateNetBuffer.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C00188F0 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C001A1B0 (TcpProcessExpiredTcbTimers.c)
 *     TcpReceive @ 0x1C001B160 (TcpReceive.c)
 *     TcpDequeueTcbSend @ 0x1C001C690 (TcpDequeueTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C001E600 (TcpTcbFastDatagram.c)
 *     TcpTcbSend @ 0x1C00243F0 (TcpTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     FlpParsePacket @ 0x1C00344D0 (FlpParsePacket.c)
 *     Ipv6pValidateNetBuffer @ 0x1C0036380 (Ipv6pValidateNetBuffer.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C003F284 (Ipv6pHandleRouterAdvertisement.c)
 *     IpNlpSetSessionInfo @ 0x1C0044A00 (IpNlpSetSessionInfo.c)
 *     FindPermittedPorts @ 0x1C00470FC (FindPermittedPorts.c)
 *     WfpAleFastUdpInspection @ 0x1C004E950 (WfpAleFastUdpInspection.c)
 *     WfpProcessInTransportStackIndication @ 0x1C004F460 (WfpProcessInTransportStackIndication.c)
 *     WfpAleAuthorizeAccept @ 0x1C0052A20 (WfpAleAuthorizeAccept.c)
 *     TcpInsertTcb @ 0x1C00576A0 (TcpInsertTcb.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C005AFE4 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     CheckConnectBypass @ 0x1C0062B38 (CheckConnectBypass.c)
 *     TcpDeliverInput @ 0x1C0066820 (TcpDeliverInput.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C0068848 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpRetransmitTcbSend @ 0x1C006920C (TcpRetransmitTcbSend.c)
 *     FlPnpEvent @ 0x1C007D900 (FlPnpEvent.c)
 *     FlStatus @ 0x1C007DBE0 (FlStatus.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C007E434 (FlpFlushQueuedPmRemoveOids.c)
 *     FlpSetAddressListWithNdis @ 0x1C0080B40 (FlpSetAddressListWithNdis.c)
 *     TcpTryToEnterBHMode @ 0x1C008EF30 (TcpTryToEnterBHMode.c)
 *     InetInspectSetBindEndpointInterface @ 0x1C00E9FB0 (InetInspectSetBindEndpointInterface.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C00FE910 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     CTcpQueryTimeStamp @ 0x1C0113114 (CTcpQueryTimeStamp.c)
 *     CheckAcceptBypassOnListeningSocket @ 0x1C0136FE8 (CheckAcceptBypassOnListeningSocket.c)
 *     UQoSAttachClient @ 0x1C013DE60 (UQoSAttachClient.c)
 *     UQoSpValidateFilterConditions @ 0x1C013F15C (UQoSpValidateFilterConditions.c)
 *     EQoSAttachQoSProvider @ 0x1C01405A0 (EQoSAttachQoSProvider.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C014CCC8 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppSetMulticastDiscoveryVersion @ 0x1C01675F8 (IppSetMulticastDiscoveryVersion.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C0178E50 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecNlClientTaskOffloadChangeIndication @ 0x1C01790D0 (IPSecNlClientTaskOffloadChangeIndication.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C0179190 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C01794DC (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     Ipv4pAddressInterface @ 0x1C017E2B0 (Ipv4pAddressInterface.c)
 *     Ipv4pReceiveFragment @ 0x1C0180B8C (Ipv4pReceiveFragment.c)
 *     Ipv6pAddressInterface @ 0x1C0187D60 (Ipv6pAddressInterface.c)
 *     Ipv6pReceiveFragment @ 0x1C0189FAC (Ipv6pReceiveFragment.c)
 *     FlpProcessIsolationConfiguration @ 0x1C018F0A4 (FlpProcessIsolationConfiguration.c)
 *     FltpInitializeInterface @ 0x1C0190CA0 (FltpInitializeInterface.c)
 *     FltpUninitializeInterface @ 0x1C0191100 (FltpUninitializeInterface.c)
 *     FlpAddInterface @ 0x1C0192A68 (FlpAddInterface.c)
 *     FlpAddInterfaceComplete @ 0x1C0192BD0 (FlpAddInterfaceComplete.c)
 *     FlpEnableWakeup @ 0x1C01940C4 (FlpEnableWakeup.c)
 *     FlpOpenAdapterComplete @ 0x1C0194820 (FlpOpenAdapterComplete.c)
 *     FlpRestartPnpEvent @ 0x1C019550C (FlpRestartPnpEvent.c)
 *     FlpSerializedNdisResetFiltersWorker @ 0x1C01957B0 (FlpSerializedNdisResetFiltersWorker.c)
 *     FlpSerializedNdisSetPacketFilterWorker @ 0x1C01958B0 (FlpSerializedNdisSetPacketFilterWorker.c)
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x1C0195AF0 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 *     FlpSetDirectTcpPattern @ 0x1C0195CA4 (FlpSetDirectTcpPattern.c)
 *     FlpSetDirectWolPattern @ 0x1C0196158 (FlpSetDirectWolPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C0196318 (FlpSetLocalPortWakePattern.c)
 *     FlpSetIpAddress @ 0x1C01975A8 (FlpSetIpAddress.c)
 *     EQoSCreateSecurityDescriptor @ 0x1C0209414 (EQoSCreateSecurityDescriptor.c)
 *     IPSecLogWfpValue @ 0x1C021E424 (IPSecLogWfpValue.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C0228CBC (IPSecCompareKeyModuleBlobs.c)
 *     IPSecDeleteSaOffload @ 0x1C022AA90 (IPSecDeleteSaOffload.c)
 *     IPSecPlumbHw @ 0x1C022B040 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C022B2B8 (IPSecPlumbSa.c)
 *     IPSecValidateRequestedOperations @ 0x1C022D9A4 (IPSecValidateRequestedOperations.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C022EE48 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C022F568 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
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
