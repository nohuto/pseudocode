/*
 * XREFs of GetCurrentProcessId_0 @ 0x18010E6C7
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x180084C78 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetCurrentProcessId_0()
{
  return GetCurrentProcessId();
}
