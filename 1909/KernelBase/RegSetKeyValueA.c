/*
 * XREFs of RegSetKeyValueA @ 0x1800D5DF0
 * Callers:
 *     <none>
 * Callees:
 *     RegCreateKeyExInternalA @ 0x180010180 (RegCreateKeyExInternalA.c)
 *     RegCloseKey @ 0x180033D90 (RegCloseKey.c)
 *     RegSetValueExA @ 0x180080050 (RegSetValueExA.c)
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
  LSTATUS v10; // eax
  HKEY hKeya; // [rsp+68h] [rbp+10h] BYREF

  v6 = 0;
  v9 = hKey;
  if ( lpSubKey && *lpSubKey )
  {
    v10 = RegCreateKeyExInternalA((__int64)hKey, lpSubKey, 0, 0LL, 0, 2u, 0LL, &hKeya, 0LL, 0LL);
    hKey = hKeya;
    v6 = v10;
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
