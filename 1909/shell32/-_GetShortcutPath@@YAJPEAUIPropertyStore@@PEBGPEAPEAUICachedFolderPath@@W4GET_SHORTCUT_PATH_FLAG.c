/*
 * XREFs of ?_GetShortcutPath@@YAJPEAUIPropertyStore@@PEBGPEAPEAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z @ 0x1803E1980
 * Callers:
 *     ?_GetPathToCommit@CApplicationTileInformation@@AEAAJW4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z @ 0x1803E18C8 (-_GetPathToCommit@CApplicationTileInformation@@AEAAJW4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800168A0 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801BFC70 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$Make@VCCachedFolderPath@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCachedFolderPath@@@12@XZ @ 0x1803DEA84 (--$Make@VCCachedFolderPath@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCCachedFolderPath@@@12@XZ.c)
 *     ?GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z @ 0x1803DFA9C (-GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z.c)
 */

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
  __int64 v10; // rax
  CCachedFolderPath **v11; // rax
  const WCHAR *v12; // rbx
  CCachedFolderPath *v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v19; // [rsp+20h] [rbp-E0h]
  CCachedFolderPath *v20; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+38h] [rbp-C8h]
  __int128 v22; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+50h] [rbp-B0h]
  LPCWSTR pszPath; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v25; // [rsp+68h] [rbp-98h] BYREF
  __int64 v26; // [rsp+70h] [rbp-90h]
  __int64 v27; // [rsp+78h] [rbp-88h]
  WCHAR v28[264]; // [rsp+80h] [rbp-80h] BYREF

  v21 = a2;
  if ( a5 )
    *a5 = 0LL;
  v7 = *a3;
  if ( (a4 & 0x10) == 0 && (!a5 || !a2) )
    return (unsigned int)-2147024809;
  v9 = -1LL;
  PackageTilesFolder = 0;
  if ( v7 )
    goto LABEL_41;
  if ( (a4 & 1) != 0 )
  {
    if ( a1 )
    {
      v10 = *(_QWORD *)a1;
      v20 = a1;
      (*(void (__fastcall **)(CCachedFolderPath *, _QWORD))(v10 + 8))(a1, 0LL);
      v23 = 17;
      v22 = PKEY_AppUserModel_PackageFamilyName;
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      v26 = -1LL;
      v27 = -1LL;
      PackageTilesFolder = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v20, &v22, &v25);
      if ( PackageTilesFolder >= 0 )
        PackageTilesFolder = GetPackageTilesFolder(v25, a3);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v20);
    }
    else
    {
      PackageTilesFolder = -2147024809;
    }
  }
  else
  {
    v11 = Microsoft::WRL::Details::Make<CCachedFolderPath,>(&v20);
    v12 = (const WCHAR *)*v11;
    *v11 = 0LL;
    v13 = v20;
    pszPath = v12;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(CCachedFolderPath *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    if ( v12 )
    {
      v14 = *(_QWORD *)v12;
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      PackageTilesFolder = (*(__int64 (__fastcall **)(const WCHAR *, const GUID *, _QWORD))(v14 + 24))(
                             v12,
                             &FOLDERID_RoamingTiles,
                             0LL);
      if ( PackageTilesFolder >= 0 )
      {
        (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v12 + 8LL))(v12);
        PackageTilesFolder = 0;
        *a3 = (struct ICachedFolderPath *)v12;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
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
      v15 = SHCreateDirectoryExW(0LL, pszPath, 0LL);
      PackageTilesFolder = v15;
      if ( v15 > 0 )
        PackageTilesFolder = (unsigned __int16)v15 | 0x80070000;
      if ( PackageTilesFolder == -2147024816 || PackageTilesFolder == -2147024713 )
        PackageTilesFolder = 0;
    }
    if ( PackageTilesFolder >= 0 && (a4 & 0x10) == 0 )
    {
      (*(void (__fastcall **)(struct ICachedFolderPath *, LPCWSTR *))(*(_QWORD *)v7 + 32LL))(v7, &pszPath);
      v19 = v21;
      PackageTilesFolder = StringCchPrintfW(v28, 260LL, L"%s\\%s.lnk", pszPath);
      if ( PackageTilesFolder >= 0 )
      {
        if ( (a4 & 4) != 0 )
        {
          if ( PathFileExistsW(v28) )
          {
            do
LABEL_36:
              ++v9;
            while ( v28[v9] );
            return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v17, v16, v28, v9, v19, a5);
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
