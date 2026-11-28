/*
 * XREFs of GetCurrentProcessId_0 @ 0x18011312F
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1800C8948 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetCurrentProcessId_0()
{
  return GetCurrentProcessId();
}
