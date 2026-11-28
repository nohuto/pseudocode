/*
 * XREFs of ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z @ 0x1803CDCA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800168A0 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030DE4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0z @ 0x180067C5C (McTemplateU0z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801BFC70 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     McTemplateU0d @ 0x1801DE2C0 (McTemplateU0d.c)
 *     ?SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z @ 0x18030FF04 (-SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z.c)
 *     ?GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z @ 0x1803CE89C (-GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z.c)
 *     ?_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x1803CF688 (-_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindow.c)
 *     ?_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z @ 0x1803CF8F8 (-_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x1803D056C (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 *     ?s_TilesAlreadyExistForPackage@CPackageInstallStateStore@@CA_NPEBG@Z @ 0x1803D0834 (-s_TilesAlreadyExistForPackage@CPackageInstallStateStore@@CA_NPEBG@Z.c)
 *     ?HasLauncherAlreadyInitialized@@YA_NXZ @ 0x1803DFBC4 (-HasLauncherAlreadyInitialized@@YA_NXZ.c)
 */

__int64 __fastcall CPackageInstallStateStore::Begin(
        __int64 a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        __int64 a4,
        unsigned int a5)
{
  int v5; // ebx
  CPackageInstallStateStore *v9; // rcx
  bool v10; // r15
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned int v13; // eax
  void *v14; // rcx
  __int64 v15; // r14
  __int64 v16; // r12
  int TemporaryFolderForPackage; // eax
  _QWORD *v18; // r15
  __int64 v19; // r13
  _QWORD *v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v24; // edx
  __int64 v25; // rdx
  int v26; // eax
  _QWORD *v27; // rdi
  __int64 v28; // rdx
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  PROPERTYKEY v31; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v32; // [rsp+70h] [rbp-90h] BYREF
  int v33; // [rsp+80h] [rbp-80h]
  __int16 v34; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 *v35; // [rsp+98h] [rbp-68h]
  LPVOID v36; // [rsp+A8h] [rbp-58h] BYREF
  void *ppv; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 *v38; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v39; // [rsp+C0h] [rbp-40h]
  __int64 v40; // [rsp+C8h] [rbp-38h]
  unsigned __int16 *v41; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v42; // [rsp+D8h] [rbp-28h]
  __int64 v43; // [rsp+E0h] [rbp-20h]
  unsigned __int16 *v44; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v45; // [rsp+F0h] [rbp-10h]
  __int64 v46; // [rsp+F8h] [rbp-8h]

  v5 = 0;
  v10 = CPackageInstallStateStore::s_TilesAlreadyExistForPackage(a3);
  if ( a2 != 2 && (a2 != 3 || !HasLauncherAlreadyInitialized() || !v10) )
  {
    CPackageInstallStateStore::_EndUninstallHelper(v9, a3, 0, 0LL);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0z(v11, (__int64)&TileManagement_PackageInfo_InstallTile_Commit_Start, a3);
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
    v5 = CPackageInstallStateStore::_WriteInstallationState(v11, a3, v12, 0LL, 0, 0, 0);
    if ( v5 >= 0 )
    {
      if ( a2 == 1 || (v15 = a5) == 0 || v10 )
      {
        if ( a2 != 3 )
        {
          v36 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
          v5 = CoCreateInstance(&CLSID_PackageInformation, 0LL, 1u, &GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0, &v36);
          if ( v5 >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, __int64))(*(_QWORD *)v36 + 32LL))(
                   v36,
                   a3,
                   3LL);
            if ( v5 >= 0 )
            {
              if ( !a2 || (v28 = 0LL, a2 == 5) )
                v28 = 1LL;
              v5 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v36 + 96LL))(v36, v28);
              if ( v5 >= 0 )
                v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v36 + 120LL))(v36, 0LL);
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
        }
      }
      else
      {
        pv = 0LL;
        v16 = a5;
        if ( is_mul_ok(a5, 8uLL) )
        {
          v5 = CTCoAllocPolicy::Alloc(v14, 1, 8LL * a5, &pv);
          if ( v5 >= 0 )
          {
            v44 = 0LL;
            v45 = 0LL;
            v46 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
            v45 = -1LL;
            v46 = -1LL;
            TemporaryFolderForPackage = GetTemporaryFolderForPackage(a3, &v44);
            v18 = pv;
            v5 = TemporaryFolderForPackage;
            if ( TemporaryFolderForPackage >= 0 )
            {
              v19 = a4 - (_QWORD)pv;
              v20 = pv;
              do
              {
                v21 = *(_QWORD *)((char *)v20 + v19);
                ppv = 0LL;
                *v20 = v21;
                if ( PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv) >= 0
                  && (int)SHCopyPropertyStore(
                            (struct IPropertyStore *)ppv,
                            *(struct IPropertyStore **)((char *)v20 + v19)) >= 0
                  && (int)CPackageInstallStateStore::_CreateTemporaryImages(v22, ppv, v44, a2) >= 0 )
                {
                  *v20 = ppv;
                  v41 = 0LL;
                  v31 = PKEY_ItemNameDisplay;
                  v42 = 0LL;
                  v43 = 0LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
                  v42 = -1LL;
                  v43 = -1LL;
                  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                              &ppv,
                              (__int128 *)&v31,
                              &v41) < 0
                    || !v41
                    || !*v41 )
                  {
                    v38 = 0LL;
                    v32 = PKEY_Tile_LongDisplayName;
                    v39 = 0LL;
                    v40 = 0LL;
                    v33 = 11;
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
                    v39 = -1LL;
                    v40 = -1LL;
                    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&ppv, &v32, &v38) >= 0 )
                    {
                      v23 = *v20;
                      v34 = 31;
                      v35 = v38;
                      (*(void (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v23 + 48LL))(
                        v23,
                        &PKEY_ItemNameDisplay,
                        &v34);
                    }
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
                }
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v20 + 8LL))(*v20);
                CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&ppv);
                ++v20;
                --v15;
              }
              while ( v15 );
              LODWORD(v15) = a5;
              v18 = pv;
              v36 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
              v5 = CoCreateInstance(
                     &CLSID_PackageInformation,
                     0LL,
                     1u,
                     &GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0,
                     &v36);
              if ( v5 >= 0 )
              {
                if ( !a2 || (v24 = 0, a2 - 5 <= 1) )
                  v24 = 1;
                v5 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD *, _QWORD, int))(*(_QWORD *)v36 + 40LL))(
                       v36,
                       a3,
                       v18,
                       a5,
                       v24);
                if ( a2 != 3 )
                {
                  if ( !a2 || (v25 = 0LL, a2 == 5) )
                    v25 = 1LL;
                  (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v36 + 96LL))(v36, v25);
                }
                v26 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v36 + 120LL))(v36, 0LL);
                if ( v5 >= 0 )
                  v5 = v26;
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
            }
            if ( (_DWORD)v15 )
            {
              v27 = v18;
              do
              {
                if ( *v27 )
                  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v27 + 16LL))(*v27);
                ++v27;
                --v16;
              }
              while ( v16 );
            }
            CoTaskMemFree(v18);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
          }
        }
        else
        {
          v5 = -2147024362;
        }
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0d((__int64)v14, &TileManagement_PackageInfo_InstallTile_Commit_Stop, (unsigned int)v5);
  }
  return (unsigned int)v5;
}
