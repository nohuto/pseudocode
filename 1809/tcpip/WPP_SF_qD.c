/*
 * XREFs of WPP_SF_qD @ 0x1C01360C8
 * Callers:
 *     WfpAleReauthorizeConnection @ 0x1C000BBC0 (WfpAleReauthorizeConnection.c)
 *     TcpBeginTcbSend @ 0x1C0023FA0 (TcpBeginTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C0029A00 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C002CF30 (TcpDequeueTcbSend.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C0030BD8 (TcpBwUpdateCwndEstimate.c)
 *     TcpBwNotifyReceive @ 0x1C0030D40 (TcpBwNotifyReceive.c)
 *     TcpRtbNotifyDelivery @ 0x1C0030E24 (TcpRtbNotifyDelivery.c)
 *     TcpTcbHeaderSend @ 0x1C00380E0 (TcpTcbHeaderSend.c)
 *     RawCloseEndpoint @ 0x1C00A9824 (RawCloseEndpoint.c)
 *     TcpInjectReceive @ 0x1C013F940 (TcpInjectReceive.c)
 *     EQoSpProcessPolicyChange @ 0x1C016EA74 (EQoSpProcessPolicyChange.c)
 *     EQoSpCounterSetCallback @ 0x1C0172D50 (EQoSpCounterSetCallback.c)
 *     IpSecEspInitInbound @ 0x1C019D784 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C019D9E8 (IpSecAhInitInbound.c)
 *     IPSecStartLifeTimeTimerSa @ 0x1C023CBB8 (IPSecStartLifeTimeTimerSa.c)
 *     IPSecUnplumbHw @ 0x1C024C3D0 (IPSecUnplumbHw.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qD(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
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
