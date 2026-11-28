/*
 * XREFs of McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FE19C
 * Callers:
 *     TcpBeginProbeTcbSend @ 0x1C0001ED8 (TcpBeginProbeTcbSend.c)
 *     TcpCreateTimeWaitTcb @ 0x1C000954C (TcpCreateTimeWaitTcb.c)
 *     TcpFastRetransmitTcbSend @ 0x1C000A3F0 (TcpFastRetransmitTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C000A62C (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbKeepAliveSend @ 0x1C000AC84 (TcpTcbKeepAliveSend.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C000B538 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpSackRetransmitTcbSend @ 0x1C000B6B0 (TcpSackRetransmitTcbSend.c)
 *     TcpTcbSend @ 0x1C000FE40 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0011830 (TcpBeginTcbSend.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0018440 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpFlushTcbDelivery @ 0x1C004F278 (TcpFlushTcbDelivery.c)
 *     TcpRetransmitTcbSend @ 0x1C005079C (TcpRetransmitTcbSend.c)
 *     TcpTcbSetReassembly @ 0x1C0051E78 (TcpTcbSetReassembly.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0053C30 (TcpProcessExpiredTcbTimers.c)
 *     TcpDeliverDataToClient @ 0x1C0055A60 (TcpDeliverDataToClient.c)
 *     TcpTcbFastDatagram @ 0x1C0058F00 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C005BED0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E080 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0064B78 (TcpCreateAndConnectTcbComplete.c)
 *     TcpSetSockOptTcb @ 0x1C006A320 (TcpSetSockOptTcb.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C00879F4 (TcpLimitedTransmitTcbSend.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C00883C8 (TcpStopTimerTcbAndTraceInternal.c)
 *     ndkpiRequestCompletionCore @ 0x1C00A4868 (ndkpiRequestCompletionCore.c)
 *     TcpEndProbeTcbSend @ 0x1C00FF0AC (TcpEndProbeTcbSend.c)
 *     TcpTcbChangeFastopenState @ 0x1C01006F4 (TcpTcbChangeFastopenState.c)
 *     CTcpSend @ 0x1C0118C90 (CTcpSend.c)
 *     CTcpSpuriousTimeout @ 0x1C0119054 (CTcpSpuriousTimeout.c)
 *     CTcpTimeout @ 0x1C0119120 (CTcpTimeout.c)
 *     NdkpiReject @ 0x1C01AE760 (NdkpiReject.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EF50C (McGenEventWrite_EtwWriteTransfer.c)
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
