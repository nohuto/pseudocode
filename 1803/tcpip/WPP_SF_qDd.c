/*
 * XREFs of WPP_SF_qDd @ 0x1C00F0FD0
 * Callers:
 *     TcpContinueSpuriousRtoDetection @ 0x1C0010AF0 (TcpContinueSpuriousRtoDetection.c)
 *     TcpBwManageTrackedData @ 0x1C001ADF0 (TcpBwManageTrackedData.c)
 *     TcpDeliverReceive @ 0x1C0021060 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C0021430 (TcpDeliverDataToClient.c)
 *     TcpCcmNotifyEvent @ 0x1C00225A0 (TcpCcmNotifyEvent.c)
 *     TcpUpdatePathInfoTcb @ 0x1C005A6F0 (TcpUpdatePathInfoTcb.c)
 *     TcpBwStartInboundEstimation @ 0x1C006E40C (TcpBwStartInboundEstimation.c)
 *     TcpBwStartOutboundEstimation @ 0x1C006E48C (TcpBwStartOutboundEstimation.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C0071AC0 (TcpBwUpdateCwndEstimate.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0093618 (TcpAdvanceTcbRcvWnd.c)
 *     TcpContinueProbeTcbSend @ 0x1C00EF4D8 (TcpContinueProbeTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C00F00E4 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpBwStopInboundEstimation @ 0x1C0104E14 (TcpBwStopInboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x1C0104EB8 (TcpBwStopOutboundEstimation.c)
 *     IPSecUnplumbHw @ 0x1C022B8C0 (IPSecUnplumbHw.c)
 *     IPSecTraceIPSecSa @ 0x1C022D31C (IPSecTraceIPSecSa.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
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
