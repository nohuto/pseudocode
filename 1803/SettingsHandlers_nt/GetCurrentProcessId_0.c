/*
 * XREFs of GetCurrentProcessId_0 @ 0x180019654
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x180209050 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetCurrentProcessId_0()
{
  return GetCurrentProcessId();
}
