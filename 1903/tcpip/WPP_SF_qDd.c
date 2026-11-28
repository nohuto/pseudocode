/*
 * XREFs of WPP_SF_qDd @ 0x1C0138CC4
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0024150 (TcpTcbFastDatagram.c)
 *     TcpDeliverDataToClient @ 0x1C0026590 (TcpDeliverDataToClient.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0026F70 (TcpAdvanceTcbRcvWnd.c)
 *     TcpDequeueTcbSend @ 0x1C0027820 (TcpDequeueTcbSend.c)
 *     TcpBwNotifyReceive @ 0x1C002AC44 (TcpBwNotifyReceive.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C002AF88 (TcpBwUpdateCwndEstimate.c)
 *     TcpBwStartInboundEstimation @ 0x1C003CCB8 (TcpBwStartInboundEstimation.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0051160 (TcpUpdatePathInfoTcb.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BA548 (TcpContinueSpuriousRtoDetection.c)
 *     TcpBwStartOutboundEstimation @ 0x1C00BF5E8 (TcpBwStartOutboundEstimation.c)
 *     TcpBwStopInboundEstimation @ 0x1C00C2928 (TcpBwStopInboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x1C00C3F4C (TcpBwStopOutboundEstimation.c)
 *     TcpContinueProbeTcbSend @ 0x1C01375D0 (TcpContinueProbeTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C0138204 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpCcmEcnEcho @ 0x1C014E33C (TcpCcmEcnEcho.c)
 *     IPSecUnplumbHw @ 0x1C02507B0 (IPSecUnplumbHw.c)
 *     IPSecTraceIPSecSa @ 0x1C0252230 (IPSecTraceIPSecSa.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qDd(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  __int64 v6; // [rsp+90h] [rbp+28h] BYREF
  va_list va1; // [rsp+90h] [rbp+28h]
  va_list va2; // [rsp+98h] [rbp+30h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v6 = va_arg(va2, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           4LL,
           va2,
           4LL,
           0LL);
}
