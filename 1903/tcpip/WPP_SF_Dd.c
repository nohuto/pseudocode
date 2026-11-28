/*
 * XREFs of WPP_SF_Dd @ 0x1C0133E08
 * Callers:
 *     FindPermittedPorts @ 0x1C000DC2C (FindPermittedPorts.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C000F0F8 (Ipv6pHandleRouterAdvertisement.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0016410 (WfpProcessInTransportStackIndication.c)
 *     WfpAleFastUdpInspection @ 0x1C0019E50 (WfpAleFastUdpInspection.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C001AC70 (WfpProcessOutTransportStackIndication.c)
 *     TcpReceive @ 0x1C0020260 (TcpReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0024150 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C0027820 (TcpDequeueTcbSend.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C002BD34 (TcpTimerUpdateNextExpirationTick.c)
 *     AleCacheConnectBypass @ 0x1C003F328 (AleCacheConnectBypass.c)
 *     AleCacheAcceptBypass @ 0x1C004AD88 (AleCacheAcceptBypass.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0051AA8 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     TcpInsertTcb @ 0x1C00542B0 (TcpInsertTcb.c)
 *     TcpDelayOrScheduleAck @ 0x1C005539C (TcpDelayOrScheduleAck.c)
 *     TcpTryToEnterBHMode @ 0x1C00562F4 (TcpTryToEnterBHMode.c)
 *     TcpRetransmitTcbSend @ 0x1C0056678 (TcpRetransmitTcbSend.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0058950 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C005A540 (TcpProcessExpiredTcbTimers.c)
 *     TcpTcbSend @ 0x1C005CD20 (TcpTcbSend.c)
 *     FlPnpEvent @ 0x1C008EB0C (FlPnpEvent.c)
 *     FlStatus @ 0x1C008ED50 (FlStatus.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C00A6AE0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecNlClientTaskOffloadChangeIndication @ 0x1C00A6D40 (IPSecNlClientTaskOffloadChangeIndication.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C00A6DD4 (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     FlpProcessIsolationConfiguration @ 0x1C00AB2AC (FlpProcessIsolationConfiguration.c)
 *     CheckAcceptBypassOnListeningSocket @ 0x1C00AECA0 (CheckAcceptBypassOnListeningSocket.c)
 *     Ipv6pAddressInterface @ 0x1C00B8B00 (Ipv6pAddressInterface.c)
 *     FlpEnableWakeup @ 0x1C00C86E0 (FlpEnableWakeup.c)
 *     EQoSAttachQoSProvider @ 0x1C00D16A0 (EQoSAttachQoSProvider.c)
 *     InetInspectSetBindEndpointInterface @ 0x1C01337C0 (InetInspectSetBindEndpointInterface.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C01442C8 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     CTcpQueryTimeStamp @ 0x1C014C72C (CTcpQueryTimeStamp.c)
 *     UQoSAttachClient @ 0x1C0171D90 (UQoSAttachClient.c)
 *     UQoSpValidateFilterConditions @ 0x1C017315C (UQoSpValidateFilterConditions.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C017B88C (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C01A0FD0 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x1C01B1730 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 *     FltpInitializeInterface @ 0x1C01B5080 (FltpInitializeInterface.c)
 *     FltpUninitializeInterface @ 0x1C01B54F0 (FltpUninitializeInterface.c)
 *     EQoSCreateSecurityDescriptor @ 0x1C022BAE0 (EQoSCreateSecurityDescriptor.c)
 *     IPSecLogWfpValue @ 0x1C0243A34 (IPSecLogWfpValue.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C024DF24 (IPSecCompareKeyModuleBlobs.c)
 *     IPSecDeleteSaOffload @ 0x1C024F9DC (IPSecDeleteSaOffload.c)
 *     IPSecPlumbHw @ 0x1C024FEF0 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C0250184 (IPSecPlumbSa.c)
 *     IPSecValidateRequestedOperations @ 0x1C02528EC (IPSecValidateRequestedOperations.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C0253D48 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C0254474 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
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
