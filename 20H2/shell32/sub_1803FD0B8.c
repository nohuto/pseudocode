/*
 * XREFs of sub_1803FD0B8 @ 0x1803FD0B8
 * Callers:
 *     sub_1803FBAD0 @ 0x1803FBAD0 (sub_1803FBAD0.c)
 *     sub_1803FBCA0 @ 0x1803FBCA0 (sub_1803FBCA0.c)
 *     sub_1803FC400 @ 0x1803FC400 (sub_1803FC400.c)
 *     sub_1803FC540 @ 0x1803FC540 (sub_1803FC540.c)
 *     sub_1803FC5A0 @ 0x1803FC5A0 (sub_1803FC5A0.c)
 *     sub_1803FC950 @ 0x1803FC950 (sub_1803FC950.c)
 *     sub_1803FCA90 @ 0x1803FCA90 (sub_1803FCA90.c)
 * Callees:
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803FBF80 @ 0x1803FBF80 (sub_1803FBF80.c)
 *     sub_1803FD7D0 @ 0x1803FD7D0 (sub_1803FD7D0.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1803FD0B8(__int64 a1, __int64 a2, const WCHAR *a3)
{
  __int64 v4; // rcx
  LSTATUS v5; // eax
  bool v6; // sf
  HKEY v7; // rcx
  HKEY v8; // rcx
  unsigned int v9; // ebx
  HANDLE v10; // rcx
  unsigned int v12; // [rsp+30h] [rbp-D0h] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-C8h] BYREF
  HKEY hKey[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 (__fastcall **v15)(); // [rsp+50h] [rbp-B0h] BYREF
  __int16 v16; // [rsp+58h] [rbp-A8h]
  HANDLE hMutex; // [rsp+260h] [rbp+160h]
  char v18; // [rsp+268h] [rbp+168h]

  v12 = 0;
  hMutex = 0LL;
  v18 = 0;
  v16 = 0;
  v15 = off_1805C4EE8;
  if ( (int)sub_1803FBF80((__int64)&v15, (__int64)L"PkgInstallationStateStore", 0LL, 0xFFFFFFFF) >= 0 )
  {
    hKey[0] = 0LL;
    if ( (int)sub_1803FD7D0(v4, 0LL, hKey) >= 0 )
    {
      phkResult = 0LL;
      v5 = RegOpenKeyExW(
             hKey[0],
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
             0,
             0x20019u,
             &phkResult);
      v6 = v5 < 0;
      if ( v5 > 0 )
        v6 = 1;
      if ( !v6 )
        sub_180068D9C(phkResult, a3, L"InstallState", &v12);
      v7 = phkResult;
      phkResult = 0LL;
      if ( v7 )
        RegCloseKey(v7);
    }
    v8 = hKey[0];
    hKey[0] = 0LL;
    if ( v8 )
      RegCloseKey(v8);
  }
  v9 = v12;
  v10 = hMutex;
  if ( hMutex )
  {
    if ( v18 )
    {
      ReleaseMutex(hMutex);
      v18 = 0;
      v10 = hMutex;
    }
    CloseHandle(v10);
  }
  return v9;
}
