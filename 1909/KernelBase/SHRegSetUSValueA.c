/*
 * XREFs of SHRegSetUSValueA @ 0x1800D4AD0
 * Callers:
 *     <none>
 * Callees:
 *     SHRegCloseUSKey @ 0x180036E90 (SHRegCloseUSKey.c)
 *     SHRegCreateUSKeyA @ 0x1800BF170 (SHRegCreateUSKeyA.c)
 *     SHRegWriteUSValueA @ 0x1800D4B60 (SHRegWriteUSValueA.c)
 */

LSTATUS __stdcall SHRegSetUSValueA(
        LPCSTR pszSubKey,
        LPCSTR pszValue,
        DWORD dwType,
        const void *pvData,
        DWORD cbData,
        DWORD dwFlags)
{
  LSTATUS v9; // ebx
  HUSKEY hUSKey; // [rsp+30h] [rbp-18h] BYREF

  v9 = SHRegCreateUSKeyA(pszSubKey, 3u, 0LL, &hUSKey, dwFlags);
  if ( !v9 )
  {
    v9 = SHRegWriteUSValueA(hUSKey, pszValue, dwType, pvData, cbData, dwFlags);
    SHRegCloseUSKey(hUSKey);
  }
  return v9;
}
