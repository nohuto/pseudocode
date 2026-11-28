/*
 * XREFs of GetConsoleCommandHistoryLengthW @ 0x18011E4E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleCommandHistoryLengthW(LPWSTR ExeName)
{
  return GetConsoleCommandHistoryLengthInternal((__int64)ExeName, 1);
}
