/*
 * XREFs of GetCurrentProcessId_0 @ 0x18001A190
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1801DCCC4 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetCurrentProcessId_0()
{
  return GetCurrentProcessId();
}
