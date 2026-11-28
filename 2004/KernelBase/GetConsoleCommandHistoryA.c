/*
 * XREFs of GetConsoleCommandHistoryA @ 0x1800FBE30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleCommandHistoryA(LPSTR Commands, DWORD CommandBufferLength, LPSTR ExeName)
{
  return GetConsoleCommandHistoryInternal(Commands, CommandBufferLength, ExeName, 0LL);
}
