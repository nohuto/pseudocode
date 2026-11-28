/*
 * XREFs of ?DoesProfileExistInStore@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@EEAA_NPEBG@Z @ 0x14001CA90
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x14001CCE0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14005809C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

_BOOL8 __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::DoesProfileExistInStore(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *this,
        const WCHAR *a2)
{
  __int64 v2; // r8
  int v4; // eax
  HKEY v5; // rbx
  WCHAR *v6; // rbx
  bool v7; // di
  DWORD LastError; // edi
  int phkResult; // [rsp+20h] [rbp-48h]
  LPCWSTR lpSubKey[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  HKEY hKey; // [rsp+70h] [rbp+8h] BYREF
  HKEY v14; // [rsp+80h] [rbp+18h] BYREF

  v2 = *((_QWORD *)this + 1);
  hKey = 0LL;
  memset(lpSubKey, 0, 24);
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         lpSubKey,
         L"%s\\%s",
         v2,
         L"Configs");
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x65,
      (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfigstore.cpp",
      (const char *)(unsigned int)v4,
      phkResult);
    v6 = (WCHAR *)lpSubKey[0];
    v7 = 1;
  }
  else
  {
    v5 = hKey;
    if ( hKey )
    {
      LastError = GetLastError();
      RegCloseKey(v5);
      SetLastError(LastError);
    }
    v6 = (WCHAR *)lpSubKey[0];
    if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey[0], 0, 0x20019u, &hKey) )
    {
      v7 = 0;
    }
    else
    {
      v14 = 0LL;
      v7 = RegOpenKeyExW(hKey, a2, 0, 0x20019u, &v14) == 0;
      if ( v14 )
        RegCloseKey(v14);
    }
  }
  if ( v6 )
    CoTaskMemFree(v6);
  if ( hKey )
    RegCloseKey(hKey);
  return v7;
}
