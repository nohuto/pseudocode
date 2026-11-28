/*
 * XREFs of GetConsoleCommandHistoryLengthA @ 0x1800FBEA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleCommandHistoryLengthA(LPSTR ExeName)
{
  return GetConsoleCommandHistoryLengthInternal(ExeName, 0LL);
}
