/*
 * XREFs of SetConsoleNumberOfCommandsA @ 0x1800F4040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetConsoleNumberOfCommandsA(DWORD Number, LPSTR ExeName)
{
  return SetConsoleNumberOfCommandsInternal(Number, ExeName, 0LL);
}
