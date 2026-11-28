/*
 * XREFs of ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z @ 0x1803FC6D8
 * Callers:
 *     ?End@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z @ 0x1803FB0F0 (-End@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z.c)
 *     ?GetInstallState@CPackageInstallStateStore@@UEAAKPEBG@Z @ 0x1803FB2C0 (-GetInstallState@CPackageInstallStateStore@@UEAAKPEBG@Z.c)
 *     ?OnError@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0001@@J@Z @ 0x1803FBA20 (-OnError@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MID.c)
 *     ?OnPendingQueuedInstall@CPackageInstallStateStore@@UEAAJPEBG@Z @ 0x1803FBB60 (-OnPendingQueuedInstall@CPackageInstallStateStore@@UEAAJPEBG@Z.c)
 *     ?OnProgress@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0001@@II@Z @ 0x1803FBBC0 (-OnProgress@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__.c)
 *     ?ResetToPreviewTile@CPackageInstallStateStore@@UEAAJPEBG@Z @ 0x1803FBF70 (-ResetToPreviewTile@CPackageInstallStateStore@@UEAAJPEBG@Z.c)
 *     ?UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z @ 0x1803FC0B0 (-UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007D0BC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x1803FB5A0 (-InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z.c)
 *     ?_OpenUserKey@CPackageInstallStateStore@@AEAAJPEBGPEAPEAUHKEY__@@@Z @ 0x1803FCDF0 (-_OpenUserKey@CPackageInstallStateStore@@AEAAJPEBGPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPackageInstallStateStore::_GetCurrentInstallationState(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  CPackageInstallStateStore *v4; // rcx
  LSTATUS v5; // eax
  bool v6; // sf
  HKEY v7; // rcx
  HKEY v8; // rcx
  unsigned int v9; // ebx
  HANDLE v10; // rcx
  unsigned int v12; // [rsp+30h] [rbp-D0h] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-C8h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  void **v15; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v16; // [rsp+58h] [rbp-A8h]
  HANDLE hMutex; // [rsp+260h] [rbp+160h]
  char v18; // [rsp+268h] [rbp+168h]

  v12 = 0;
  hMutex = 0LL;
  v18 = 0;
  v16 = 0;
  v15 = &CPerUserGlobalMutex::`vftable';
  if ( CPerUserGlobalMutex::InitializeAndLock(
         (CPerUserGlobalMutex *)&v15,
         L"PkgInstallationStateStore",
         0LL,
         0xFFFFFFFF) >= 0 )
  {
    hKey = 0LL;
    if ( CPackageInstallStateStore::_OpenUserKey(v4, 0LL, &hKey) >= 0 )
    {
      phkResult = 0LL;
      v5 = RegOpenKeyExW(
             hKey,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
             0,
             0x20019u,
             &phkResult);
      v6 = v5 < 0;
      if ( v5 > 0 )
        v6 = 1;
      if ( !v6 )
        SHRegGetDWORD(phkResult, a3, L"InstallState", &v12);
      v7 = phkResult;
      phkResult = 0LL;
      if ( v7 )
        RegCloseKey(v7);
    }
    v8 = hKey;
    hKey = 0LL;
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
