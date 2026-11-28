/*
 * XREFs of RtlStartTimerWheelEntryTimer @ 0x1C0031A80
 * Callers:
 *     TcpStartTimerTimeWaitTcb @ 0x1C002E2A8 (TcpStartTimerTimeWaitTcb.c)
 *     TtStartTimerEx @ 0x1C002F908 (TtStartTimerEx.c)
 *     IppStartPhysicalInterfaceRequestTimer @ 0x1C00319E4 (IppStartPhysicalInterfaceRequestTimer.c)
 *     IppStartEchoRequestTimer @ 0x1C0092FEC (IppStartEchoRequestTimer.c)
 *     TcpStartTimerSynTcb @ 0x1C00F0718 (TcpStartTimerSynTcb.c)
 *     OlmStartTimerOcb @ 0x1C01038A4 (OlmStartTimerOcb.c)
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
