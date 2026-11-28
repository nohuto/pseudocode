/*
 * XREFs of TcpBwAbortAllInboundEstimation @ 0x1C00C48D0
 * Callers:
 *     TcpBwStopInboundEstimation @ 0x1C00C4868 (TcpBwStopInboundEstimation.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C0006608 (TcpUpdateTcbEstats.c)
 *     WPP_SF_q @ 0x1C01385BC (WPP_SF_q.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C014D3A0 (TcpEndTcbRcvWndTuning.c)
 */

__int64 __fastcall TcpBwAbortAllInboundEstimation(__int64 a1)
{
  __int64 result; // rax

  *(_WORD *)(a1 + 616) &= ~0x80u;
  TcpUpdateTcbEstats(a1);
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 0x80u) != 0LL )
      result = WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 19LL, &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids, a1);
  }
  if ( (*(_WORD *)(a1 + 616) & 0x100) != 0 )
    return TcpEndTcbRcvWndTuning(a1);
  return result;
}
