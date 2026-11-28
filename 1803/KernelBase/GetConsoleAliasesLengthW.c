/*
 * XREFs of GetConsoleAliasesLengthW @ 0x1800BBCA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleAliasesLengthW(LPWSTR ExeName)
{
  return GetConsoleAliasesLengthInternal((__int64)ExeName, 1);
}
