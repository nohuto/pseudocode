/*
 * XREFs of WPP_SF_Dd @ 0x1C00F1040
 * Callers:
 *     TcpInsertTcb @ 0x1C00038F0 (TcpInsertTcb.c)
 *     TcpTcbSend @ 0x1C0006D60 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0008750 (TcpBeginTcbSend.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C000B7B0 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     AleCacheAcceptBypass @ 0x1C001125C (AleCacheAcceptBypass.c)
 *     CheckAcceptBypassOnListeningSocket @ 0x1C0011370 (CheckAcceptBypassOnListeningSocket.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C002DF64 (Ipv6pHandleRouterAdvertisement.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C003207C (TcpTimerUpdateNextExpirationTick.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0032B28 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003BF80 (WfpProcessInTransportStackIndication.c)
 *     WfpAleFastUdpInspection @ 0x1C0040550 (WfpAleFastUdpInspection.c)
 *     FindPermittedPorts @ 0x1C0052408 (FindPermittedPorts.c)
 *     TcpRetransmitTcbSend @ 0x1C005FA9C (TcpRetransmitTcbSend.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0061400 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0062F30 (TcpProcessExpiredTcbTimers.c)
 *     TcpTcbFastDatagram @ 0x1C0067EF0 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C006AEC0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 *     AleCacheConnectBypass @ 0x1C007C684 (AleCacheConnectBypass.c)
 *     TcpTryToEnterBHMode @ 0x1C007D360 (TcpTryToEnterBHMode.c)
 *     FlPnpEvent @ 0x1C0088260 (FlPnpEvent.c)
 *     FlStatus @ 0x1C0088450 (FlStatus.c)
 *     InetInspectSetBindEndpointInterface @ 0x1C00F0944 (InetInspectSetBindEndpointInterface.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C010D770 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     CTcpQueryTimeStamp @ 0x1C0117E90 (CTcpQueryTimeStamp.c)
 *     UQoSAttachClient @ 0x1C01465D0 (UQoSAttachClient.c)
 *     UQoSpValidateFilterConditions @ 0x1C01479C8 (UQoSpValidateFilterConditions.c)
 *     EQoSAttachQoSProvider @ 0x1C0148E00 (EQoSAttachQoSProvider.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0156200 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C01867D0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecNlClientTaskOffloadChangeIndication @ 0x1C0186A80 (IPSecNlClientTaskOffloadChangeIndication.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C0186B40 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C0186EEC (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     Ipv6pAddressInterface @ 0x1C01979F0 (Ipv6pAddressInterface.c)
 *     FlpEnableWakeup @ 0x1C019F938 (FlpEnableWakeup.c)
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x1C01A16F0 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 *     FlpProcessIsolationConfiguration @ 0x1C01A4578 (FlpProcessIsolationConfiguration.c)
 *     FltpInitializeInterface @ 0x1C01A61D0 (FltpInitializeInterface.c)
 *     FltpUninitializeInterface @ 0x1C01A6640 (FltpUninitializeInterface.c)
 *     EQoSCreateSecurityDescriptor @ 0x1C022A8D4 (EQoSCreateSecurityDescriptor.c)
 *     IPSecLogWfpValue @ 0x1C024084C (IPSecLogWfpValue.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C024B748 (IPSecCompareKeyModuleBlobs.c)
 *     IPSecDeleteSaOffload @ 0x1C024D684 (IPSecDeleteSaOffload.c)
 *     IPSecPlumbHw @ 0x1C024DC20 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C024DEB4 (IPSecPlumbSa.c)
 *     IPSecValidateRequestedOperations @ 0x1C02506F0 (IPSecValidateRequestedOperations.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C0251C10 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C0252350 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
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
