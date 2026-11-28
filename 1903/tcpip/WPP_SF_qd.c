/*
 * XREFs of WPP_SF_qd @ 0x1C0138C70
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0024150 (TcpTcbFastDatagram.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0026F70 (TcpAdvanceTcbRcvWnd.c)
 *     TcpDequeueTcbSend @ 0x1C0027820 (TcpDequeueTcbSend.c)
 *     TcpBwNotifyReceive @ 0x1C002AC44 (TcpBwNotifyReceive.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C002AF88 (TcpBwUpdateCwndEstimate.c)
 *     WfpAleReauthorizeConnection @ 0x1C00434F0 (WfpAleReauthorizeConnection.c)
 *     TcpTcbHeaderSend @ 0x1C005AF70 (TcpTcbHeaderSend.c)
 *     TcpBeginTcbSend @ 0x1C005DC10 (TcpBeginTcbSend.c)
 *     RawCloseEndpoint @ 0x1C0089994 (RawCloseEndpoint.c)
 *     TcpInjectReceive @ 0x1C01418C0 (TcpInjectReceive.c)
 *     EQoSpProcessPolicyChange @ 0x1C01709E4 (EQoSpProcessPolicyChange.c)
 *     EQoSpCounterSetCallback @ 0x1C0174C00 (EQoSpCounterSetCallback.c)
 *     IpSecEspInitInbound @ 0x1C019EF14 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C019F174 (IpSecAhInitInbound.c)
 *     IPSecStartLifeTimeTimerSa @ 0x1C0240D08 (IPSecStartLifeTimeTimerSa.c)
 *     IPSecUnplumbHw @ 0x1C02507B0 (IPSecUnplumbHw.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qd(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           va1,
           4LL,
           0LL);
}
