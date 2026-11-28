/*
 * XREFs of GetConsoleCommandHistoryW @ 0x1800F1D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
DWORD __stdcall GetConsoleCommandHistoryW(LPWSTR Commands, DWORD CommandBufferLength, LPWSTR ExeName)
{
  return GetConsoleCommandHistoryInternal((__int64)Commands, *(__int64 *)&CommandBufferLength, (__int64)ExeName, 1);
}
