/*
 * XREFs of ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x18036B600
 * Callers:
 *     ?BeginInstall@CPackageInstallStateStore@@UEAAJPEBG0@Z @ 0x1803697C0 (-BeginInstall@CPackageInstallStateStore@@UEAAJPEBG0@Z.c)
 *     ?ClearInstallState@CPackageInstallStateStore@@UEAAJPEBG0@Z @ 0x180369900 (-ClearInstallState@CPackageInstallStateStore@@UEAAJPEBG0@Z.c)
 *     ?EndInstall@CPackageInstallStateStore@@UEAAJPEBG0J@Z @ 0x180369C10 (-EndInstall@CPackageInstallStateStore@@UEAAJPEBG0J@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x18036B9F0 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18004AD14 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180064398 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180066FAC (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180161D7C (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x180369FF0 (-InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z.c)
 *     ?_OpenUserKey@CPackageInstallStateStore@@AEAAJPEBGPEAPEAUHKEY__@@@Z @ 0x18036B524 (-_OpenUserKey@CPackageInstallStateStore@@AEAAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_ResourceIDForInstallState@CPackageInstallStateStore@@AEAAIW4PACKAGE_INSTALLATION_STATE@@W4STATE_CHANGE_REASON@1@@Z @ 0x18036B570 (-_ResourceIDForInstallState@CPackageInstallStateStore@@AEAAIW4PACKAGE_INSTALLATION_STATE@@W4STAT.c)
 *     McTemplateU0zzq @ 0x18036BD38 (McTemplateU0zzq.c)
 */

__int64 __fastcall CPackageInstallStateStore::_WriteInstallationState(
        __int64 a1,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        int a5,
        unsigned int a6,
        char a7,
        int a8)
{
  char v11; // r14
  char v12; // r12
  HKEY v13; // rcx
  int v14; // ebx
  LSTATUS v15; // eax
  LSTATUS DWORD; // eax
  unsigned int v17; // edi
  int v18; // eax
  LSTATUS v19; // eax
  unsigned int v20; // ecx
  int v21; // eax
  int v22; // eax
  int v23; // eax
  HKEY v24; // rcx
  unsigned int v25; // eax
  __int64 v26; // r8
  int v27; // edx
  int v28; // ecx
  HANDLE v29; // rcx
  unsigned int v31; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v32; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v33; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hkey; // [rsp+68h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v36[3]; // [rsp+78h] [rbp-88h] BYREF
  void **v37; // [rsp+90h] [rbp-70h] BYREF
  __int16 v38; // [rsp+98h] [rbp-68h]
  HANDLE hMutex; // [rsp+2A0h] [rbp+1A0h]
  char v40; // [rsp+2A8h] [rbp+1A8h]

  hMutex = 0LL;
  v40 = 0;
  v38 = 0;
  v37 = &CPerUserGlobalMutex::`vftable';
  v11 = 0;
  v12 = 0;
  v14 = CPerUserGlobalMutex::InitializeAndLock((WCHAR *)&v37, L"PkgInstallationStateStore", a2, 0xFFFFFFFF);
  if ( v14 < 0 )
  {
LABEL_42:
    memset(v36, 0, sizeof(v36));
    v25 = CPackageInstallStateStore::_ResourceIDForInstallState((__int64)v13, a4, a8);
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HINSTANCE)&_ImageBase,
           v25,
           v26,
           (const unsigned __int16 **)&hKey,
           (unsigned __int16 *)&v32)
      && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                v36,
                (__int64)hKey,
                (unsigned __int16)v32) >= 0
      && (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
    {
      McTemplateU0zzq(v28, v27, (_DWORD)a3, v36[0], v14);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v36);
    goto LABEL_47;
  }
  hKey = 0LL;
  v14 = CPackageInstallStateStore::_OpenUserKey((CPackageInstallStateStore *)v13, a2, &hKey);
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
      goto LABEL_36;
    DWORD = SHRegGetDWORD(hkey, a3, L"InstallState", &v32);
    v17 = 1;
    if ( a4 )
    {
      if ( DWORD < 0 || a4 != v32 && (!a7 || v32 == 1) )
      {
        v31 = a4;
        v11 = 1;
        v18 = _RegSetKeyValue(hkey, a3, L"InstallState", 4u, (BYTE *)&v31, 4u);
        v14 = v18;
        if ( v18 > 0 )
          v14 = (unsigned __int16)v18 | 0x80070000;
      }
      if ( v14 < 0 )
        goto LABEL_36;
      v19 = SHRegGetDWORD(hkey, L"InstallProgress", a3, &v31);
      v20 = v31;
      if ( v19 < 0 )
        v20 = 0;
      v31 = v20;
      if ( a6 != v20 && a4 != 2 && v32 != 2 )
      {
        v33 = a6;
        v12 = 1;
        v21 = _RegSetKeyValue(hkey, a3, L"InstallProgress", 4u, (BYTE *)&v33, 4u);
        goto LABEL_22;
      }
    }
    else if ( DWORD >= 0 )
    {
      v11 = 1;
      v21 = SHDeleteKeyW(hkey, a3);
LABEL_22:
      v14 = v21;
      if ( v21 > 0 )
        v14 = (unsigned __int16)v21 | 0x80070000;
    }
    if ( v14 >= 0 )
    {
      if ( a5 < 0 )
      {
        v33 = a5;
        v22 = _RegSetKeyValue(hkey, a3, L"ErrorDetail", 4u, (BYTE *)&v33, 4u);
        v14 = v22;
        if ( v22 > 0 )
          v14 = (unsigned __int16)v22 | 0x80070000;
      }
      if ( v14 >= 0 )
      {
        v14 = 1;
        if ( v11 || v12 )
        {
          if ( SHRegGetDWORD(
                 hKey,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
                 L"PackageListVersion",
                 &v31) >= 0
            && v31 != -1 )
          {
            v17 = v31 + 1;
          }
          v31 = v17;
          v33 = v17;
          v23 = _RegSetKeyValue(
                  hKey,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
                  L"PackageListVersion",
                  4u,
                  (BYTE *)&v33,
                  4u);
          v14 = v23;
          if ( v23 > 0 )
            v14 = (unsigned __int16)v23 | 0x80070000;
        }
      }
    }
LABEL_36:
    v24 = hkey;
    hkey = 0LL;
    if ( v24 )
      RegCloseKey(v24);
  }
  v13 = hKey;
  hKey = 0LL;
  if ( v13 )
    RegCloseKey(v13);
  if ( v14 < 0 || v11 )
    goto LABEL_42;
LABEL_47:
  v29 = hMutex;
  if ( hMutex )
  {
    if ( v40 )
    {
      ReleaseMutex(hMutex);
      v29 = hMutex;
      v40 = 0;
    }
    CloseHandle(v29);
  }
  return (unsigned int)v14;
}
