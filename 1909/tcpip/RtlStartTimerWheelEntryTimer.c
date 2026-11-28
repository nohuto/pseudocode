/*
 * XREFs of RtlStartTimerWheelEntryTimer @ 0x1C0050A38
 * Callers:
 *     TcpStartTimerTcb @ 0x1C0050944 (TcpStartTimerTcb.c)
 *     IppStartEchoRequestTimer @ 0x1C00CE4D0 (IppStartEchoRequestTimer.c)
 *     TcpStartTimerSynTcb @ 0x1C0137D88 (TcpStartTimerSynTcb.c)
 * Callees:
 *     <none>
 */

bool __fastcall RtlStartTimerWheelEntryTimer(__int64 a1, unsigned __int16 a2, int a3)
{
  int v3; // r9d
  int v4; // eax

  v3 = 1;
  if ( a3 )
    v3 = a3;
  *(_DWORD *)(a1 + 4LL * a2 + 20) = v3;
  v4 = *(_DWORD *)(a1 + 16);
  return !v4 || v3 - v4 < 0;
}
