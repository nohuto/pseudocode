/*
 * XREFs of TcpTotalAvailableTcbInput @ 0x1C00022EC
 * Callers:
 *     TcpComputeTcbRcvWnd @ 0x1C0002280 (TcpComputeTcbRcvWnd.c)
 *     TcpUpdateTcbEstats @ 0x1C0006608 (TcpUpdateTcbEstats.c)
 *     TcpIoControlTcb @ 0x1C0018464 (TcpIoControlTcb.c)
 *     TcpDeliverReceive @ 0x1C0036340 (TcpDeliverReceive.c)
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C003A9BC (TcpRtbNotifyBandwidthUpdate.c)
 *     TcpDeliverInput @ 0x1C00422C0 (TcpDeliverInput.c)
 *     TcpGetTcbConnectionObject @ 0x1C005E1A0 (TcpGetTcbConnectionObject.c)
 *     TcpRtbNotifyBucketChange @ 0x1C00C46C8 (TcpRtbNotifyBucketChange.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013DE34 (TcpShutdownLoopbackTcb.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTotalAvailableTcbInput(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdx

  v1 = *(_QWORD *)(a1 + 496);
  v2 = 0LL;
  if ( v1 )
    v2 = *(_QWORD *)(v1 + 24);
  return v2 + *(_QWORD *)(a1 + 416);
}
