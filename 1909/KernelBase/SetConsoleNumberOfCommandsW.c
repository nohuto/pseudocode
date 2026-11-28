/*
 * XREFs of SetConsoleNumberOfCommandsW @ 0x1800F1B00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetConsoleNumberOfCommandsW(DWORD Number, LPWSTR ExeName)
{
  return SetConsoleNumberOfCommandsInternal(Number, (__int64)ExeName, 1);
}
