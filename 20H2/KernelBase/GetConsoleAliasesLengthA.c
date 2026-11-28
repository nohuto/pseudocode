/*
 * XREFs of GetConsoleAliasesLengthA @ 0x18011E290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleAliasesLengthA(LPSTR ExeName)
{
  return GetConsoleAliasesLengthInternal(ExeName, 0LL);
}
