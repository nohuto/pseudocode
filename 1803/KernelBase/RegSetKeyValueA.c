/*
 * XREFs of RegSetKeyValueA @ 0x1800C1CB0
 * Callers:
 *     <none>
 * Callees:
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     RegSetValueExA @ 0x180055CE0 (RegSetValueExA.c)
 *     RegCreateKeyExInternalA @ 0x180056470 (RegCreateKeyExInternalA.c)
 */

LSTATUS __stdcall RegSetKeyValueA(
        HKEY hKey,
        LPCSTR lpSubKey,
        LPCSTR lpValueName,
        DWORD dwType,
        LPCVOID lpData,
        DWORD cbData)
{
  LSTATUS v6; // ebx
  HKEY v9; // rdi
  LSTATUS Key; // eax
  HKEY hKeya; // [rsp+68h] [rbp+10h] BYREF

  v6 = 0;
  v9 = hKey;
  if ( lpSubKey && *lpSubKey )
  {
    Key = RegCreateKeyExInternalA(hKey, lpSubKey, 0, 0LL, 0, 2u, 0LL, (HANDLE *)&hKeya, 0LL, 0LL);
    hKey = hKeya;
    v6 = Key;
  }
  else
  {
    hKeya = hKey;
  }
  if ( !v6 )
  {
    v6 = RegSetValueExA(hKey, lpValueName, 0, dwType, (const BYTE *)lpData, cbData);
    if ( hKeya != v9 )
      RegCloseKey(hKeya);
  }
  return v6;
}
