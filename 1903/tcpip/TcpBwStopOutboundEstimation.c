/*
 * XREFs of TcpBwStopOutboundEstimation @ 0x1C00C3F4C
 * Callers:
 *     TcpBwUpdateEre @ 0x1C002A118 (TcpBwUpdateEre.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0051160 (TcpUpdatePathInfoTcb.c)
 *     TcpSetTcbConnectionObject @ 0x1C00BF51C (TcpSetTcbConnectionObject.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C00521E8 (TcpUpdateTcbEstats.c)
 *     WPP_SF_q @ 0x1C0138C2C (WPP_SF_q.c)
 *     WPP_SF_qDd @ 0x1C0138CC4 (WPP_SF_qDd.c)
 */

__int64 __fastcall TcpBwStopOutboundEstimation(__int64 a1, char a2)
{
  int v2; // r9d
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-18h]
  int v6; // [rsp+28h] [rbp-10h]

  v2 = 0;
  if ( a2 )
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 48LL) + 44LL) = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    LOBYTE(v2) = a2 != 0;
    v6 = v2;
    v5 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 48LL) + 40LL);
    WPP_SF_qDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 23LL, &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids, a1, v5, v6);
  }
  result = (unsigned int)_InterlockedExchangeAdd(
                           (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 48LL) + 40LL),
                           0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    *(_WORD *)(a1 + 616) &= ~0x40u;
    result = TcpUpdateTcbEstats(a1);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 0x80u) != 0LL )
        return WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids, a1);
    }
  }
  return result;
}
