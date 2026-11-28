/*
 * XREFs of TcpBwStartInboundEstimation @ 0x1C00619B8
 * Callers:
 *     TcpBeginTcbRcvWndTuning @ 0x1C00618CC (TcpBeginTcbRcvWndTuning.c)
 *     TcpSetTcbConnectionObject @ 0x1C00C145C (TcpSetTcbConnectionObject.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C0006608 (TcpUpdateTcbEstats.c)
 *     WPP_SF_qDd @ 0x1C0138654 (WPP_SF_qDd.c)
 */

char __fastcall TcpBwStartInboundEstimation(__int64 a1, char a2)
{
  int updated; // eax
  int v5; // r9d

  *(_WORD *)(a1 + 616) |= 0x80u;
  updated = TcpUpdateTcbEstats(a1);
  v5 = 0;
  if ( updated < 0 )
    return 0;
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 56LL) + 40LL));
  if ( a2 )
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 56LL) + 44LL) = 1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80) != 0 )
  {
    LOBYTE(v5) = a2 != 0;
    WPP_SF_qDd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      24LL,
      &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids,
      a1,
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 56LL) + 40LL),
      v5);
  }
  return 1;
}
