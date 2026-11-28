/*
 * XREFs of TcpTotalAvailableTcbInput @ 0x1C00E27A0
 * Callers:
 *     TcpUpdateTcbEstats @ 0x1C001F078 (TcpUpdateTcbEstats.c)
 *     TcpDeliverInput @ 0x1C0020CC0 (TcpDeliverInput.c)
 *     TcpDeliverReceive @ 0x1C002C320 (TcpDeliverReceive.c)
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C0030FC0 (TcpRtbNotifyBandwidthUpdate.c)
 *     TcpTcbKeepAliveSend @ 0x1C0034408 (TcpTcbKeepAliveSend.c)
 *     TcpIoControlTcb @ 0x1C004B2A4 (TcpIoControlTcb.c)
 *     TcpGetTcbConnectionObject @ 0x1C00929D4 (TcpGetTcbConnectionObject.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013BA30 (TcpShutdownLoopbackTcb.c)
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
