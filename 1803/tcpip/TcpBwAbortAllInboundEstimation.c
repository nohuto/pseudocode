/*
 * XREFs of TcpBwAbortAllInboundEstimation @ 0x1C0104B8C
 * Callers:
 *     TcpBwManageTrackedData @ 0x1C001ADF0 (TcpBwManageTrackedData.c)
 *     TcpBwStopInboundEstimation @ 0x1C0104E14 (TcpBwStopInboundEstimation.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C0056F14 (TcpUpdateTcbEstats.c)
 *     WPP_SF_q @ 0x1C00F0F8C (WPP_SF_q.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C0110570 (TcpEndTcbRcvWndTuning.c)
 */

__int64 __fastcall TcpBwAbortAllInboundEstimation(__int64 a1)
{
  __int64 result; // rax

  *(_WORD *)(a1 + 592) &= ~0x80u;
  TcpUpdateTcbEstats(a1);
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 0x80u) != 0LL )
      result = WPP_SF_q(
                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                 0x13u,
                 (__int64)&WPP_a4904c2f323c353de826a3caf0e49b24_Traceguids,
                 a1);
  }
  if ( (*(_WORD *)(a1 + 592) & 0x100) != 0 )
    return TcpEndTcbRcvWndTuning(a1);
  return result;
}
