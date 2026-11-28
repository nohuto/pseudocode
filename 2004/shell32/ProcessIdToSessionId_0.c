/*
 * XREFs of ProcessIdToSessionId_0 @ 0x1801136D4
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1800C8948 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ProcessIdToSessionId_0(DWORD dwProcessId, DWORD *pSessionId)
{
  return ProcessIdToSessionId(dwProcessId, pSessionId);
}
