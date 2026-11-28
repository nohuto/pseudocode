/*
 * XREFs of TcpTotalAvailableTcbInput @ 0x1C005C5C8
 * Callers:
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C0002A38 (TcpRtbNotifyBandwidthUpdate.c)
 *     TcpDeliverInput @ 0x1C0005D70 (TcpDeliverInput.c)
 *     TcpUpdateTcbEstats @ 0x1C000BB48 (TcpUpdateTcbEstats.c)
 *     TcpGetTcbConnectionObject @ 0x1C0022F5C (TcpGetTcbConnectionObject.c)
 *     TcpIoControlTcb @ 0x1C004DB40 (TcpIoControlTcb.c)
 *     TcpComputeTcbRcvWnd @ 0x1C005D9E8 (TcpComputeTcbRcvWnd.c)
 *     TcpDeliverReceive @ 0x1C0064D10 (TcpDeliverReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0067EF0 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C006AEC0 (TcpDequeueTcbSend.c)
 *     TcpShutdownLoopbackTcb @ 0x1C0105D5C (TcpShutdownLoopbackTcb.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTotalAvailableTcbInput(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdx

  v1 = *(_QWORD *)(a1 + 544);
  v2 = 0LL;
  if ( v1 )
    v2 = *(_QWORD *)(v1 + 24);
  return v2 + *(_QWORD *)(a1 + 464);
}
