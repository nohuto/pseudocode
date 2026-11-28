/*
 * XREFs of CryptGetDefaultProviderW @ 0x180103D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptGetDefaultProviderW(
        DWORD dwProvType,
        DWORD *pdwReserved,
        DWORD dwFlags,
        LPWSTR pszProvName,
        DWORD *pcbProvName)
{
  if ( pcbProvName )
    *pcbProvName = 0;
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
