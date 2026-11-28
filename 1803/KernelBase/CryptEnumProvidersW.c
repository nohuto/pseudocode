/*
 * XREFs of CryptEnumProvidersW @ 0x1800EE270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptEnumProvidersW(
        DWORD dwIndex,
        DWORD *pdwReserved,
        DWORD dwFlags,
        DWORD *pdwProvType,
        LPWSTR szProvName,
        DWORD *pcbProvName)
{
  if ( pcbProvName )
    *pcbProvName = 0;
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
