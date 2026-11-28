/*
 * XREFs of GetConsoleAliasesLengthW @ 0x18011E340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleAliasesLengthW(LPWSTR ExeName)
{
  return GetConsoleAliasesLengthInternal((__int64)ExeName, 1);
}
