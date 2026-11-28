/*
 * XREFs of WPP_SF_qd @ 0x1C0100318
 * Callers:
 *     TcpBeginTcbSend @ 0x1C0008750 (TcpBeginTcbSend.c)
 *     WfpAleReauthorizeConnection @ 0x1C0018CA0 (WfpAleReauthorizeConnection.c)
 *     TcpTcbHeaderSend @ 0x1C0063AE0 (TcpTcbHeaderSend.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0065E50 (TcpAdvanceTcbRcvWnd.c)
 *     TcpTcbFastDatagram @ 0x1C0067EF0 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C006AEC0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C007B0D8 (TcpBwUpdateCwndEstimate.c)
 *     RawCloseEndpoint @ 0x1C008E388 (RawCloseEndpoint.c)
 *     TcpInjectReceive @ 0x1C01099C8 (TcpInjectReceive.c)
 *     EQoSpProcessPolicyChange @ 0x1C014526C (EQoSpProcessPolicyChange.c)
 *     EQoSpCounterSetCallback @ 0x1C01497E0 (EQoSpCounterSetCallback.c)
 *     IpSecEspInitInbound @ 0x1C0184418 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C018465C (IpSecAhInitInbound.c)
 *     PtClientReleasePortRange @ 0x1C01B3E6C (PtClientReleasePortRange.c)
 *     FseRemoveMessageContextFromPartitionQueueCommon @ 0x1C01B66BC (FseRemoveMessageContextFromPartitionQueueCommon.c)
 *     IPSecStartLifeTimeTimerSa @ 0x1C023D848 (IPSecStartLifeTimeTimerSa.c)
 *     IPSecUnplumbHw @ 0x1C024E4F0 (IPSecUnplumbHw.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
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
