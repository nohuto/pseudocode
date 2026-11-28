/*
 * XREFs of IsValidNLSVersion @ 0x1800FA140
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18001C180 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x18001CB40 (GetNamedLocaleHashNode.c)
 *     GetSortNode @ 0x1800235E0 (GetSortNode.c)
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
    SortNode = GetSortNode((unsigned __int16 *)lpLocaleName, (__int64)lpVersionInformation, 0LL);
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
