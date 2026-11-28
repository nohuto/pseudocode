/*
 * XREFs of TcpBwStopOutboundEstimation @ 0x1C00DA504
 * Callers:
 *     TcpUpdatePathInfoTcb @ 0x1C0020050 (TcpUpdatePathInfoTcb.c)
 *     TcpBwUpdateEre @ 0x1C00300B8 (TcpBwUpdateEre.c)
 *     TcpSetTcbConnectionObject @ 0x1C005E79C (TcpSetTcbConnectionObject.c)
 * Callees:
 *     TcpBwAbortAllOutboundEstimation @ 0x1C00DA56C (TcpBwAbortAllOutboundEstimation.c)
 *     WPP_SF_qDD @ 0x1C013611C (WPP_SF_qDD.c)
 */

__int64 __fastcall TcpBwStopOutboundEstimation(__int64 a1, char a2)
{
  int v2; // r9d
  __int64 result; // rax

  v2 = 0;
  if ( a2 )
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 48LL) + 44LL) = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    LOBYTE(v2) = a2 != 0;
    WPP_SF_qDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      25LL,
      &WPP_98c126f250a23f73d8074bf32242b6cd_Traceguids,
      a1,
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 48LL) + 40LL),
      v2);
  }
  result = (unsigned int)_InterlockedExchangeAdd(
                           (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 48LL) + 40LL),
                           0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return TcpBwAbortAllOutboundEstimation(a1);
  return result;
}
