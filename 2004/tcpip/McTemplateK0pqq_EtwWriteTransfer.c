/*
 * XREFs of McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FD938
 * Callers:
 *     TcpBeginProbeTcbSend @ 0x1C0001ED8 (TcpBeginProbeTcbSend.c)
 *     TcpTcbSend @ 0x1C0006D60 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0008750 (TcpBeginTcbSend.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C000E510 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateTimeWaitTcb @ 0x1C002F294 (TcpCreateTimeWaitTcb.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C00468C8 (TcpCreateAndConnectTcbComplete.c)
 *     TcpSetSockOptTcb @ 0x1C004C070 (TcpSetSockOptTcb.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C005C0A8 (TcpLimitedTransmitTcbSend.c)
 *     TcpFastRetransmitTcbSend @ 0x1C005CC50 (TcpFastRetransmitTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C005CE8C (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbKeepAliveSend @ 0x1C005D4E4 (TcpTcbKeepAliveSend.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C005DD64 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpSackRetransmitTcbSend @ 0x1C005DEDC (TcpSackRetransmitTcbSend.c)
 *     TcpFlushTcbDelivery @ 0x1C005E580 (TcpFlushTcbDelivery.c)
 *     TcpRetransmitTcbSend @ 0x1C005FA9C (TcpRetransmitTcbSend.c)
 *     TcpTcbSetReassembly @ 0x1C0061178 (TcpTcbSetReassembly.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0062F30 (TcpProcessExpiredTcbTimers.c)
 *     TcpDeliverDataToClient @ 0x1C0065130 (TcpDeliverDataToClient.c)
 *     TcpTcbFastDatagram @ 0x1C0067EF0 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C006AEC0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C00816AC (TcpStopTimerTcbAndTraceInternal.c)
 *     ndkpiRequestCompletionCore @ 0x1C009D768 (ndkpiRequestCompletionCore.c)
 *     TcpEndProbeTcbSend @ 0x1C00FE848 (TcpEndProbeTcbSend.c)
 *     TcpTcbChangeFastopenState @ 0x1C00FFE94 (TcpTcbChangeFastopenState.c)
 *     CTcpSend @ 0x1C0118180 (CTcpSend.c)
 *     CTcpSpuriousTimeout @ 0x1C0118544 (CTcpSpuriousTimeout.c)
 *     CTcpTimeout @ 0x1C0118610 (CTcpTimeout.c)
 *     NdkpiReject @ 0x1C01AD970 (NdkpiReject.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EECFC (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS McTemplateK0pqq_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, __int64 a4, ...)
{
  _BYTE v5[16]; // [rsp+30h] [rbp-50h] BYREF
  __int64 *v6; // [rsp+40h] [rbp-40h]
  __int64 v7; // [rsp+48h] [rbp-38h]
  va_list v8; // [rsp+50h] [rbp-30h]
  __int64 v9; // [rsp+58h] [rbp-28h]
  va_list v10; // [rsp+60h] [rbp-20h]
  __int64 v11; // [rsp+68h] [rbp-18h]
  __int64 v12; // [rsp+A8h] [rbp+28h] BYREF
  __int64 v13; // [rsp+B0h] [rbp+30h] BYREF
  va_list va; // [rsp+B0h] [rbp+30h]
  va_list va1; // [rsp+B8h] [rbp+38h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v13 = va_arg(va1, _QWORD);
  v12 = a4;
  v7 = 8LL;
  v9 = 4LL;
  v6 = &v12;
  va_copy(v8, va);
  va_copy(v10, va1);
  v11 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 4u, (PEVENT_DATA_DESCRIPTOR)v5);
}
