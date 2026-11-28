/*
 * XREFs of IsValidNLSVersion @ 0x1800BA6A0
 * Callers:
 *     <none>
 * Callees:
 *     GetNamedLocaleHashNode @ 0x18000C740 (GetNamedLocaleHashNode.c)
 *     GetSortNode @ 0x180011F20 (GetSortNode.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 */

DWORD __cdecl IsValidNLSVersion(NLS_FUNCTION function, LPCWSTR lpLocaleName, LPNLSVERSIONINFOEX lpVersionInformation)
{
  _DWORD *SortNode; // rax
  DWORD v6; // ecx

  if ( function == 1
    && lpVersionInformation
    && (lpVersionInformation->dwNLSVersionInfoSize == 12 || lpVersionInformation->dwNLSVersionInfoSize == 32)
    && GetNamedLocaleHashNode(lpLocaleName, 0) )
  {
    SortNode = GetSortNode((unsigned __int16 *)lpLocaleName, (__int64 *)lpVersionInformation, 0LL);
    if ( SortNode )
      return SortNode[54];
    v6 = 0;
  }
  else
  {
    v6 = 87;
  }
  SetLastError_0(v6);
  return 0;
}
