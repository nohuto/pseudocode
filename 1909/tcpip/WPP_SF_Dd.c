/*
 * XREFs of WPP_SF_Dd @ 0x1C0133778
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0005EC8 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     AleCacheAcceptBypass @ 0x1C000F618 (AleCacheAcceptBypass.c)
 *     FindPermittedPorts @ 0x1C001D40C (FindPermittedPorts.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001E8D8 (Ipv6pHandleRouterAdvertisement.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0025ED0 (WfpProcessInTransportStackIndication.c)
 *     WfpAleFastUdpInspection @ 0x1C0029910 (WfpAleFastUdpInspection.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C002A730 (WfpProcessOutTransportStackIndication.c)
 *     TcpReceive @ 0x1C0030270 (TcpReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0034160 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C0037830 (TcpDequeueTcbSend.c)
 *     TcpDelayOrScheduleAck @ 0x1C003BBC8 (TcpDelayOrScheduleAck.c)
 *     TcpTryToEnterBHMode @ 0x1C003CB20 (TcpTryToEnterBHMode.c)
 *     TcpRetransmitTcbSend @ 0x1C003CEA4 (TcpRetransmitTcbSend.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C003F180 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0040D70 (TcpProcessExpiredTcbTimers.c)
 *     TcpTcbSend @ 0x1C0043550 (TcpTcbSend.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C004F144 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpInsertTcb @ 0x1C0052290 (TcpInsertTcb.c)
 *     AleCacheConnectBypass @ 0x1C0064650 (AleCacheConnectBypass.c)
 *     FlPnpEvent @ 0x1C00901DC (FlPnpEvent.c)
 *     FlStatus @ 0x1C0090420 (FlStatus.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C00A81B0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecNlClientTaskOffloadChangeIndication @ 0x1C00A8410 (IPSecNlClientTaskOffloadChangeIndication.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C00A84A4 (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     FlpProcessIsolationConfiguration @ 0x1C00AC9CC (FlpProcessIsolationConfiguration.c)
 *     CheckAcceptBypassOnListeningSocket @ 0x1C00B3070 (CheckAcceptBypassOnListeningSocket.c)
 *     Ipv6pAddressInterface @ 0x1C00BAA40 (Ipv6pAddressInterface.c)
 *     FlpEnableWakeup @ 0x1C00CB038 (FlpEnableWakeup.c)
 *     EQoSAttachQoSProvider @ 0x1C00D3FF0 (EQoSAttachQoSProvider.c)
 *     InetInspectSetBindEndpointInterface @ 0x1C0133130 (InetInspectSetBindEndpointInterface.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C0143C58 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     CTcpQueryTimeStamp @ 0x1C014C0FC (CTcpQueryTimeStamp.c)
 *     UQoSAttachClient @ 0x1C0171780 (UQoSAttachClient.c)
 *     UQoSpValidateFilterConditions @ 0x1C0172B4C (UQoSpValidateFilterConditions.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C017B27C (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C01A09C0 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x1C01B11F0 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 *     FltpInitializeInterface @ 0x1C01B4B40 (FltpInitializeInterface.c)
 *     FltpUninitializeInterface @ 0x1C01B4FB0 (FltpUninitializeInterface.c)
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
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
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
