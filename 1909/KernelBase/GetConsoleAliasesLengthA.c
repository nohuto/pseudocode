/*
 * XREFs of GetConsoleAliasesLengthA @ 0x1800F1490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleAliasesLengthA(LPSTR ExeName)
{
  return GetConsoleAliasesLengthInternal(ExeName, 0LL);
}
