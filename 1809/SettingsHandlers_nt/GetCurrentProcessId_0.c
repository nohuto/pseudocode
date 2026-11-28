/*
 * XREFs of GetCurrentProcessId_0 @ 0x180019D24
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x18020A2D4 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetCurrentProcessId_0()
{
  return GetCurrentProcessId();
}
