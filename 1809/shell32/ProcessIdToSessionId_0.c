/*
 * XREFs of ProcessIdToSessionId_0 @ 0x18010EC2F
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x180084C78 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ProcessIdToSessionId_0(DWORD dwProcessId, DWORD *pSessionId)
{
  return ProcessIdToSessionId(dwProcessId, pSessionId);
}
