/*
 * XREFs of RegSetKeyValueW @ 0x180037370
 * Callers:
 *     <none>
 * Callees:
 *     RegCreateKeyExInternalW @ 0x1800303C0 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x1800342F0 (RegCloseKey.c)
 *     RegSetValueExW @ 0x180034800 (RegSetValueExW.c)
 */

LSTATUS __stdcall RegSetKeyValueW(
        HKEY hKey,
        LPCWSTR lpSubKey,
        LPCWSTR lpValueName,
        DWORD dwType,
        LPCVOID lpData,
        DWORD cbData)
{
  HKEY v8; // rdi
  LSTATUS v9; // ebx
  LSTATUS v11; // eax
  HKEY hKeya; // [rsp+78h] [rbp+10h] BYREF

  v8 = hKey;
  v9 = 0;
  if ( lpSubKey && *lpSubKey )
  {
    v11 = RegCreateKeyExInternalW((__int64)hKey, lpSubKey, 0, 0LL, 0, 2u, 0LL, &hKeya, 0LL, 0LL);
    hKey = hKeya;
    v9 = v11;
  }
  else
  {
    hKeya = hKey;
  }
  if ( !v9 )
  {
    v9 = RegSetValueExW(hKey, lpValueName, 0, dwType, (const BYTE *)lpData, cbData);
    if ( hKeya != v8 )
      RegCloseKey(hKeya);
  }
  return v9;
}
