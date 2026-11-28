/*
 * XREFs of WPP_SF_qd @ 0x1C0100B78
 * Callers:
 *     TcpBeginTcbSend @ 0x1C0011830 (TcpBeginTcbSend.c)
 *     WfpAleReauthorizeConnection @ 0x1C0023940 (WfpAleReauthorizeConnection.c)
 *     TcpTcbHeaderSend @ 0x1C00547E0 (TcpTcbHeaderSend.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0056780 (TcpAdvanceTcbRcvWnd.c)
 *     TcpTcbFastDatagram @ 0x1C0058F00 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C005BED0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E080 (TcpTcbCarefulDatagram.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C00837B8 (TcpBwUpdateCwndEstimate.c)
 *     RawCloseEndpoint @ 0x1C0095378 (RawCloseEndpoint.c)
 *     TcpInjectReceive @ 0x1C010A228 (TcpInjectReceive.c)
 *     EQoSpProcessPolicyChange @ 0x1C0145EAC (EQoSpProcessPolicyChange.c)
 *     EQoSpCounterSetCallback @ 0x1C014A420 (EQoSpCounterSetCallback.c)
 *     IpSecEspInitInbound @ 0x1C0185258 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C018549C (IpSecAhInitInbound.c)
 *     PtClientReleasePortRange @ 0x1C01B4C5C (PtClientReleasePortRange.c)
 *     FseRemoveMessageContextFromPartitionQueueCommon @ 0x1C01B74AC (FseRemoveMessageContextFromPartitionQueueCommon.c)
 *     IPSecStartLifeTimeTimerSa @ 0x1C023F848 (IPSecStartLifeTimeTimerSa.c)
 *     IPSecUnplumbHw @ 0x1C02504F0 (IPSecUnplumbHw.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qd(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v6; // [rsp+78h] [rbp+20h] BYREF

  v6 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, int *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           &v6,
           8LL,
           &a5,
           4LL,
           0LL);
}
