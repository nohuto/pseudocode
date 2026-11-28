/*
 * XREFs of SHRegSetUSValueW @ 0x1800D24B0
 * Callers:
 *     <none>
 * Callees:
 *     SHRegCloseUSKey @ 0x180036E90 (SHRegCloseUSKey.c)
 *     SHRegWriteUSValueW @ 0x1800747F0 (SHRegWriteUSValueW.c)
 *     SHRegCreateUSKeyW @ 0x180078B20 (SHRegCreateUSKeyW.c)
 */

LSTATUS __stdcall SHRegSetUSValueW(
        LPCWSTR pwzSubKey,
        LPCWSTR pwzValue,
        DWORD dwType,
        const void *pvData,
        DWORD cbData,
        DWORD dwFlags)
{
  LSTATUS v9; // ebx
  HUSKEY hUSKey; // [rsp+30h] [rbp-18h] BYREF

  v9 = SHRegCreateUSKeyW(pwzSubKey, 3u, 0LL, &hUSKey, dwFlags);
  if ( !v9 )
  {
    v9 = SHRegWriteUSValueW(hUSKey, pwzValue, dwType, pvData, cbData, dwFlags);
    SHRegCloseUSKey(hUSKey);
  }
  return v9;
}
