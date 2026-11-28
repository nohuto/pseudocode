/*
 * XREFs of WPP_SF_qDd @ 0x1C0138654
 * Callers:
 *     TcpUpdatePathInfoTcb @ 0x1C0005580 (TcpUpdatePathInfoTcb.c)
 *     TcpTcbFastDatagram @ 0x1C0034160 (TcpTcbFastDatagram.c)
 *     TcpDeliverDataToClient @ 0x1C00365A0 (TcpDeliverDataToClient.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0036F80 (TcpAdvanceTcbRcvWnd.c)
 *     TcpDequeueTcbSend @ 0x1C0037830 (TcpDequeueTcbSend.c)
 *     TcpBwNotifyReceive @ 0x1C003AC64 (TcpBwNotifyReceive.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C003AFA8 (TcpBwUpdateCwndEstimate.c)
 *     TcpBwStartInboundEstimation @ 0x1C00619B8 (TcpBwStartInboundEstimation.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BC488 (TcpContinueSpuriousRtoDetection.c)
 *     TcpBwStartOutboundEstimation @ 0x1C00C1528 (TcpBwStartOutboundEstimation.c)
 *     TcpBwStopInboundEstimation @ 0x1C00C4868 (TcpBwStopInboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x1C00C5E8C (TcpBwStopOutboundEstimation.c)
 *     TcpContinueProbeTcbSend @ 0x1C0136F40 (TcpContinueProbeTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C0137B88 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpCcmEcnEcho @ 0x1C014DD0C (TcpCcmEcnEcho.c)
 *     IPSecUnplumbHw @ 0x1C02507B0 (IPSecUnplumbHw.c)
 *     IPSecTraceIPSecSa @ 0x1C0252230 (IPSecTraceIPSecSa.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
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
