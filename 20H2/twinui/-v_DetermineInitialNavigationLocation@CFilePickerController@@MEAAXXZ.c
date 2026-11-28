/*
 * XREFs of ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x180324380
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012C678 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801A76D8 (--$As@UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellIt.c)
 *     ?GetLibraryAncestor@@YAJPEAUIShellItem@@HPEAPEAU1@@Z @ 0x180305D3C (-GetLibraryAncestor@@YAJPEAUIShellItem@@HPEAPEAU1@@Z.c)
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18030B450 (-_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_ValidateInitialLocation@CPickerController@@IEAAJXZ @ 0x18030BDB4 (-_ValidateInitialLocation@CPickerController@@IEAAJXZ.c)
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18030BF14 (-_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 *     BindCtx_CreateWithObjectParam_3 @ 0x180314C38 (BindCtx_CreateWithObjectParam_3.c)
 *     ?GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z @ 0x180317F14 (-GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z @ 0x1803223D8 (-ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z.c)
 *     ?_ShouldShowAppList@CFilePickerController@@AEAA_NXZ @ 0x180324160 (-_ShouldShowAppList@CFilePickerController@@AEAA_NXZ.c)
 *     ?GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z @ 0x180325B84 (-GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ @ 0x1803E23F0 (-GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall CFilePickerController::v_DetermineInitialNavigationLocation(CFilePickerController *this)
{
  char *v2; // rbx
  unsigned int i; // esi
  __int64 v4; // rbx
  __int64 v5; // rbx
  IBindCtx *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rdx
  struct IShellItem **v9; // rbx
  int LastLocation; // esi
  IBindCtx *v11; // rcx
  __int64 v12; // rdx
  int v13; // esi
  IBindCtx *v14; // rcx
  __int64 v15[2]; // [rsp+30h] [rbp-38h] BYREF
  LPCWCH lpString1; // [rsp+40h] [rbp-28h] BYREF
  __int64 v17; // [rsp+48h] [rbp-20h]
  __int64 v18; // [rsp+50h] [rbp-18h]
  struct IShellItem *v19; // [rsp+A0h] [rbp+38h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+40h] BYREF
  __int64 v21; // [rsp+B0h] [rbp+48h] BYREF
  __int64 v22; // [rsp+B8h] [rbp+50h] BYREF

  v15[1] = -2LL;
  if ( *((_BYTE *)this + 1048) )
  {
    v2 = (char *)this - 48;
    if ( CFilePickerController::_ShouldShowAppList((CFilePickerController *)((char *)this - 48)) )
    {
      v21 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
      if ( (*(int (__fastcall **)(char *, __int64 *))(*(_QWORD *)v2 + 112LL))(v2, &v21) >= 0 )
      {
        LODWORD(v19) = 0;
        if ( (*(int (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v21 + 56LL))(v21, &v19) >= 0 )
        {
          for ( i = 0; i < (unsigned int)v19; ++i )
          {
            v15[0] = 0LL;
            v4 = v21;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
            if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 64LL))(v4, i, v15) >= 0 )
            {
              v20 = 0LL;
              if ( (int)Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(v15, &v20) >= 0 )
              {
                lpString1 = 0LL;
                v17 = 0LL;
                v18 = 0LL;
                v5 = v20;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
                v17 = -1LL;
                v18 = -1LL;
                if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, LPCWCH *))(*(_QWORD *)v5 + 136LL))(
                       v5,
                       &PKEY_AppUserModel_ID,
                       &lpString1) >= 0
                  && CompareStringOrdinal(lpString1, -1, *((LPCWCH *)this + 132), -1, 1) == 2 )
                {
                  v22 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
                  if ( (int)BindCtx_CreateWithObjectParam_3((__int64)L"BindApplicationAsFolder", v6, &v22) >= 0
                    && (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 96LL))(v20, v22) >= 0 )
                  {
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
                    (**(void (__fastcall ***)(__int64, GUID *, char *))v20)(
                      v20,
                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      (char *)this + 144);
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
              }
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
          }
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
      return;
    }
  }
  v7 = *((_QWORD *)this + 32);
  v8 = *(_QWORD *)(v7 + 56);
  v9 = (struct IShellItem **)((char *)this + 144);
  if ( v8 )
  {
    Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)this + 18, v8);
    *((_BYTE *)this + 264) = 1;
    LastLocation = 0;
LABEL_24:
    v20 = 0LL;
    if ( (int)NamespaceRestrictionHelper::ShouldNavigateToFolder((NamespaceRestrictionHelper *)&v20, *v9, (bool *)&v19) >= 0
      && !(_BYTE)v19 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
      LastLocation = -2147467259;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    goto LABEL_28;
  }
  if ( *(_QWORD *)(v7 + 80) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
    LastLocation = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(*((_QWORD *)this + 32) + 80LL) + 32LL))(
                     *(_QWORD *)(*((_QWORD *)this + 32) + 80LL),
                     (char *)this + 144);
    if ( LastLocation >= 0 )
      goto LABEL_24;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
  LastLocation = CPickerStatePersistence::GetLastLocation(
                   (CFilePickerController *)((char *)this + 200),
                   (struct IShellItem **)this + 18);
  if ( LastLocation >= 0 )
  {
    LastLocation = CPickerController::_ValidatePersistedLocationForMode(this, *v9);
    if ( LastLocation >= 0 )
      goto LABEL_24;
  }
LABEL_28:
  if ( LastLocation < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
    if ( (int)CFilePickerController::GetPickerOverrideFolder(v11, (struct IShellItem **)this + 18) < 0 )
      goto LABEL_35;
  }
  v13 = CPickerController::_ValidateInitialLocation(this);
  if ( v13 < 0 )
    goto LABEL_35;
  if ( (int)GetLibraryAncestor(*v9, v12, (IUnknown **)&v19) >= 0 )
  {
    ((void (__fastcall *)(struct IShellItem *))v19->lpVtbl->Release)(v19);
    if ( !(unsigned int)GetShouldNavPaneShowLibrariesFromRegistry() )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
      v13 = -2147467259;
    }
  }
  if ( v13 < 0 )
  {
LABEL_35:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
    CPickerController::_MapFolderToPreferredLocation(
      v14,
      *(struct IShellItem **)(*((_QWORD *)this + 32) + 64LL),
      (struct IShellItem **)this + 18);
  }
}
