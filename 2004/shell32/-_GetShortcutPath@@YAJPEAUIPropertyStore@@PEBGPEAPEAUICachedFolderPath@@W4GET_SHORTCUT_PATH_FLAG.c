/*
 * XREFs of ?_GetShortcutPath@@YAJPEAUIPropertyStore@@PEBGPEAPEAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z @ 0x180404CA4
 * Callers:
 *     ?_GetPathToCommit@CApplicationTileInformation@@AEAAJW4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z @ 0x180404BD8 (-_GetPathToCommit@CApplicationTileInformation@@AEAAJW4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800255F4 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C330 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801E1628 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$Make@VCCachedFolderPath@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCachedFolderPath@@@12@XZ @ 0x180401B38 (--$Make@VCCachedFolderPath@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCCachedFolderPath@@@12@XZ.c)
 *     ?GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z @ 0x180402C50 (-GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall _GetShortcutPath(
        CCachedFolderPath *a1,
        __int64 a2,
        struct ICachedFolderPath **a3,
        char a4,
        char **a5)
{
  struct ICachedFolderPath *v7; // rbx
  int PackageTilesFolder; // edi
  unsigned __int64 v9; // rsi
  LPCWSTR *v10; // rax
  LPCWSTR v11; // rbx
  CCachedFolderPath *v12; // rcx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-E0h]
  CCachedFolderPath *v18; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h]
  __int128 v20; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+50h] [rbp-B0h]
  LPCWSTR pszPath; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v23; // [rsp+68h] [rbp-98h] BYREF
  __int64 v24; // [rsp+70h] [rbp-90h]
  __int64 v25; // [rsp+78h] [rbp-88h]
  WCHAR v26[264]; // [rsp+80h] [rbp-80h] BYREF

  v19 = a2;
  if ( a5 )
    *a5 = 0LL;
  v7 = *a3;
  if ( (a4 & 0x10) == 0 && (!a5 || !a2) )
    return (unsigned int)-2147024809;
  PackageTilesFolder = 0;
  v9 = -1LL;
  if ( v7 )
    goto LABEL_41;
  if ( (a4 & 1) != 0 )
  {
    if ( a1 )
    {
      v18 = a1;
      (*(void (__fastcall **)(CCachedFolderPath *, _QWORD))(*(_QWORD *)a1 + 8LL))(a1, 0LL);
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      v24 = -1LL;
      v25 = -1LL;
      v20 = PKEY_AppUserModel_PackageFamilyName;
      v21 = 17;
      PackageTilesFolder = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v18, &v20, &v23);
      if ( PackageTilesFolder >= 0 )
        PackageTilesFolder = GetPackageTilesFolder(v23, a3);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v18);
    }
    else
    {
      PackageTilesFolder = -2147024809;
    }
  }
  else
  {
    v10 = (LPCWSTR *)Microsoft::WRL::Details::Make<CCachedFolderPath,>(&v18);
    v11 = *v10;
    pszPath = *v10;
    *v10 = 0LL;
    v12 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(CCachedFolderPath *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( v11 )
    {
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      PackageTilesFolder = (*(__int64 (__fastcall **)(LPCWSTR, const GUID *, _QWORD))(*(_QWORD *)v11 + 24LL))(
                             v11,
                             &FOLDERID_RoamingTiles,
                             0LL);
      if ( PackageTilesFolder >= 0 )
      {
        (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)v11 + 8LL))(v11);
        *a3 = (struct ICachedFolderPath *)v11;
        PackageTilesFolder = 0;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    }
    else
    {
      PackageTilesFolder = -2147024882;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pszPath);
  }
  v7 = *a3;
  if ( PackageTilesFolder >= 0 )
  {
LABEL_41:
    if ( (a4 & 8) != 0 )
    {
      (*(void (__fastcall **)(struct ICachedFolderPath *, LPCWSTR *))(*(_QWORD *)v7 + 32LL))(v7, &pszPath);
      v13 = SHCreateDirectoryExW(0LL, pszPath, 0LL);
      PackageTilesFolder = v13;
      if ( v13 > 0 )
        PackageTilesFolder = (unsigned __int16)v13 | 0x80070000;
      if ( PackageTilesFolder == -2147024816 || PackageTilesFolder == -2147024713 )
        PackageTilesFolder = 0;
    }
    if ( PackageTilesFolder >= 0 && (a4 & 0x10) == 0 )
    {
      (*(void (__fastcall **)(struct ICachedFolderPath *, LPCWSTR *))(*(_QWORD *)v7 + 32LL))(v7, &pszPath);
      v17 = v19;
      PackageTilesFolder = StringCchPrintfW(v26, 260LL, L"%s\\%s.lnk", pszPath);
      if ( PackageTilesFolder >= 0 )
      {
        if ( (a4 & 4) != 0 )
        {
          if ( PathFileExistsW(v26) )
          {
            do
LABEL_36:
              ++v9;
            while ( v26[v9] );
            return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v15, v14, v26, v9, v17, a5);
          }
          PackageTilesFolder = ResultFromKnownLastError();
        }
        if ( PackageTilesFolder < 0 )
          return (unsigned int)PackageTilesFolder;
        goto LABEL_36;
      }
    }
  }
  return (unsigned int)PackageTilesFolder;
}
