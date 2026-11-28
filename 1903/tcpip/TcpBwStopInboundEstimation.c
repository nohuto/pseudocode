/*
 * XREFs of TcpBwStopInboundEstimation @ 0x1C00C2928
 * Callers:
 *     TcpBwUpdateEre @ 0x1C002A118 (TcpBwUpdateEre.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C003CBCC (TcpBeginTcbRcvWndTuning.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0051160 (TcpUpdatePathInfoTcb.c)
 *     TcpSetTcbConnectionObject @ 0x1C00BF51C (TcpSetTcbConnectionObject.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C014D9D0 (TcpEndTcbRcvWndTuning.c)
 * Callees:
 *     TcpBwAbortAllInboundEstimation @ 0x1C00C2990 (TcpBwAbortAllInboundEstimation.c)
 *     WPP_SF_qDd @ 0x1C0138CC4 (WPP_SF_qDd.c)
 */

__int64 __fastcall TcpBwStopInboundEstimation(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 result; // rax
  int v6; // [rsp+20h] [rbp-18h]
  int v7; // [rsp+28h] [rbp-10h]

  v3 = 0LL;
  if ( (_BYTE)a2 )
  {
    a3 = *(_QWORD *)(*(_QWORD *)(a1 + 728) + 56LL);
    *(_BYTE *)(a3 + 44) = 0;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    LOBYTE(v3) = (_BYTE)a2 != 0;
    v7 = v3;
    v6 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 56LL) + 40LL);
    WPP_SF_qDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 25LL, &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids, a1, v6, v7);
  }
  result = (unsigned int)_InterlockedExchangeAdd(
                           (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 56LL) + 40LL),
                           0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return TcpBwAbortAllInboundEstimation(a1, a2, a3, v3);
  return result;
}
