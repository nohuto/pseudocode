/*
 * XREFs of ProcessIdToSessionId_0 @ 0x1800DFF21
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1804BC600 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ProcessIdToSessionId_0(DWORD dwProcessId, DWORD *pSessionId)
{
  return ProcessIdToSessionId(dwProcessId, pSessionId);
}
