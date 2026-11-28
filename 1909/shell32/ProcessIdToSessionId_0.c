/*
 * XREFs of ProcessIdToSessionId_0 @ 0x180107A04
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1800C5F60 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ProcessIdToSessionId_0(DWORD dwProcessId, DWORD *pSessionId)
{
  return ProcessIdToSessionId(dwProcessId, pSessionId);
}
