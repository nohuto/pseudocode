/*
 * XREFs of sub_1803FD8C4 @ 0x1803FD8C4
 * Callers:
 *     sub_1803FB6B0 @ 0x1803FB6B0 (sub_1803FB6B0.c)
 *     sub_1803FB800 @ 0x1803FB800 (sub_1803FB800.c)
 *     sub_1803FBB50 @ 0x1803FBB50 (sub_1803FBB50.c)
 *     sub_1803FDC8C @ 0x1803FDC8C (sub_1803FDC8C.c)
 * Callees:
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800C9634 @ 0x1800C9634 (sub_1800C9634.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801C62A8 @ 0x1801C62A8 (sub_1801C62A8.c)
 *     sub_1803FBF80 @ 0x1803FBF80 (sub_1803FBF80.c)
 *     sub_1803FD7D0 @ 0x1803FD7D0 (sub_1803FD7D0.c)
 *     sub_1803FD82C @ 0x1803FD82C (sub_1803FD82C.c)
 *     sub_1803FE028 @ 0x1803FE028 (sub_1803FE028.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_1803FD8C4(__int64 a1, void *a2, const WCHAR *a3, int a4, int a5, int a6, char a7, int a8)
{
  char v11; // r15
  char v12; // r12
  HKEY v13; // rcx
  int v14; // ebx
  LSTATUS v15; // eax
  LSTATUS v16; // eax
  LSTATUS v17; // eax
  int v18; // ecx
  LSTATUS v19; // eax
  int v20; // r9d
  HKEY v21; // rcx
  unsigned int v22; // eax
  __int64 v23; // r8
  int v24; // edx
  int v25; // ecx
  HANDLE v26; // rcx
  int v28; // [rsp+50h] [rbp-B0h] BYREF
  int v29; // [rsp+54h] [rbp-ACh] BYREF
  HKEY hkey; // [rsp+58h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v32[3]; // [rsp+68h] [rbp-98h] BYREF
  __int64 (__fastcall **v33)(); // [rsp+80h] [rbp-80h] BYREF
  __int16 v34; // [rsp+88h] [rbp-78h]
  HANDLE hMutex; // [rsp+290h] [rbp+190h]
  char v36; // [rsp+298h] [rbp+198h]

  v11 = 0;
  v12 = 0;
  hMutex = 0LL;
  v36 = 0;
  v34 = 0;
  v33 = off_1805C4EE8;
  v14 = sub_1803FBF80((__int64)&v33, (__int64)L"PkgInstallationStateStore", a2, 0xFFFFFFFF);
  if ( v14 < 0 )
  {
LABEL_39:
    v22 = sub_1803FD82C((__int64)v13, a4, a8);
    memset(v32, 0, sizeof(v32));
    if ( sub_1801C62A8((HMODULE)&_ImageBase, v22, v23, (const WCHAR **)&hKey, &v28)
      && (int)sub_180064BA0((__int64)v32, (__int64)hKey, (unsigned __int16)v28) >= 0
      && (qword_1806DA480 & 0x10000) != 0 )
    {
      sub_1803FE028(v25, v24, (_DWORD)a3, v32[0], v14);
    }
    sub_1800B14A0((__int64)v32);
    goto LABEL_44;
  }
  hKey = 0LL;
  v14 = sub_1803FD7D0((__int64)v13, (const WCHAR *)a2, &hKey);
  if ( v14 >= 0 )
  {
    hkey = 0LL;
    v15 = RegCreateKeyExW(
            hKey,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
            0,
            0LL,
            0,
            0x2001Fu,
            0LL,
            &hkey,
            0LL);
    v14 = v15;
    if ( v15 > 0 )
      v14 = (unsigned __int16)v15 | 0x80070000;
    if ( v14 < 0 )
      goto LABEL_33;
    v16 = sub_180068D9C(hkey, a3, L"InstallState", &v28);
    if ( a4 )
    {
      if ( v16 < 0 || a4 != v28 && (!a7 || v28 == 1) )
      {
        v11 = 1;
        v14 = sub_1800C9634(hkey, a3, L"InstallState", a4);
      }
      if ( v14 < 0 )
        goto LABEL_33;
      v17 = sub_180068D9C(hkey, L"InstallProgress", a3, &v29);
      v18 = v29;
      if ( v17 < 0 )
        v18 = 0;
      v29 = v18;
      if ( a6 != v18 && a4 != 2 && v28 != 2 )
      {
        v12 = 1;
        v14 = sub_1800C9634(hkey, a3, L"InstallProgress", a6);
      }
    }
    else if ( v16 >= 0 )
    {
      v11 = 1;
      v19 = SHDeleteKeyW(hkey, a3);
      v14 = v19;
      if ( v19 > 0 )
        v14 = (unsigned __int16)v19 | 0x80070000;
    }
    if ( v14 >= 0 )
    {
      if ( a5 < 0 )
        v14 = sub_1800C9634(hkey, a3, L"ErrorDetail", a5);
      if ( v14 >= 0 )
      {
        v14 = 1;
        if ( v11 || v12 )
        {
          if ( sub_180068D9C(
                 hKey,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
                 L"PackageListVersion",
                 &v29) < 0
            || v29 == -1 )
          {
            v20 = 1;
          }
          else
          {
            v20 = v29 + 1;
          }
          v29 = v20;
          v14 = sub_1800C9634(
                  hKey,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
                  L"PackageListVersion",
                  v20);
        }
      }
    }
LABEL_33:
    v21 = hkey;
    hkey = 0LL;
    if ( v21 )
      RegCloseKey(v21);
  }
  v13 = hKey;
  hKey = 0LL;
  if ( v13 )
    RegCloseKey(v13);
  if ( v14 < 0 || v11 )
    goto LABEL_39;
LABEL_44:
  v26 = hMutex;
  if ( hMutex )
  {
    if ( v36 )
    {
      ReleaseMutex(hMutex);
      v36 = 0;
      v26 = hMutex;
    }
    CloseHandle(v26);
  }
  return (unsigned int)v14;
}
