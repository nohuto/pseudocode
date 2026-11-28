/*
 * XREFs of WPP_SF_qDD @ 0x1C013611C
 * Callers:
 *     TcpUpdatePathInfoTcb @ 0x1C0020050 (TcpUpdatePathInfoTcb.c)
 *     TcpCcmNotifyEvent @ 0x1C0029240 (TcpCcmNotifyEvent.c)
 *     TcpDeliverReceive @ 0x1C002C320 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C002C630 (TcpDeliverDataToClient.c)
 *     TcpBwManageTrackedData @ 0x1C002FD50 (TcpBwManageTrackedData.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C0030BD8 (TcpBwUpdateCwndEstimate.c)
 *     TcpBwStartInboundEstimation @ 0x1C005E8DC (TcpBwStartInboundEstimation.c)
 *     TcpBwStartOutboundEstimation @ 0x1C005E95C (TcpBwStartOutboundEstimation.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C005F20C (TcpContinueSpuriousRtoDetection.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C00D8144 (TcpAdvanceTcbRcvWnd.c)
 *     TcpBwStopInboundEstimation @ 0x1C00D81FC (TcpBwStopInboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x1C00DA504 (TcpBwStopOutboundEstimation.c)
 *     TcpContinueProbeTcbSend @ 0x1C0134AD4 (TcpContinueProbeTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C0135650 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     IPSecUnplumbHw @ 0x1C024C3D0 (IPSecUnplumbHw.c)
 *     IPSecTraceIPSecSa @ 0x1C024DDC0 (IPSecTraceIPSecSa.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qDD(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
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
