/*
 * XREFs of GetConsoleAliasesA @ 0x1800F19F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleAliasesA(LPSTR AliasBuffer, DWORD AliasBufferLength, LPSTR ExeName)
{
  return GetConsoleAliasesInternal(AliasBuffer, AliasBufferLength, ExeName, 0LL);
}
