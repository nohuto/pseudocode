/*
 * XREFs of GetCurrentProcessId_0 @ 0x1800DFB51
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1804BC600 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetCurrentProcessId_0()
{
  return GetCurrentProcessId();
}
