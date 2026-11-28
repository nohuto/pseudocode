/*
 * XREFs of DllInstall @ 0x1802591B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     SHGetSetSettings @ 0x18008D560 (SHGetSetSettings.c)
 *     sub_1800C9634 @ 0x1800C9634 (sub_1800C9634.c)
 *     sub_1800CD7C8 @ 0x1800CD7C8 (sub_1800CD7C8.c)
 *     sub_180106690 @ 0x180106690 (sub_180106690.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180256464 @ 0x180256464 (sub_180256464.c)
 *     sub_180256A78 @ 0x180256A78 (sub_180256A78.c)
 *     sub_180257A94 @ 0x180257A94 (sub_180257A94.c)
 *     sub_1802585B0 @ 0x1802585B0 (sub_1802585B0.c)
 *     sub_18025877C @ 0x18025877C (sub_18025877C.c)
 *     sub_18025899C @ 0x18025899C (sub_18025899C.c)
 *     sub_180258BE8 @ 0x180258BE8 (sub_180258BE8.c)
 *     sub_180258DD0 @ 0x180258DD0 (sub_180258DD0.c)
 *     sub_180258EF0 @ 0x180258EF0 (sub_180258EF0.c)
 */

HRESULT __stdcall DllInstall(BOOL bInstall, PCWSTR pszCmdLine)
{
  int v3; // eax
  HRESULT v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  HKEY v7; // rax
  HKEY v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  HKEY hKey; // [rsp+30h] [rbp-50h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-48h] BYREF
  _NT_PRODUCT_TYPE ProductType; // [rsp+40h] [rbp-40h] BYREF
  int v16; // [rsp+44h] [rbp-3Ch] BYREF
  int v17; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v18[4]; // [rsp+4Ch] [rbp-34h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v19; // [rsp+50h] [rbp-30h] BYREF

  if ( !bInstall )
    return -2147467263;
  ProductType = NtProductWinNt;
  RtlGetNtProductType(&ProductType);
  if ( !pszCmdLine || StrCmpICW(pszCmdLine, L"U") )
  {
    v11 = sub_180257A94();
    v4 = 0;
    if ( v11 < 0 )
      v4 = v11;
    SHPrepareKnownFoldersCommon();
  }
  else
  {
    sub_180258EF0();
    if ( GetSystemMetrics(86) )
    {
      v17 = 0;
      v16 = 4;
      if ( (unsigned int)SKGetValueW(1LL, L"Advanced", L"AutoCheckSelect", 0LL, &v17, &v16, (_DWORD)hKey) )
      {
        *((_DWORD *)&v19 + 7) |= 8u;
        SHGetSetSettings(&v19, 0x800000u, 1);
      }
      if ( !RegOpenKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
              0,
              0x20019u,
              &hKey) )
      {
        if ( RegQueryValueExW(hKey, L"MenuDropAlignment", 0LL, 0LL, 0LL, 0LL) == 2 )
        {
          v3 = sub_1800CD7C8();
          SystemParametersInfoW(0x1Cu, v3 == 0, 0LL, 3u);
        }
        RegCloseKey(hKey);
      }
    }
    SHPrepareKnownFoldersUser();
    v4 = CoCreateInstance(&stru_18064FFB8, 0LL, 1u, &stru_18062C6F0, &ppv);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 32LL))(ppv);
      if ( v4 >= 0 )
        v4 = sub_180256464(v6, v5);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    if ( v4 >= 0 )
      v4 = 0;
    LODWORD(v7) = PathIsRootW_0((LPCWSTR)0x5021);
    v8 = v7;
    if ( v7 )
    {
      SHDeleteKeyA(v7, 0LL);
      RegCloseKey(v8);
    }
    sub_1802585B0();
    sub_18025899C();
    sub_180258BE8();
    sub_18025877C();
    if ( !(unsigned int)sub_180106690() )
      sub_180258DD0();
    sub_180256A78(v10, v9);
    if ( sub_180068D9C(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
           L"PackageListVersion",
           v18) < 0 )
      sub_1800C9634(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
        L"PackageListVersion",
        0);
  }
  return v4;
}
