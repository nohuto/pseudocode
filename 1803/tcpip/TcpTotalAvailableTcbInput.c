/*
 * XREFs of TcpTotalAvailableTcbInput @ 0x1C008EB64
 * Callers:
 *     TcpDeliverReceive @ 0x1C0021060 (TcpDeliverReceive.c)
 *     TcpIoControlTcb @ 0x1C0043A98 (TcpIoControlTcb.c)
 *     TcpUpdateTcbEstats @ 0x1C0056F14 (TcpUpdateTcbEstats.c)
 *     TcpGetTcbConnectionObject @ 0x1C005E4B4 (TcpGetTcbConnectionObject.c)
 *     TcpDeliverInput @ 0x1C0066820 (TcpDeliverInput.c)
 *     TcpComputeTcbRcvWnd @ 0x1C006B654 (TcpComputeTcbRcvWnd.c)
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C008E850 (TcpRtbNotifyBandwidthUpdate.c)
 *     TcpActivateDelegatedTcb @ 0x1C00F28D4 (TcpActivateDelegatedTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00F77B0 (TcpShutdownLoopbackTcb.c)
 *     OlmOffloadPermittedState @ 0x1C0102444 (OlmOffloadPermittedState.c)
 *     TcpInitiateOffload @ 0x1C010B6DC (TcpInitiateOffload.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTotalAvailableTcbInput(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdx

  v1 = *(_QWORD *)(a1 + 480);
  v2 = 0LL;
  if ( v1 )
    v2 = *(_QWORD *)(v1 + 24);
  return v2 + *(_QWORD *)(a1 + 400);
}
