/*
 * XREFs of sub_1803FBFE0 @ 0x1803FBFE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040420 @ 0x180040420 (sub_180040420.c)
 *     sub_180062B8C @ 0x180062B8C (sub_180062B8C.c)
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180280810 @ 0x180280810 (sub_180280810.c)
 *     sub_1803FBF80 @ 0x1803FBF80 (sub_1803FBF80.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1803FBFE0(__int64 a1)
{
  _QWORD *v2; // rdi
  LSTATUS v3; // eax
  int v4; // ebx
  LSTATUS v5; // eax
  DWORD v6; // esi
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  _OWORD *v11; // rax
  HKEY v12; // rcx
  HANDLE v13; // rcx
  HKEY v14; // rcx
  HLOCAL hMem_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  DWORD pcchName[2]; // [rsp+48h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-B8h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp-B0h] BYREF
  int v20; // [rsp+60h] [rbp-A8h] BYREF
  int v21; // [rsp+64h] [rbp-A4h] BYREF
  __int64 (__fastcall **v22)(); // [rsp+68h] [rbp-A0h] BYREF
  __int16 v23; // [rsp+70h] [rbp-98h]
  HANDLE hMutex; // [rsp+278h] [rbp+170h]
  char v25; // [rsp+280h] [rbp+178h]
  WCHAR pszName[72]; // [rsp+288h] [rbp+180h] BYREF

  v2 = (_QWORD *)(a1 + 16);
  sub_180062B8C(a1 + 16);
  phkResult = 0LL;
  v3 = RegOpenCurrentUser(0x20019u, &phkResult);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 >= 0 )
  {
    hMutex = 0LL;
    v25 = 0;
    v23 = 0;
    v22 = off_1805C4EE8;
    v4 = sub_1803FBF80((__int64)&v22, (__int64)L"PkgInstallationStateStore", 0LL, 0xFFFFFFFF);
    if ( v4 >= 0 )
    {
      v4 = sub_180068D9C(
             phkResult,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
             L"PackageListVersion",
             &v21);
      if ( v4 < 0 )
      {
        if ( v4 == -2147024894 )
          v4 = 0;
      }
      else
      {
        hkey = 0LL;
        v5 = RegOpenKeyExW(
               phkResult,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
               0,
               0x20019u,
               &hkey);
        v4 = v5;
        if ( v5 > 0 )
          v4 = (unsigned __int16)v5 | 0x80070000;
        if ( v4 < 0 )
        {
          if ( v4 == -2147024894 )
            v4 = 0;
        }
        else
        {
          v6 = 0;
          pcchName[0] = 65;
          do
          {
            if ( SHEnumKeyExW(hkey, v6, pszName, pcchName) )
              break;
            v4 = sub_180068D9C(hkey, pszName, L"InstallState", &v20);
            if ( v4 >= 0 )
            {
              hMem_8[0] = 0LL;
              LODWORD(hMem_8[1]) = 0;
              v9 = -1LL;
              do
                ++v9;
              while ( pszName[v9] );
              v4 = sub_180040420(v8, v7, pszName, v9, 1LL, (char **)hMem_8);
              if ( v4 >= 0 )
              {
                LODWORD(hMem_8[1]) = v20;
                v4 = 0;
                v10 = v2[1];
                if ( v10 != v2[3] || (v4 = sub_180280810((__int64)v2, v10 + 1), v4 >= 0) )
                {
                  v11 = (_OWORD *)(*v2 + 16 * v2[1]++);
                  if ( v11 )
                    *v11 = *(_OWORD *)hMem_8;
                }
                if ( v4 < 0 )
                  LocalFree(hMem_8[0]);
              }
            }
            pcchName[0] = 65;
            ++v6;
          }
          while ( v4 >= 0 );
          if ( v4 >= 0 )
            *(_DWORD *)(a1 + 48) = v21;
        }
        v12 = hkey;
        hkey = 0LL;
        if ( v12 )
          RegCloseKey(v12);
      }
    }
    v13 = hMutex;
    if ( hMutex )
    {
      if ( v25 )
      {
        ReleaseMutex(hMutex);
        v25 = 0;
        v13 = hMutex;
      }
      CloseHandle(v13);
    }
  }
  v14 = phkResult;
  phkResult = 0LL;
  if ( v14 )
    RegCloseKey(v14);
  return (unsigned int)v4;
}
