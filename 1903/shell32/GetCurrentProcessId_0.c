/*
 * XREFs of GetCurrentProcessId_0 @ 0x180107037
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1800B785C (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetCurrentProcessId_0()
{
  return GetCurrentProcessId();
}
