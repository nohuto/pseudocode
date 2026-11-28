/*
 * XREFs of SetConsoleNumberOfCommandsA @ 0x1800BC0F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetConsoleNumberOfCommandsA(DWORD Number, LPSTR ExeName)
{
  return SetConsoleNumberOfCommandsInternal(Number, ExeName, 0LL);
}
