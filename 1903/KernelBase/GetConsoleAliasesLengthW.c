/*
 * XREFs of GetConsoleAliasesLengthW @ 0x1800F1B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleAliasesLengthW(LPWSTR ExeName)
{
  return GetConsoleAliasesLengthInternal((__int64)ExeName, 1);
}
