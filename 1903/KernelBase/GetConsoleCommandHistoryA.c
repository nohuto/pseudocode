/*
 * XREFs of GetConsoleCommandHistoryA @ 0x1800F1B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleCommandHistoryA(LPSTR Commands, DWORD CommandBufferLength, LPSTR ExeName)
{
  return GetConsoleCommandHistoryInternal(Commands, CommandBufferLength, ExeName, 0LL);
}
