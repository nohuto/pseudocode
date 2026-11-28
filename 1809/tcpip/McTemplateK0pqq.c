/*
 * XREFs of McTemplateK0pqq @ 0x1C0133FA4
 * Callers:
 *     TcpEndProbeTcbSend @ 0x1C00021E0 (TcpEndProbeTcbSend.c)
 *     TcpTcbSend @ 0x1C0022A90 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0023FA0 (TcpBeginTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C0029A00 (TcpTcbFastDatagram.c)
 *     TcpDeliverDataToClient @ 0x1C002C630 (TcpDeliverDataToClient.c)
 *     TcpDequeueTcbSend @ 0x1C002CF30 (TcpDequeueTcbSend.c)
 *     TcpFlushRequestReceive @ 0x1C00331C8 (TcpFlushRequestReceive.c)
 *     TcpCreateTimeWaitTcb @ 0x1C00334D8 (TcpCreateTimeWaitTcb.c)
 *     TcpTcbKeepAliveSend @ 0x1C0034408 (TcpTcbKeepAliveSend.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0037410 (TcpProcessExpiredTcbTimers.c)
 *     TcpTcbSetReassembly @ 0x1C0039AF8 (TcpTcbSetReassembly.c)
 *     TcpRetransmitTcbSend @ 0x1C0039FC0 (TcpRetransmitTcbSend.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0045FAC (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpFlushTcbDelivery @ 0x1C0048B74 (TcpFlushTcbDelivery.c)
 *     TcpSetSockOptTcb @ 0x1C0049898 (TcpSetSockOptTcb.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C005BCC0 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C005E9EC (TcpLimitedTransmitTcbSend.c)
 *     TcpFastRetransmitTcbSend @ 0x1C005ED4C (TcpFastRetransmitTcbSend.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C005F0B4 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C005F758 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpSackRetransmitTcbSend @ 0x1C005FB44 (TcpSackRetransmitTcbSend.c)
 *     TcpTcbAcceptDatagram @ 0x1C008D320 (TcpTcbAcceptDatagram.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0096C50 (TcpCreateAndConnectTcbComplete.c)
 *     TcpBeginProbeTcbSend @ 0x1C009A8CC (TcpBeginProbeTcbSend.c)
 *     NdkpiRequestCompletion @ 0x1C00CE7F0 (NdkpiRequestCompletion.c)
 *     TcpTcbChangeFastopenState @ 0x1C0135D74 (TcpTcbChangeFastopenState.c)
 *     CTcpSendCallback @ 0x1C014C64C (CTcpSendCallback.c)
 *     CTcpSpuriousTimeoutCallback @ 0x1C014CAE0 (CTcpSpuriousTimeoutCallback.c)
 *     CTcpTimeoutCallback @ 0x1C014CBB0 (CTcpTimeoutCallback.c)
 *     NdkpiReject @ 0x1C01B6ED0 (NdkpiReject.c)
 *     ndkpiRequestCompletionCore @ 0x1C01B72C8 (ndkpiRequestCompletionCore.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C0131224 (McGenEventWrite.c)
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
