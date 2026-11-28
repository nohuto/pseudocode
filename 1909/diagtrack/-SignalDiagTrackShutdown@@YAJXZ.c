/*
 * XREFs of ?SignalDiagTrackShutdown@@YAJXZ @ 0x180044998
 * Callers:
 *     ?StopAllRunnersMain@@YAXXZ @ 0x180044D58 (-StopAllRunnersMain@@YAXXZ.c)
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x1800450B0 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     <none>
 */

__int64 SignalDiagTrackShutdown(void)
{
  const char *v0; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !g_stopEvent || SetEvent(g_stopEvent) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x13D,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
             v0);
}
