/*
 * XREFs of GetNLSVersionEx @ 0x180077AD0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x18003A840 (GetNamedLocaleHashNode.c)
 *     GetNLSVersionHelper @ 0x180077B1C (GetNLSVersionHelper.c)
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
