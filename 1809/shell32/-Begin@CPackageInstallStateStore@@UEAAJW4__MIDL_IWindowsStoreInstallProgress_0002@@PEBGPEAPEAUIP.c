/*
 * XREFs of ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z @ 0x1803CF830
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18001E480 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180063B7C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     McTemplateU0z @ 0x1800969EC (McTemplateU0z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801BD740 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     McTemplateU0d @ 0x1801DB158 (McTemplateU0d.c)
 *     ?SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z @ 0x18030A444 (-SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z.c)
 *     ?GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z @ 0x1803D043C (-GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z.c)
 *     ?_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x1803D1228 (-_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindow.c)
 *     ?_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z @ 0x1803D1498 (-_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x1803D2188 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 *     ?s_TilesAlreadyExistForPackage@CPackageInstallStateStore@@CA_NPEBG@Z @ 0x1803D2468 (-s_TilesAlreadyExistForPackage@CPackageInstallStateStore@@CA_NPEBG@Z.c)
 *     ?HasLauncherAlreadyInitialized@@YA_NXZ @ 0x1803E0B64 (-HasLauncherAlreadyInitialized@@YA_NXZ.c)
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
  bool v11; // dl
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned int v14; // eax
  void *v15; // rcx
  __int64 v16; // rsi
  __int64 v17; // r12
  int TemporaryFolderForPackage; // eax
  _QWORD *v19; // r15
  __int64 v20; // r13
  _QWORD *v21; // rbx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  int v25; // edx
  __int64 v26; // rdx
  int v27; // eax
  _QWORD *v28; // rdi
  __int64 v29; // rdx
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  PROPERTYKEY v32; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v33; // [rsp+70h] [rbp-90h] BYREF
  int v34; // [rsp+80h] [rbp-80h]
  __int16 v35; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 *v36; // [rsp+98h] [rbp-68h]
  LPVOID v37; // [rsp+A8h] [rbp-58h] BYREF
  void *ppv; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 *v39; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v40; // [rsp+C0h] [rbp-40h]
  __int64 v41; // [rsp+C8h] [rbp-38h]
  unsigned __int16 *v42; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v43; // [rsp+D8h] [rbp-28h]
  __int64 v44; // [rsp+E0h] [rbp-20h]
  unsigned __int16 *v45; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v46; // [rsp+F0h] [rbp-10h]
  __int64 v47; // [rsp+F8h] [rbp-8h]

  v5 = 0;
  v10 = CPackageInstallStateStore::s_TilesAlreadyExistForPackage(a3);
  v11 = a2 == 2;
  if ( a2 == 3 )
  {
    LOBYTE(v9) = HasLauncherAlreadyInitialized();
    v11 = 0;
    if ( (_BYTE)v9 )
      v11 = v10;
  }
  if ( !v11 )
  {
    CPackageInstallStateStore::_EndUninstallHelper(v9, a3, 0, 0LL);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0z(v12, (__int64)&TileManagement_PackageInfo_InstallTile_Commit_Start, a3);
    if ( a2 == 1 )
    {
      v13 = 6LL;
    }
    else
    {
      v12 = 3LL;
      if ( a2 == 3 )
      {
        v13 = 7LL;
      }
      else
      {
        v14 = 1;
        if ( a2 == 6 )
          v14 = 3;
        v13 = v14;
      }
    }
    v5 = CPackageInstallStateStore::_WriteInstallationState(v12, a3, v13, 0LL, 0, 0, 0);
    if ( v5 >= 0 )
    {
      if ( a2 == 1 || (v16 = a5) == 0 || v10 )
      {
        if ( a2 != 3 )
        {
          v37 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
          v5 = CoCreateInstance(&CLSID_PackageInformation, 0LL, 1u, &GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0, &v37);
          if ( v5 >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, __int64))(*(_QWORD *)v37 + 32LL))(
                   v37,
                   a3,
                   3LL);
            if ( v5 >= 0 )
            {
              if ( !a2 || (v29 = 0LL, a2 == 5) )
                v29 = 1LL;
              v5 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v37 + 96LL))(v37, v29);
              if ( v5 >= 0 )
                v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v37 + 120LL))(v37, 0LL);
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
        }
      }
      else
      {
        pv = 0LL;
        v17 = a5;
        if ( is_mul_ok(a5, 8uLL) )
        {
          v5 = CTCoAllocPolicy::Alloc(v15, 1, 8LL * a5, &pv);
          if ( v5 >= 0 )
          {
            v45 = 0LL;
            v46 = 0LL;
            v47 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
            v46 = -1LL;
            v47 = -1LL;
            TemporaryFolderForPackage = GetTemporaryFolderForPackage(a3, &v45);
            v19 = pv;
            v5 = TemporaryFolderForPackage;
            if ( TemporaryFolderForPackage >= 0 )
            {
              v20 = a4 - (_QWORD)pv;
              v21 = pv;
              do
              {
                v22 = *(_QWORD *)((char *)v21 + v20);
                ppv = 0LL;
                *v21 = v22;
                if ( PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv) >= 0
                  && (int)SHCopyPropertyStore(
                            (struct IPropertyStore *)ppv,
                            *(struct IPropertyStore **)((char *)v21 + v20)) >= 0
                  && (int)CPackageInstallStateStore::_CreateTemporaryImages(v23, ppv, v45, a2) >= 0 )
                {
                  *v21 = ppv;
                  v42 = 0LL;
                  v32 = PKEY_ItemNameDisplay;
                  v43 = 0LL;
                  v44 = 0LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
                  v43 = -1LL;
                  v44 = -1LL;
                  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                              &ppv,
                              (__int128 *)&v32,
                              &v42) < 0
                    || !v42
                    || !*v42 )
                  {
                    v39 = 0LL;
                    v33 = PKEY_Tile_LongDisplayName;
                    v40 = 0LL;
                    v41 = 0LL;
                    v34 = 11;
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
                    v40 = -1LL;
                    v41 = -1LL;
                    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&ppv, &v33, &v39) >= 0 )
                    {
                      v24 = *v21;
                      v35 = 31;
                      v36 = v39;
                      (*(void (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v24 + 48LL))(
                        v24,
                        &PKEY_ItemNameDisplay,
                        &v35);
                    }
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
                }
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v21 + 8LL))(*v21);
                CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&ppv);
                ++v21;
                --v16;
              }
              while ( v16 );
              LODWORD(v16) = a5;
              v19 = pv;
              v37 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
              v5 = CoCreateInstance(
                     &CLSID_PackageInformation,
                     0LL,
                     1u,
                     &GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0,
                     &v37);
              if ( v5 >= 0 )
              {
                if ( !a2 || (v25 = 0, a2 - 5 <= 1) )
                  v25 = 1;
                v5 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD *, _QWORD, int))(*(_QWORD *)v37 + 40LL))(
                       v37,
                       a3,
                       v19,
                       a5,
                       v25);
                if ( a2 != 3 )
                {
                  if ( !a2 || (v26 = 0LL, a2 == 5) )
                    v26 = 1LL;
                  (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v37 + 96LL))(v37, v26);
                }
                v27 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v37 + 120LL))(v37, 0LL);
                if ( v5 >= 0 )
                  v5 = v27;
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
            }
            if ( (_DWORD)v16 )
            {
              v28 = v19;
              do
              {
                if ( *v28 )
                  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v28 + 16LL))(*v28);
                ++v28;
                --v17;
              }
              while ( v17 );
            }
            CoTaskMemFree(v19);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
          }
        }
        else
        {
          v5 = -2147024362;
        }
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0d((__int64)v15, &TileManagement_PackageInfo_InstallTile_Commit_Stop, (unsigned int)v5);
  }
  return (unsigned int)v5;
}
