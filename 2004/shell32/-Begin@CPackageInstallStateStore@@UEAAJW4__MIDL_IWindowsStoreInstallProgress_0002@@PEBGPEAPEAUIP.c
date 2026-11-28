/*
 * XREFs of ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z @ 0x1803FA770
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800255F4 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18009976C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x1800BE354 (McTemplateU0z_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801E1628 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x180200A04 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ?SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z @ 0x180342994 (-SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z.c)
 *     ?GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z @ 0x1803FB3EC (-GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z.c)
 *     ?_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x1803FC314 (-_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindow.c)
 *     ?_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z @ 0x1803FC5B0 (-_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x1803FD2AC (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 *     ?s_TilesAlreadyExistForPackage@CPackageInstallStateStore@@CA_NPEBG@Z @ 0x1803FD594 (-s_TilesAlreadyExistForPackage@CPackageInstallStateStore@@CA_NPEBG@Z.c)
 *     ?HasLauncherAlreadyInitialized@@YA_NXZ @ 0x180402D94 (-HasLauncherAlreadyInitialized@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CPackageInstallStateStore::Begin(
        __int64 a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        __int64 a4,
        unsigned int a5)
{
  int TemporaryFolderForPackage; // ebx
  CPackageInstallStateStore *v9; // rcx
  bool v10; // r15
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned int v13; // eax
  void *v14; // rcx
  __int64 v15; // r14
  __int64 v16; // r12
  _QWORD *v17; // r15
  _QWORD *v18; // rbx
  __int64 v19; // r13
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rdx
  int v24; // eax
  _QWORD *v25; // rdi
  __int64 v26; // rdx
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  PROPERTYKEY v29; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v30; // [rsp+70h] [rbp-90h] BYREF
  int v31; // [rsp+80h] [rbp-80h]
  __int16 v32; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 *v33; // [rsp+98h] [rbp-68h]
  LPVOID v34; // [rsp+A8h] [rbp-58h] BYREF
  void *ppv; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 *v36; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v37; // [rsp+C0h] [rbp-40h]
  __int64 v38; // [rsp+C8h] [rbp-38h]
  unsigned __int16 *v39; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v40; // [rsp+D8h] [rbp-28h]
  __int64 v41; // [rsp+E0h] [rbp-20h]
  unsigned __int16 *v42; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v43; // [rsp+F0h] [rbp-10h]
  __int64 v44; // [rsp+F8h] [rbp-8h]

  TemporaryFolderForPackage = 0;
  v10 = CPackageInstallStateStore::s_TilesAlreadyExistForPackage(a3);
  if ( a2 != 2 && (a2 != 3 || !HasLauncherAlreadyInitialized() || !v10) )
  {
    CPackageInstallStateStore::_EndUninstallHelper(v9, a3, 0, 0LL);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0z_EtwEventWriteTransfer(
        v11,
        (__int64)&TileManagement_PackageInfo_InstallTile_Commit_Start,
        (__int64)a3);
    if ( a2 == 1 )
    {
      v12 = 6LL;
    }
    else if ( a2 == 3 )
    {
      v12 = 7LL;
    }
    else
    {
      v13 = 1;
      if ( a2 == 6 )
        v13 = 3;
      v12 = v13;
    }
    TemporaryFolderForPackage = CPackageInstallStateStore::_WriteInstallationState(v11, a3, v12, 0LL, 0, 0, 0);
    if ( TemporaryFolderForPackage >= 0 )
    {
      if ( a2 == 1 || (v15 = a5) == 0 || v10 )
      {
        if ( a2 != 3 )
        {
          v34 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
          TemporaryFolderForPackage = CoCreateInstance(
                                        &CLSID_PackageInformation,
                                        0LL,
                                        1u,
                                        &GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0,
                                        &v34);
          if ( TemporaryFolderForPackage >= 0 )
          {
            TemporaryFolderForPackage = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, __int64))(*(_QWORD *)v34 + 32LL))(
                                          v34,
                                          a3,
                                          3LL);
            if ( TemporaryFolderForPackage >= 0 )
            {
              if ( !a2 || (v26 = 0LL, a2 == 5) )
                v26 = 1LL;
              TemporaryFolderForPackage = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v34 + 96LL))(v34, v26);
              if ( TemporaryFolderForPackage >= 0 )
                TemporaryFolderForPackage = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v34 + 120LL))(
                                              v34,
                                              0LL);
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
        }
      }
      else
      {
        pv = 0LL;
        v16 = a5;
        if ( is_mul_ok(a5, 8uLL) )
        {
          TemporaryFolderForPackage = CTCoAllocPolicy::Alloc(v14, 1, 8LL * a5, &pv);
          if ( TemporaryFolderForPackage >= 0 )
          {
            v42 = 0LL;
            v43 = 0LL;
            v44 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
            v43 = -1LL;
            v44 = -1LL;
            TemporaryFolderForPackage = GetTemporaryFolderForPackage(a3, &v42);
            v17 = pv;
            if ( TemporaryFolderForPackage >= 0 )
            {
              v18 = pv;
              v19 = a4 - (_QWORD)pv;
              do
              {
                ppv = 0LL;
                *v18 = *(_QWORD *)((char *)v18 + v19);
                if ( PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv) >= 0
                  && (int)SHCopyPropertyStore(
                            (struct IPropertyStore *)ppv,
                            *(struct IPropertyStore **)((char *)v18 + v19)) >= 0
                  && (int)CPackageInstallStateStore::_CreateTemporaryImages(v20, ppv, v42, a2) >= 0 )
                {
                  *v18 = ppv;
                  v39 = 0LL;
                  v40 = 0LL;
                  v41 = 0LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
                  v40 = -1LL;
                  v41 = -1LL;
                  v29 = PKEY_ItemNameDisplay;
                  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                              &ppv,
                              (__int128 *)&v29,
                              &v39) < 0
                    || !v39
                    || !*v39 )
                  {
                    v36 = 0LL;
                    v37 = 0LL;
                    v38 = 0LL;
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
                    v37 = -1LL;
                    v38 = -1LL;
                    v30 = PKEY_Tile_LongDisplayName;
                    v31 = 11;
                    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&ppv, &v30, &v36) >= 0 )
                    {
                      v21 = *v18;
                      v32 = 31;
                      v33 = v36;
                      (*(void (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v21 + 48LL))(
                        v21,
                        &PKEY_ItemNameDisplay,
                        &v32);
                    }
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
                }
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v18 + 8LL))(*v18);
                CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&ppv);
                ++v18;
                --v15;
              }
              while ( v15 );
              LODWORD(v15) = a5;
              v17 = pv;
              v34 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
              TemporaryFolderForPackage = CoCreateInstance(
                                            &CLSID_PackageInformation,
                                            0LL,
                                            1u,
                                            &GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0,
                                            &v34);
              if ( TemporaryFolderForPackage >= 0 )
              {
                if ( !a2 || (v22 = 0, a2 - 5 <= 1) )
                  v22 = 1;
                TemporaryFolderForPackage = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD *, _QWORD, int))(*(_QWORD *)v34 + 40LL))(
                                              v34,
                                              a3,
                                              v17,
                                              a5,
                                              v22);
                if ( a2 != 3 )
                {
                  if ( !a2 || (v23 = 0LL, a2 == 5) )
                    v23 = 1LL;
                  (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v34 + 96LL))(v34, v23);
                }
                v24 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v34 + 120LL))(v34, 0LL);
                if ( TemporaryFolderForPackage >= 0 )
                  TemporaryFolderForPackage = v24;
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
            }
            if ( (_DWORD)v15 )
            {
              v25 = v17;
              do
              {
                if ( *v25 )
                  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v25 + 16LL))(*v25);
                ++v25;
                --v16;
              }
              while ( v16 );
            }
            CoTaskMemFree(v17);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
          }
        }
        else
        {
          TemporaryFolderForPackage = -2147024362;
        }
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0q_EtwEventWriteTransfer(
        (__int64)v14,
        &TileManagement_PackageInfo_InstallTile_Commit_Stop,
        (unsigned int)TemporaryFolderForPackage);
  }
  return (unsigned int)TemporaryFolderForPackage;
}
