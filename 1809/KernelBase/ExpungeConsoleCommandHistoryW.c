/*
 * XREFs of ExpungeConsoleCommandHistoryW @ 0x1800F3710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall ExpungeConsoleCommandHistoryW(LPWSTR ExeName)
{
  ExpungeConsoleCommandHistoryInternal((__int64)ExeName, 1);
}
