/*
 * XREFs of TcpBwAbortAllOutboundEstimation @ 0x1C0104C00
 * Callers:
 *     TcpBwManageTrackedData @ 0x1C001ADF0 (TcpBwManageTrackedData.c)
 *     TcpBwStopOutboundEstimation @ 0x1C0104EB8 (TcpBwStopOutboundEstimation.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C0056F14 (TcpUpdateTcbEstats.c)
 *     WPP_SF_q @ 0x1C00F0F8C (WPP_SF_q.c)
 */

__int64 __fastcall TcpBwAbortAllOutboundEstimation(__int64 a1)
{
  __int64 result; // rax

  *(_WORD *)(a1 + 592) &= ~0x40u;
  TcpUpdateTcbEstats(a1);
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 0x80u) != 0LL )
      return WPP_SF_q(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               0x12u,
               (__int64)&WPP_a4904c2f323c353de826a3caf0e49b24_Traceguids,
               a1);
  }
  return result;
}
