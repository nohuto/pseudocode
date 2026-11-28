/*
 * XREFs of ?WaitForDiagTrackShutdownEvent@@YAJXZ @ 0x1800458B0
 * Callers:
 *     ?StandaloneAgentMain@@YAXXZ @ 0x1800449DC (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180044B94 (-StandaloneMain@@YAXXZ.c)
 * Callees:
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800458D8 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 */

__int64 WaitForDiagTrackShutdownEvent(void)
{
  if ( g_stopEvent )
    Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(g_stopEvent, 0xFFFFFFFF);
  return 0LL;
}
