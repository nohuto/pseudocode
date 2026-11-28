/*
 * XREFs of ?WaitForDiagTrackShutdownEvent@@YAJXZ @ 0x18003B510
 * Callers:
 *     ?StandaloneAgentMain@@YAXXZ @ 0x18003A63C (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x18003A7F4 (-StandaloneMain@@YAXXZ.c)
 * Callees:
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18003B538 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 */

__int64 WaitForDiagTrackShutdownEvent(void)
{
  if ( g_stopEvent )
    Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(g_stopEvent, 0xFFFFFFFF);
  return 0LL;
}
