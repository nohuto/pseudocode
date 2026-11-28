/*
 * XREFs of ?_GetShortcutPath@@YAJPEAUIPropertyStore@@PEBGPEAPEAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z @ 0x180377D8C
 * Callers:
 *     ?_GetPathToCommit@CApplicationTileInformation@@AEAAJW4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z @ 0x180377CD8 (-_GetPathToCommit@CApplicationTileInformation@@AEAAJW4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800223A8 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180178770 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$Make@VCCachedFolderPath@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCachedFolderPath@@@12@XZ @ 0x1803750C0 (--$Make@VCCachedFolderPath@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCCachedFolderPath@@@12@XZ.c)
 *     ?GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z @ 0x180375F88 (-GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z.c)
 */

__int64 __fastcall _GetShortcutPath(
        CCachedFolderPath *a1,
        __int64 a2,
        struct ICachedFolderPath **a3,
        char a4,
        char **a5)
{
  struct ICachedFolderPath *v7; // rbx
  signed int PackageTilesFolder; // edi
  unsigned __int64 v9; // rsi
  int v10; // eax
  __int64 v11; // rax
  CCachedFolderPath **v12; // rax
  const WCHAR *v13; // rbx
  CCachedFolderPath *v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v20; // [rsp+20h] [rbp-E0h]
  CCachedFolderPath *v21; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+38h] [rbp-C8h]
  __int128 v23; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+50h] [rbp-B0h]
  LPCWSTR pszPath; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v26; // [rsp+68h] [rbp-98h] BYREF
  __int64 v27; // [rsp+70h] [rbp-90h]
  __int64 v28; // [rsp+78h] [rbp-88h]
  WCHAR v29[264]; // [rsp+80h] [rbp-80h] BYREF

  v22 = a2;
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
    v10 = 0;
    if ( !a1 )
      v10 = -2147024809;
    PackageTilesFolder = v10;
    if ( a1 )
    {
      v11 = *(_QWORD *)a1;
      v21 = a1;
      (*(void (__fastcall **)(CCachedFolderPath *, _QWORD))(v11 + 8))(a1, 0LL);
      v26 = 0LL;
      v23 = PKEY_AppUserModel_PackageFamilyName;
      v27 = 0LL;
      v28 = 0LL;
      v24 = 17;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      v27 = -1LL;
      v28 = -1LL;
      PackageTilesFolder = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v21, &v23, &v26);
      if ( PackageTilesFolder >= 0 )
        PackageTilesFolder = GetPackageTilesFolder(v26, a3);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v21);
    }
  }
  else
  {
    v12 = Microsoft::WRL::Details::Make<CCachedFolderPath,>(&v21);
    v13 = (const WCHAR *)*v12;
    *v12 = 0LL;
    v14 = v21;
    pszPath = v13;
    if ( v21 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(CCachedFolderPath *))(*(_QWORD *)v14 + 16LL))(v14);
    }
    PackageTilesFolder = v13 == 0LL ? 0x8007000E : 0;
    if ( v13 )
    {
      v15 = *(_QWORD *)v13;
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      PackageTilesFolder = (*(__int64 (__fastcall **)(const WCHAR *, const GUID *, _QWORD))(v15 + 24))(
                             v13,
                             &FOLDERID_RoamingTiles,
                             0LL);
      if ( PackageTilesFolder >= 0 )
      {
        (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v13 + 8LL))(v13);
        PackageTilesFolder = 0;
        *a3 = (struct ICachedFolderPath *)v13;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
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
      v16 = SHCreateDirectoryExW(0LL, pszPath, 0LL);
      PackageTilesFolder = v16;
      if ( v16 > 0 )
        PackageTilesFolder = (unsigned __int16)v16 | 0x80070000;
      if ( PackageTilesFolder == -2147024816 || PackageTilesFolder == -2147024713 )
        PackageTilesFolder = 0;
    }
    if ( PackageTilesFolder >= 0 && (a4 & 0x10) == 0 )
    {
      (*(void (__fastcall **)(struct ICachedFolderPath *, LPCWSTR *))(*(_QWORD *)v7 + 32LL))(v7, &pszPath);
      v20 = v22;
      PackageTilesFolder = StringCchPrintfW(v29, 260LL, L"%s\\%s.lnk", pszPath);
      if ( PackageTilesFolder >= 0 )
      {
        if ( (a4 & 4) != 0 )
        {
          if ( PathFileExistsW(v29) )
          {
            do
LABEL_36:
              ++v9;
            while ( v29[v9] );
            return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v18, v17, v29, v9, v20, a5);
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
