/*
 * XREFs of GetNLSVersionEx @ 0x180078930
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18001AB10 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x18001B4D0 (GetNamedLocaleHashNode.c)
 *     GetNLSVersionHelper @ 0x180078980 (GetNLSVersionHelper.c)
 */

BOOL __stdcall GetNLSVersionEx(NLS_FUNCTION function, LPCWSTR lpLocaleName, LPNLSVERSIONINFOEX lpVersionInformation)
{
  __int64 NamedLocaleHashNode; // rax

  NamedLocaleHashNode = GetNamedLocaleHashNode(lpLocaleName, 0);
  if ( lpVersionInformation && NamedLocaleHashNode )
    return GetNLSVersionHelper(function, NamedLocaleHashNode, lpVersionInformation);
  SetLastError_0(0x57u);
  return 0;
}
