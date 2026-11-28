/*
 * XREFs of ProcessIdToSessionId_0 @ 0x180107594
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1800B785C (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ProcessIdToSessionId_0(DWORD dwProcessId, DWORD *pSessionId)
{
  return ProcessIdToSessionId(dwProcessId, pSessionId);
}
