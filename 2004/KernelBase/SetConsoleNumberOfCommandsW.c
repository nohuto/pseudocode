/*
 * XREFs of SetConsoleNumberOfCommandsW @ 0x1800FC3D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetConsoleNumberOfCommandsW(DWORD Number, LPWSTR ExeName)
{
  return SetConsoleNumberOfCommandsInternal(Number, (__int64)ExeName, 1);
}
