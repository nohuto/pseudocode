/*
 * XREFs of RegDeleteKeyValueA @ 0x1800C1C50
 * Callers:
 *     <none>
 * Callees:
 *     RegOpenKeyExInternalA @ 0x18002E700 (RegOpenKeyExInternalA.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     RegDeleteValueA @ 0x180055C30 (RegDeleteValueA.c)
 */

LSTATUS __stdcall RegDeleteKeyValueA(HKEY hKey, LPCSTR lpSubKey, LPCSTR lpValueName)
{
  LSTATUS v4; // ebx
  HKEY hKeya; // [rsp+58h] [rbp+20h] BYREF

  v4 = RegOpenKeyExInternalA(hKey, lpSubKey, 0, 2u, (__int64)&hKeya, 0LL);
  if ( !v4 )
  {
    v4 = RegDeleteValueA(hKeya, lpValueName);
    RegCloseKey(hKeya);
  }
  return v4;
}
