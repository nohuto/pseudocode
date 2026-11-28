/*
 * XREFs of RegSetKeyValueW @ 0x1800288D0
 * Callers:
 *     <none>
 * Callees:
 *     RegSetValueExW @ 0x18002AF30 (RegSetValueExW.c)
 *     RegCreateKeyExInternalW @ 0x18002B3E0 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x18002FCB0 (RegCloseKey.c)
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
  LSTATUS Key; // eax
  HKEY hKeya; // [rsp+78h] [rbp+10h]

  v8 = hKey;
  v9 = 0;
  if ( lpSubKey && *lpSubKey )
  {
    Key = RegCreateKeyExInternalW(hKey, lpSubKey, 0LL, 0LL);
    hKey = hKeya;
    v9 = Key;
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
