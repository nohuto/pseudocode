/*
 * XREFs of GetCurrentProcessId_0 @ 0x1801074A7
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1800C5F60 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetCurrentProcessId_0()
{
  return GetCurrentProcessId();
}
