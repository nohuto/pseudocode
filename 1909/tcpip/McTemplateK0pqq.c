/*
 * XREFs of McTemplateK0pqq @ 0x1C01361E8
 * Callers:
 *     TcpLimitedTransmitTcbSend @ 0x1C0001008 (TcpLimitedTransmitTcbSend.c)
 *     TcpTcbKeepAliveSend @ 0x1C0001C7C (TcpTcbKeepAliveSend.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0004E50 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpSetSockOptTcb @ 0x1C0016850 (TcpSetSockOptTcb.c)
 *     TcpTcbFastDatagram @ 0x1C0034160 (TcpTcbFastDatagram.c)
 *     TcpDeliverDataToClient @ 0x1C00365A0 (TcpDeliverDataToClient.c)
 *     TcpDequeueTcbSend @ 0x1C0037830 (TcpDequeueTcbSend.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C003B344 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpRetransmitTcbSend @ 0x1C003CEA4 (TcpRetransmitTcbSend.c)
 *     TcpTcbSetReassembly @ 0x1C003EEDC (TcpTcbSetReassembly.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0040D70 (TcpProcessExpiredTcbTimers.c)
 *     TcpTcbSend @ 0x1C0043550 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0044B00 (TcpBeginTcbSend.c)
 *     TcpTcbAcceptDatagram @ 0x1C0048BAC (TcpTcbAcceptDatagram.c)
 *     TcpCreateTimeWaitTcb @ 0x1C004E790 (TcpCreateTimeWaitTcb.c)
 *     TcpFastRetransmitTcbSend @ 0x1C004F2F8 (TcpFastRetransmitTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C004F644 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C004FF04 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpSackRetransmitTcbSend @ 0x1C0050060 (TcpSackRetransmitTcbSend.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0059A58 (TcpCreateAndConnectTcbComplete.c)
 *     ndkpiRequestCompletionCore @ 0x1C00C7898 (ndkpiRequestCompletionCore.c)
 *     TcpBeginProbeTcbSend @ 0x1C0136C24 (TcpBeginProbeTcbSend.c)
 *     TcpEndProbeTcbSend @ 0x1C0137024 (TcpEndProbeTcbSend.c)
 *     TcpTcbChangeFastopenState @ 0x1C01382B0 (TcpTcbChangeFastopenState.c)
 *     CTcpSend @ 0x1C014C3EC (CTcpSend.c)
 *     CTcpSpuriousTimeout @ 0x1C014C878 (CTcpSpuriousTimeout.c)
 *     CTcpTimeout @ 0x1C014C944 (CTcpTimeout.c)
 *     NdkpiReject @ 0x1C01BA1B0 (NdkpiReject.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C013359C (McGenEventWrite.c)
 */

ULONG McTemplateK0pqq(struct _MCGEN_TRACE_CONTEXT *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, __int64 a4, ...)
{
  _BYTE EventData[16]; // [rsp+30h] [rbp-50h] BYREF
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
  return McGenEventWrite(a1, a2, a3, 4u, (EVENT_DATA_DESCRIPTOR *)EventData);
}
