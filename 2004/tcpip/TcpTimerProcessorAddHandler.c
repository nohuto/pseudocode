/*
 * XREFs of TcpTimerProcessorAddHandler @ 0x1C010C734
 * Callers:
 *     TcpProcessorAddHandler @ 0x1C00F5B40 (TcpProcessorAddHandler.c)
 * Callees:
 *     WPP_SF_d @ 0x1C00EFAC8 (WPP_SF_d.c)
 *     TcpTimerInitializeTimer @ 0x1C010C57C (TcpTimerInitializeTimer.c)
 */

__int64 __fastcall TcpTimerProcessorAddHandler(int ProcIndex, int a2)
{
  __int64 v2; // rbx

  v2 = (unsigned int)ProcIndex;
  switch ( a2 )
  {
    case 0:
      return 0LL;
    case 1:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x10u,
          (__int64)&WPP_f2118e79fbe93dbfea7cec28d7e5edf7_Traceguids,
          ProcIndex);
      }
      TcpTimerInitializeTimer((PKSPIN_LOCK)TimerTable + 51 * v2, v2);
      return 0LL;
    case 2:
      return 0LL;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x11u, (__int64)&WPP_f2118e79fbe93dbfea7cec28d7e5edf7_Traceguids, a2);
  }
  return 3221225485LL;
}
