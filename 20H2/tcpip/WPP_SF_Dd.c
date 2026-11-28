/*
 * XREFs of WPP_SF_Dd @ 0x1C00F1850
 * Callers:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C0009DA8 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpInsertTcb @ 0x1C000C9D0 (TcpInsertTcb.c)
 *     TcpTcbSend @ 0x1C000FE40 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0011830 (TcpBeginTcbSend.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0014900 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     AleCacheAcceptBypass @ 0x1C001B73C (AleCacheAcceptBypass.c)
 *     CheckAcceptBypassOnListeningSocket @ 0x1C001B850 (CheckAcceptBypassOnListeningSocket.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C003AAE4 (Ipv6pHandleRouterAdvertisement.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C003EF80 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0048460 (WfpProcessInTransportStackIndication.c)
 *     WfpAleFastUdpInspection @ 0x1C004CA30 (WfpAleFastUdpInspection.c)
 *     TcpRetransmitTcbSend @ 0x1C005079C (TcpRetransmitTcbSend.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0052100 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0053C30 (TcpProcessExpiredTcbTimers.c)
 *     TcpReceive @ 0x1C0056D90 (TcpReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0058F00 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C005BED0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E080 (TcpTcbCarefulDatagram.c)
 *     FindPermittedPorts @ 0x1C0070B9C (FindPermittedPorts.c)
 *     AleCacheConnectBypass @ 0x1C0084DB4 (AleCacheConnectBypass.c)
 *     TcpTryToEnterBHMode @ 0x1C0085A90 (TcpTryToEnterBHMode.c)
 *     FlPnpEvent @ 0x1C008F110 (FlPnpEvent.c)
 *     FlStatus @ 0x1C008F300 (FlStatus.c)
 *     Ipv6pGenerateLinkLayerSuffixAddress @ 0x1C00A7EA4 (Ipv6pGenerateLinkLayerSuffixAddress.c)
 *     InetInspectSetBindEndpointInterface @ 0x1C00F1154 (InetInspectSetBindEndpointInterface.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C010DFD0 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     CTcpQueryTimeStamp @ 0x1C01189A0 (CTcpQueryTimeStamp.c)
 *     UQoSAttachClient @ 0x1C0147210 (UQoSAttachClient.c)
 *     UQoSpValidateFilterConditions @ 0x1C0148608 (UQoSpValidateFilterConditions.c)
 *     EQoSAttachQoSProvider @ 0x1C0149A40 (EQoSAttachQoSProvider.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0156E10 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C0187570 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecNlClientTaskOffloadChangeIndication @ 0x1C0187820 (IPSecNlClientTaskOffloadChangeIndication.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C01878E0 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C0187C8C (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     Ipv6pAddressInterface @ 0x1C0198720 (Ipv6pAddressInterface.c)
 *     FlpEnableWakeup @ 0x1C01A0728 (FlpEnableWakeup.c)
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x1C01A24E0 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 *     FlpProcessIsolationConfiguration @ 0x1C01A5368 (FlpProcessIsolationConfiguration.c)
 *     FltpInitializeInterface @ 0x1C01A6FC0 (FltpInitializeInterface.c)
 *     FltpUninitializeInterface @ 0x1C01A7430 (FltpUninitializeInterface.c)
 *     EQoSCreateSecurityDescriptor @ 0x1C022C904 (EQoSCreateSecurityDescriptor.c)
 *     IPSecLogWfpValue @ 0x1C024284C (IPSecLogWfpValue.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C024D748 (IPSecCompareKeyModuleBlobs.c)
 *     IPSecDeleteSaOffload @ 0x1C024F684 (IPSecDeleteSaOffload.c)
 *     IPSecPlumbHw @ 0x1C024FC20 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C024FEB4 (IPSecPlumbSa.c)
 *     IPSecValidateRequestedOperations @ 0x1C02526F0 (IPSecValidateRequestedOperations.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C0253C10 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C0254350 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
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
