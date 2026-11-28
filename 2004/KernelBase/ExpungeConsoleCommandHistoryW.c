/*
 * XREFs of ExpungeConsoleCommandHistoryW @ 0x1800FB9E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall ExpungeConsoleCommandHistoryW(LPWSTR ExeName)
{
  ExpungeConsoleCommandHistoryInternal((__int64)ExeName, 1);
}
