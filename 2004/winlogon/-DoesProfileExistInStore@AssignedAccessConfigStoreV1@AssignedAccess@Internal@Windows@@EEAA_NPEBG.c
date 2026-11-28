/*
 * XREFs of ?DoesProfileExistInStore@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@EEAA_NPEBG@Z @ 0x140027C00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x14000F334 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x140027E90 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 */

char __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::DoesProfileExistInStore(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *this,
        const WCHAR *a2)
{
  __int64 v2; // r8
  HKEY v4; // rbx
  WCHAR *v5; // rbx
  HKEY v6; // rcx
  DWORD LastError; // edi
  LPCWSTR lpSubKey[7]; // [rsp+30h] [rbp-38h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+8h] BYREF
  HKEY phkResult; // [rsp+80h] [rbp+18h] BYREF

  v2 = *((_QWORD *)this + 1);
  hKey = 0LL;
  memset(lpSubKey, 0, 24);
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              lpSubKey,
              L"%s\\%s",
              v2,
              L"Configs") < 0 )
    goto LABEL_17;
  v4 = hKey;
  if ( hKey )
  {
    LastError = GetLastError();
    RegCloseKey(v4);
    SetLastError(LastError);
  }
  v5 = (WCHAR *)lpSubKey[0];
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey[0], 0, 0x20019u, &hKey) )
  {
LABEL_17:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
    v6 = hKey;
    if ( !hKey )
      return 0;
LABEL_18:
    RegCloseKey(v6);
    return 0;
  }
  phkResult = 0LL;
  if ( RegOpenKeyExW(hKey, a2, 0, 0x20019u, &phkResult) )
  {
    if ( phkResult )
      RegCloseKey(phkResult);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
    v6 = hKey;
    if ( !hKey )
      return 0;
    goto LABEL_18;
  }
  if ( phkResult )
    RegCloseKey(phkResult);
  if ( v5 )
    CoTaskMemFree(v5);
  if ( hKey )
    RegCloseKey(hKey);
  return 1;
}
