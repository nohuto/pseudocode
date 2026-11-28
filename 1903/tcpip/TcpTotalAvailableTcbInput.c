/*
 * XREFs of TcpTotalAvailableTcbInput @ 0x1C002C8D8
 * Callers:
 *     TcpIoControlTcb @ 0x1C0008C84 (TcpIoControlTcb.c)
 *     TcpDeliverReceive @ 0x1C0026330 (TcpDeliverReceive.c)
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C002A99C (TcpRtbNotifyBandwidthUpdate.c)
 *     TcpComputeTcbRcvWnd @ 0x1C002C86C (TcpComputeTcbRcvWnd.c)
 *     TcpGetTcbConnectionObject @ 0x1C00394A0 (TcpGetTcbConnectionObject.c)
 *     TcpUpdateTcbEstats @ 0x1C00521E8 (TcpUpdateTcbEstats.c)
 *     TcpDeliverInput @ 0x1C005BA90 (TcpDeliverInput.c)
 *     TcpRtbNotifyBucketChange @ 0x1C00C2788 (TcpRtbNotifyBucketChange.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013E4A4 (TcpShutdownLoopbackTcb.c)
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
