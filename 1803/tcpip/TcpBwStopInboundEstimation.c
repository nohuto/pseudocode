/*
 * XREFs of TcpBwStopInboundEstimation @ 0x1C0104E14
 * Callers:
 *     TcpUpdatePathInfoTcb @ 0x1C005A6F0 (TcpUpdatePathInfoTcb.c)
 *     TcpBwUpdateEre @ 0x1C00649B0 (TcpBwUpdateEre.c)
 *     TcpSetTcbConnectionObject @ 0x1C006B9F8 (TcpSetTcbConnectionObject.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C0091E90 (TcpBeginTcbRcvWndTuning.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C0110570 (TcpEndTcbRcvWndTuning.c)
 * Callees:
 *     WPP_SF_qDd @ 0x1C00F0FD0 (WPP_SF_qDd.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C0104B8C (TcpBwAbortAllInboundEstimation.c)
 */

__int64 __fastcall TcpBwStopInboundEstimation(__int64 a1, char a2)
{
  int v2; // r9d
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-18h]
  int v6; // [rsp+28h] [rbp-10h]

  v2 = 0;
  if ( a2 )
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 56LL) + 44LL) = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    LOBYTE(v2) = a2 != 0;
    v6 = v2;
    v5 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 56LL) + 40LL);
    WPP_SF_qDd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Bu,
      (__int64)&WPP_a4904c2f323c353de826a3caf0e49b24_Traceguids,
      a1,
      v5,
      v6);
  }
  result = (unsigned int)_InterlockedExchangeAdd(
                           (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 56LL) + 40LL),
                           0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return TcpBwAbortAllInboundEstimation(a1);
  return result;
}
