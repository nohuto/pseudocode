/*
 * XREFs of GetNLSVersionEx @ 0x1800797A0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180035530 (GetNamedLocaleHashNode.c)
 *     GetNLSVersionHelper @ 0x1800797EC (GetNLSVersionHelper.c)
 */

BOOL __stdcall GetNLSVersionEx(NLS_FUNCTION function, LPCWSTR lpLocaleName, LPNLSVERSIONINFOEX lpVersionInformation)
{
  unsigned int *NamedLocaleHashNode; // rax

  NamedLocaleHashNode = GetNamedLocaleHashNode((char *)lpLocaleName, 0);
  if ( lpVersionInformation && NamedLocaleHashNode )
    return GetNLSVersionHelper(function, NamedLocaleHashNode, lpVersionInformation);
  SetLastError_0(0x57u);
  return 0;
}
