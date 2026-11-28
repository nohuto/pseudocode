/*
 * XREFs of ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x1803FCEE4
 * Callers:
 *     ?BeginInstall@CPackageInstallStateStore@@UEAAJPEBG0@Z @ 0x1803FACD0 (-BeginInstall@CPackageInstallStateStore@@UEAAJPEBG0@Z.c)
 *     ?ClearInstallState@CPackageInstallStateStore@@UEAAJPEBG0@Z @ 0x1803FAE20 (-ClearInstallState@CPackageInstallStateStore@@UEAAJPEBG0@Z.c)
 *     ?EndInstall@CPackageInstallStateStore@@UEAAJPEBG0J@Z @ 0x1803FB170 (-EndInstall@CPackageInstallStateStore@@UEAAJPEBG0J@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x1803FD2AC (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007D0BC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180083F88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800BF114 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801C5308 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x1803FB5A0 (-InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z.c)
 *     ?_OpenUserKey@CPackageInstallStateStore@@AEAAJPEBGPEAPEAUHKEY__@@@Z @ 0x1803FCDF0 (-_OpenUserKey@CPackageInstallStateStore@@AEAAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_ResourceIDForInstallState@CPackageInstallStateStore@@AEAAIW4PACKAGE_INSTALLATION_STATE@@W4STATE_CHANGE_REASON@1@@Z @ 0x1803FCE4C (-_ResourceIDForInstallState@CPackageInstallStateStore@@AEAAIW4PACKAGE_INSTALLATION_STATE@@W4STAT.c)
 *     McTemplateU0zzq_EtwEventWriteTransfer @ 0x1803FD648 (McTemplateU0zzq_EtwEventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CPackageInstallStateStore::_WriteInstallationState(
        __int64 a1,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        signed int a5,
        unsigned int a6,
        char a7,
        int a8)
{
  char v11; // r15
  char v12; // r12
  HKEY v13; // rcx
  int v14; // ebx
  LSTATUS v15; // eax
  LSTATUS DWORD; // eax
  LSTATUS v17; // eax
  unsigned int v18; // ecx
  LSTATUS v19; // eax
  unsigned int v20; // r9d
  HKEY v21; // rcx
  unsigned int v22; // eax
  __int64 v23; // r8
  int v24; // edx
  int v25; // ecx
  HANDLE v26; // rcx
  unsigned int v28; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v29; // [rsp+54h] [rbp-ACh] BYREF
  HKEY hkey; // [rsp+58h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v32[3]; // [rsp+68h] [rbp-98h] BYREF
  void **v33; // [rsp+80h] [rbp-80h] BYREF
  __int16 v34; // [rsp+88h] [rbp-78h]
  HANDLE hMutex; // [rsp+290h] [rbp+190h]
  char v36; // [rsp+298h] [rbp+198h]

  v11 = 0;
  v12 = 0;
  hMutex = 0LL;
  v36 = 0;
  v34 = 0;
  v33 = &CPerUserGlobalMutex::`vftable';
  v14 = CPerUserGlobalMutex::InitializeAndLock(
          (CPerUserGlobalMutex *)&v33,
          L"PkgInstallationStateStore",
          a2,
          0xFFFFFFFF);
  if ( v14 < 0 )
  {
LABEL_39:
    v22 = CPackageInstallStateStore::_ResourceIDForInstallState((__int64)v13, a4, a8);
    memset(v32, 0, sizeof(v32));
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HINSTANCE)&_ImageBase,
           v22,
           v23,
           (const unsigned __int16 **)&hKey,
           (unsigned __int16 *)&v28)
      && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v32,
                (const unsigned __int16 *)hKey,
                (unsigned __int16)v28) >= 0
      && (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
    {
      McTemplateU0zzq_EtwEventWriteTransfer(v25, v24, (_DWORD)a3, v32[0], v14);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
    goto LABEL_44;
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
      goto LABEL_33;
    DWORD = SHRegGetDWORD(hkey, a3, L"InstallState", &v28);
    if ( a4 )
    {
      if ( DWORD < 0 || a4 != v28 && (!a7 || v28 == 1) )
      {
        v11 = 1;
        v14 = SHRegSetDWORD(hkey, a3, L"InstallState", a4);
      }
      if ( v14 < 0 )
        goto LABEL_33;
      v17 = SHRegGetDWORD(hkey, L"InstallProgress", a3, &v29);
      v18 = v29;
      if ( v17 < 0 )
        v18 = 0;
      v29 = v18;
      if ( a6 != v18 && a4 != 2 && v28 != 2 )
      {
        v12 = 1;
        v14 = SHRegSetDWORD(hkey, a3, L"InstallProgress", a6);
      }
    }
    else if ( DWORD >= 0 )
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
        v14 = SHRegSetDWORD(hkey, a3, L"ErrorDetail", a5);
      if ( v14 >= 0 )
      {
        v14 = 1;
        if ( v11 || v12 )
        {
          if ( SHRegGetDWORD(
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
          v14 = SHRegSetDWORD(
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
