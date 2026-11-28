/*
 * XREFs of GetCurrentProcessId_0 @ 0x18001A1F0
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1801DD9F4 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetCurrentProcessId_0()
{
  return GetCurrentProcessId();
}
