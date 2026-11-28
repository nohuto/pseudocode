/*
 * XREFs of sub_14002B8F0 @ 0x14002B8F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 sub_14002B8F0()
{
  bool v0; // bl
  DWORD cSubKeys; // [rsp+78h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+80h] [rbp+18h] BYREF

  v0 = 0;
  hKey = 0LL;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\AssignedAccessConfiguration\\GroupConfigs",
          0,
          0x20019u,
          &hKey) )
  {
    cSubKeys = 0;
    if ( !RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL) )
      v0 = cSubKeys != 0;
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v0;
}
