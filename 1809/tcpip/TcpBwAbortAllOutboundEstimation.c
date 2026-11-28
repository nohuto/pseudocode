/*
 * XREFs of TcpBwAbortAllOutboundEstimation @ 0x1C00DA56C
 * Callers:
 *     TcpBwManageTrackedData @ 0x1C002FD50 (TcpBwManageTrackedData.c)
 *     TcpBwStopOutboundEstimation @ 0x1C00DA504 (TcpBwStopOutboundEstimation.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C001F078 (TcpUpdateTcbEstats.c)
 *     WPP_SF_q @ 0x1C0136084 (WPP_SF_q.c)
 */

PDEVICE_OBJECT *__fastcall TcpBwAbortAllOutboundEstimation(__int64 a1)
{
  PDEVICE_OBJECT *result; // rax

  *(_WORD *)(a1 + 664) &= ~0x40u;
  TcpUpdateTcbEstats(a1);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = (PDEVICE_OBJECT *)*((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (char)result < 0 )
      return (PDEVICE_OBJECT *)WPP_SF_q(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 18LL,
                                 &WPP_98c126f250a23f73d8074bf32242b6cd_Traceguids,
                                 a1);
  }
  return result;
}
