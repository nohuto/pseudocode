/*
 * XREFs of ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z @ 0x18041E18C
 * Callers:
 *     ?_LoadImmersiveIcon@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAPEAUHBITMAP__@@PEAUIconData2@1@@Z @ 0x1804205A4 (-_LoadImmersiveIcon@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAPEAUHBITMAP__@@PEAUIconData2@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800341C4 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003A6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18007C274 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18011AAE4 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180121AE4 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801AA4A0 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801C6234 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ??0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z @ 0x1802376D8 (--0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18030AE18 (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z @ 0x1803D3884 (-ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z.c)
 *     ?HasFileUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1803D5C50 (-HasFileUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?HasMsAppDataUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1803D5CAC (-HasMsAppDataUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1803D5D08 (-HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?HasMsResourceUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1803D5D64 (-HasMsResourceUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?ReplaceChars@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z @ 0x1803D76D4 (-ReplaceChars@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z.c)
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z @ 0x1803DAEF8 (-TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z.c)
 *     ??$As@UIResourceCandidate@@@?$ComPtr@UIResourceCandidate2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIResourceCandidate@@@WRL@Microsoft@@@Details@12@@Z @ 0x18041CD90 (--$As@UIResourceCandidate@@@-$ComPtr@UIResourceCandidate2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?GetContrastForParams@ImmersiveIcons@@YA?AW4RESOURCE_CONTRAST@@AEBULoadIconParams@1@@Z @ 0x18041DF20 (-GetContrastForParams@ImmersiveIcons@@YA-AW4RESOURCE_CONTRAST@@AEBULoadIconParams@1@@Z.c)
 *     ImmersiveIcons::GetPackageFullNameForAppsFolderItem @ 0x18041F1C0 (ImmersiveIcons--GetPackageFullNameForAppsFolderItem.c)
 *     ?InitResourceContextForAllThemes@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@@Z @ 0x18041F2DC (-InitResourceContextForAllThemes@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@@.c)
 *     ?InitResourceContextForLightTheme@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@@Z @ 0x18041F468 (-InitResourceContextForLightTheme@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18041FEC8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles@@@wil@@CAX_.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_SystemLightTheme@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18041FF28 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_SystemLightTheme@@@wil@@CAX_NW4Repor.c)
 *     ?ConvertFileUriToFilePath@TileUtils@@YAJPEBGPEAPEAG@Z @ 0x1804523B0 (-ConvertFileUriToFilePath@TileUtils@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall ImmersiveIcons::GetIconData(
        WCHAR *pszItem,
        ImmersiveIcons *a2,
        const struct ImmersiveIcons::LoadIconParams *a3,
        struct ImmersiveIcons::IconData2 *a4)
{
  HRESULT v6; // eax
  int FailIf; // ebx
  char v8; // r15
  int v9; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rdi
  const WCHAR *v14; // r14
  HSTRING v15; // rdx
  HSTRING v16; // rdx
  unsigned __int16 **v17; // r8
  int v18; // eax
  __int64 v19; // rdx
  HRESULT Instance; // eax
  int PackageFullNameForAppsFolderItem; // eax
  __int64 v22; // rdx
  HSTRING v23; // rbx
  HRESULT v24; // eax
  int v25; // eax
  __int64 v26; // rdx
  HSTRING v27; // rbx
  int v28; // eax
  int v29; // eax
  HSTRING v30; // rdx
  HSTRING v31; // rdx
  unsigned __int16 **v32; // r8
  int v33; // eax
  __int64 v34; // rdx
  unsigned __int64 v35; // r14
  __int64 v36; // rdi
  unsigned __int64 v37; // r14
  _WORD *v38; // rcx
  unsigned __int64 v39; // rdx
  char *v40; // r8
  __int16 v41; // ax
  _WORD *v42; // rax
  HSTRING v43; // rbx
  int v44; // eax
  int v45; // r14d
  int v46; // edi
  struct IResourceContext *v47; // r8
  ImmersiveIcons *v48; // r12
  __int64 v49; // r13
  int inited; // eax
  __int64 v51; // rdx
  __int64 v52; // rbx
  HSTRING v53; // rbx
  HSTRING v54; // rbx
  HSTRING v55; // rax
  __int64 v56; // rbx
  __int64 v57; // rbx
  int ContrastForParams; // eax
  int v59; // r12d
  int v60; // eax
  __int64 v61; // rbx
  int v62; // eax
  int v63; // eax
  __int64 v64; // rbx
  __int64 v65; // rbx
  __int64 v66; // rbx
  __int64 v67; // rbx
  int v68; // eax
  __int64 v69; // rdx
  __int64 v70; // rax
  ShellMRTHelper::Common *v71; // rbx
  HSTRING_HEADER *v72; // rax
  int v73; // eax
  __int64 v74; // rdx
  const WCHAR *StringRawBuffer; // rax
  __int64 v76; // r9
  char *v77; // rax
  HSTRING v78; // rcx
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v81; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING v82; // [rsp+40h] [rbp-C0h] BYREF
  struct ImmersiveIcons::LoadIconParams *v83; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v84[2]; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING__ v85[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v86; // [rsp+70h] [rbp-90h]
  const WCHAR *v87; // [rsp+80h] [rbp-80h] BYREF
  __int64 v88; // [rsp+88h] [rbp-78h]
  __int64 v89; // [rsp+90h] [rbp-70h]
  PCWSTR sourceString; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v91[2]; // [rsp+A0h] [rbp-60h]
  __int64 v92; // [rsp+A8h] [rbp-58h]
  __int64 v93; // [rsp+B0h] [rbp-50h] BYREF
  HSTRING v94; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int16 *v95; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v96; // [rsp+C8h] [rbp-38h]
  __int64 v97; // [rsp+D0h] [rbp-30h]
  __int64 (__fastcall ***v98)(_QWORD, GUID *, __int64 *); // [rsp+D8h] [rbp-28h] BYREF
  LPCWSTR pszPath; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v100[2]; // [rsp+E8h] [rbp-18h]
  __int64 v101; // [rsp+F0h] [rbp-10h]
  void *ppv; // [rsp+F8h] [rbp-8h] BYREF
  ImmersiveIcons *v103; // [rsp+100h] [rbp+0h]
  HSTRING v104; // [rsp+108h] [rbp+8h] BYREF
  PROPVARIANT propvarIn; // [rsp+110h] [rbp+10h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+130h] [rbp+30h] BYREF
  HSTRING v107; // [rsp+148h] [rbp+48h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v103 = a2;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v6 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         pszItem,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv);
  FailIf = v6;
  if ( v6 >= 0 )
  {
    v84[0] = 0LL;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v84);
    v8 = 1;
    v9 = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
           v84,
           (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
           1u,
           (__int64)&unk_180544B90,
           4u);
    FailIf = v9;
    if ( v9 < 0 )
    {
      v10 = (unsigned int)v9;
      v11 = 236LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)v10);
LABEL_170:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v84);
      goto LABEL_171;
    }
    *((_DWORD *)a3 + 3) = 0;
    *(_OWORD *)&v85[0].unused = PKEY_Tile_Background;
    propvarIn.vt = 0;
    LODWORD(v86) = 4;
    FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(v84, (__int64)v85, &propvarIn);
    if ( FailIf >= 0 )
    {
      *((_DWORD *)a3 + 3) = 0;
      if ( propvarIn.vt )
        FailIf = PropVariantToUInt32(&propvarIn, (ULONG *)a3 + 3);
      else
        FailIf = -2147023728;
    }
    PropVariantClear(&propvarIn);
    if ( FailIf < 0 )
    {
      v10 = (unsigned int)FailIf;
      v11 = 238LL;
      goto LABEL_11;
    }
    pszPath = 0LL;
    *(_OWORD *)&v85[0].unused = PKEY_Tile_SmallLogoPath;
    *(_QWORD *)v100 = 0LL;
    v101 = 0LL;
    LODWORD(v86) = 2;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    *(_QWORD *)v100 = -1LL;
    v101 = -1LL;
    v12 = wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
            v84,
            (__int128 *)&v85[0].unused,
            (LARGE_INTEGER *)&pszPath);
    FailIf = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF1,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v12);
LABEL_169:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      goto LABEL_170;
    }
    v13 = *(_QWORD *)v100;
    v14 = pszPath;
    if ( *(_QWORD *)v100 == -1LL )
    {
      if ( pszPath )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( pszPath[v13] );
        *(_QWORD *)v100 = v13;
      }
      else
      {
        v13 = 0LL;
        *(_QWORD *)v100 = 0LL;
      }
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, pszPath, v13);
    v95 = 0LL;
    v96 = 0LL;
    v97 = 0LL;
    if ( ShellMRTHelper::Common::HasFileUriScheme((ShellMRTHelper::Common *)v107, v15) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v95);
      v96 = -1LL;
      v97 = -1LL;
      v18 = TileUtils::ConvertFileUriToFilePath(v14, (const unsigned __int16 *)&v95, v17);
      FailIf = v18;
      if ( v18 < 0 )
      {
        v19 = 259LL;
LABEL_40:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          (const char *)(unsigned int)v18);
        goto LABEL_168;
      }
    }
    else
    {
      if ( ShellMRTHelper::Common::HasMsAppDataUriScheme((ShellMRTHelper::Common *)v107, v16) )
      {
        string = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
        Instance = CoCreateInstance(
                     &GUID_a8ca4495_65ab_4333_9ff9_4feb6fbf5169,
                     0LL,
                     1u,
                     &GUID_428bb582_2a87_4ea0_b529_30067cc4a4d7,
                     (LPVOID *)&string);
        FailIf = Instance;
        if ( Instance >= 0 )
        {
          sourceString = 0LL;
          *(_QWORD *)v91 = 0LL;
          v92 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
          *(_QWORD *)v91 = -1LL;
          v92 = -1LL;
          PackageFullNameForAppsFolderItem = ImmersiveIcons::GetPackageFullNameForAppsFolderItem((CallerIdentity *)pszItem);
          FailIf = PackageFullNameForAppsFolderItem;
          if ( PackageFullNameForAppsFolderItem >= 0 )
          {
            v23 = string;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v95);
            v96 = -1LL;
            v97 = -1LL;
            PackageFullNameForAppsFolderItem = (*(__int64 (__fastcall **)(HSTRING, const WCHAR *, PCWSTR, _QWORD, unsigned __int16 **))(*(_QWORD *)v23 + 48LL))(
                                                 v23,
                                                 v14,
                                                 sourceString,
                                                 0LL,
                                                 &v95);
            FailIf = PackageFullNameForAppsFolderItem;
            if ( PackageFullNameForAppsFolderItem >= 0 )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
              goto LABEL_33;
            }
            v22 = 269LL;
          }
          else
          {
            v22 = 267LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v22,
            (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
            (const char *)(unsigned int)PackageFullNameForAppsFolderItem);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x108,
            (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
            (const char *)(unsigned int)Instance);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
LABEL_168:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v95);
        v107 = 0LL;
        goto LABEL_169;
      }
      if ( !PathIsRelativeW(v14) )
      {
        v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                (__int64)&v95,
                (__int64 *)&pszPath);
        FailIf = v18;
        if ( v18 < 0 )
        {
          v19 = 275LL;
          goto LABEL_40;
        }
      }
    }
LABEL_33:
    if ( v95 && *v95 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(&v95);
      v18 = StringCchCopyW((char *)a3 + 16, 260LL, (char *)v95);
      FailIf = v18;
      if ( v18 < 0 )
      {
        v19 = 451LL;
        goto LABEL_40;
      }
      *(_QWORD *)a3 = 0LL;
      *((_BYTE *)a3 + 8) = 0;
LABEL_155:
      wil::Feature<__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles>::ReportUsageToService();
      if ( !*(_DWORD *)a3 )
      {
        memset(&propvarIn, 0, sizeof(propvarIn));
        *(_OWORD *)&v85[0].unused = PKEY_AppUserModel_ParentID;
        LODWORD(v86) = 19;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&propvarIn);
        propvarIn.hVal.QuadPart = -1LL;
        propvarIn.bstrblobVal.pData = (BYTE *)-1LL;
        if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    v84,
                    (__int128 *)&v85[0].unused,
                    (LARGE_INTEGER *)&propvarIn) >= 0
          && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               (const WCHAR **)&propvarIn,
               L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe!MicrosoftEdge",
               -1) == 2 )
        {
          *(_DWORD *)a3 = 3;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&propvarIn);
      }
      FailIf = 0;
      goto LABEL_168;
    }
    v94 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v94);
    v24 = CoCreateInstance(
            &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
            0LL,
            1u,
            &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
            (LPVOID *)&v94);
    FailIf = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11C,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v24);
LABEL_167:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v94);
      goto LABEL_168;
    }
    sourceString = 0LL;
    *(_QWORD *)v91 = 0LL;
    v92 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
    *(_QWORD *)v91 = -1LL;
    v92 = -1LL;
    v25 = ImmersiveIcons::GetPackageFullNameForAppsFolderItem((CallerIdentity *)pszItem);
    FailIf = v25;
    if ( v25 < 0 )
    {
      v26 = 287LL;
LABEL_48:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v26,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v25);
LABEL_166:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
      goto LABEL_167;
    }
    v25 = (*(__int64 (__fastcall **)(HSTRING, PCWSTR))(*(_QWORD *)v94 + 40LL))(v94, sourceString);
    FailIf = v25;
    if ( v25 < 0 )
    {
      v26 = 289LL;
      goto LABEL_48;
    }
    v27 = v94;
    v98 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v98);
    v28 = (*(__int64 (__fastcall **)(HSTRING, GUID *, _QWORD))(*(_QWORD *)v27 + 56LL))(
            v27,
            &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
            &v98);
    FailIf = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x124,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v28);
LABEL_165:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v98);
      goto LABEL_166;
    }
    v93 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v93);
    v29 = (**v98)(v98, &GUID_2fe6ec6e_da7e_4b2a_a8f9_90b289061f20, &v93);
    FailIf = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x127,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v29);
LABEL_164:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v93);
      goto LABEL_165;
    }
    memset(v85, 0, sizeof(v85));
    v86 = 0LL;
    if ( ShellMRTHelper::Common::HasMsAppXUriScheme((ShellMRTHelper::Common *)v107, v30) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v85);
      *(_QWORD *)&v85[2].unused = -1LL;
      v86 = -1LL;
      v33 = ShellMRTHelper::Common::ConvertMsAppXUriToMsResourceUri(
              (ShellMRTHelper::Common *)v107,
              (struct Windows::Foundation::IUriRuntimeClass *)v85,
              v32);
      FailIf = v33;
      if ( v33 < 0 )
      {
        v34 = 302LL;
LABEL_162:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v34,
          (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          (const char *)(unsigned int)v33);
        goto LABEL_163;
      }
      goto LABEL_84;
    }
    if ( ShellMRTHelper::Common::HasMsResourceUriScheme((ShellMRTHelper::Common *)v107, v31) )
    {
      v33 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)v85,
              (__int64 *)&pszPath);
      FailIf = v33;
      if ( v33 < 0 )
      {
        v34 = 309LL;
        goto LABEL_162;
      }
LABEL_84:
      v43 = v94;
      v83 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v83);
      v44 = (*(__int64 (__fastcall **)(HSTRING, GUID *, struct ImmersiveIcons::LoadIconParams **))(*(_QWORD *)v43 + 72LL))(
              v43,
              &GUID_e3c22b30_8502_4b2f_9133_559674587e51,
              &v83);
      FailIf = v44;
      if ( v44 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x144,
          (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          (const char *)(unsigned int)v44);
LABEL_152:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v83);
LABEL_163:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v85);
        goto LABEL_164;
      }
      v82 = 0LL;
      v45 = 0;
      v46 = 0;
      wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::ReportUsageToService();
      v48 = v103;
      v49 = *(_QWORD *)&v85[0].unused;
      if ( *((_DWORD *)v103 + 11) == 1 && *((_DWORD *)v103 + 10) != 1 && *((_DWORD *)v103 + 9) != 2 )
      {
        inited = ImmersiveIcons::InitResourceContextForLightTheme(v103, v83, v47);
        FailIf = inited;
        if ( inited < 0 )
        {
          v51 = 344LL;
LABEL_105:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v51,
            (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
            (const char *)(unsigned int)inited);
LABEL_151:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v82);
          goto LABEL_152;
        }
        v81 = 0LL;
        v52 = v93;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v81);
        if ( (*(int (__fastcall **)(__int64, struct ImmersiveIcons::LoadIconParams *, __int64, __int64 *))(*(_QWORD *)v52 + 48LL))(
               v52,
               v83,
               v49,
               &v81) >= 0 )
        {
          string = 0LL;
          FailIf = Microsoft::WRL::ComPtr<IResourceCandidate2>::As<IResourceCandidate>(&v81, (__int64 *)&string);
          if ( FailIf < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x15E,
              (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
              (const char *)(unsigned int)FailIf);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
LABEL_109:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v81);
            goto LABEL_151;
          }
          v53 = string;
          v87 = 0LL;
          v88 = 0LL;
          v89 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v87);
          v88 = -1LL;
          v89 = -1LL;
          if ( (*(int (__fastcall **)(HSTRING, const wchar_t *, const WCHAR **))(*(_QWORD *)v53 + 64LL))(
                 v53,
                 L"AlternateForm",
                 &v87) >= 0
            && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                 &v87,
                 (const WCHAR *)L"lightunplated",
                 -1) == 2 )
          {
            v54 = string;
            v45 = 2;
            v55 = v82;
            v46 = 1;
            if ( v82 != string )
            {
              if ( string )
              {
                (*(void (__fastcall **)(HSTRING))(*(_QWORD *)string + 8LL))(string);
                v55 = v82;
              }
              v104 = v55;
              v82 = v54;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v104);
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v87);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v81);
      }
      if ( v82 )
        goto LABEL_112;
      inited = ImmersiveIcons::InitResourceContextForAllThemes(v48, v83, v47);
      FailIf = inited;
      if ( inited < 0 )
      {
        v51 = 368LL;
        goto LABEL_105;
      }
      v81 = 0LL;
      v56 = v93;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v81);
      if ( (*(int (__fastcall **)(__int64, struct ImmersiveIcons::LoadIconParams *, __int64, __int64 *))(*(_QWORD *)v56 + 48LL))(
             v56,
             v83,
             v49,
             &v81) >= 0 )
      {
        FailIf = Microsoft::WRL::ComPtr<IResourceCandidate2>::As<IResourceCandidate>(&v81, (__int64 *)&v82);
        if ( FailIf < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x174,
            (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
            (const char *)(unsigned int)FailIf);
          goto LABEL_109;
        }
        v57 = (__int64)v82;
        memset(&propvarIn, 0, sizeof(propvarIn));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&propvarIn);
        propvarIn.hVal.QuadPart = -1LL;
        propvarIn.bstrblobVal.pData = (BYTE *)-1LL;
        v45 = ((*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v57 + 64LL))(
                 v57,
                 L"AlternateForm",
                 &propvarIn) >= 0)
            + 1;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&propvarIn);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v81);
      if ( v82 )
      {
LABEL_112:
        ContrastForParams = ImmersiveIcons::GetContrastForParams((__int64)v48);
        v59 = ContrastForParams;
        if ( v45 == 1 && !ContrastForParams )
        {
          v81 = 0LL;
          v60 = (*(__int64 (__fastcall **)(struct ImmersiveIcons::LoadIconParams *, _QWORD))(*(_QWORD *)v83 + 112LL))(
                  v83,
                  *((unsigned __int16 *)v103 + 8));
          if ( v60 >= 0 )
          {
            v61 = v93;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v81);
            v62 = (*(__int64 (__fastcall **)(__int64, struct ImmersiveIcons::LoadIconParams *, __int64, __int64 *))(*(_QWORD *)v61 + 48LL))(
                    v61,
                    v83,
                    v49,
                    &v81);
            if ( v62 >= 0 )
            {
              v63 = Microsoft::WRL::ComPtr<IResourceCandidate2>::As<IResourceCandidate>(&v81, (__int64 *)&v82);
              FailIf = v63;
              if ( v63 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x186,
                  (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
                  (const char *)(unsigned int)v63);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v81);
                goto LABEL_151;
              }
              v64 = (__int64)v82;
              v87 = 0LL;
              v88 = 0LL;
              v89 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v87);
              v88 = -1LL;
              v89 = -1LL;
              v45 = ((*(int (__fastcall **)(__int64, const wchar_t *, const WCHAR **))(*(_QWORD *)v64 + 64LL))(
                       v64,
                       L"AlternateForm",
                       &v87) >= 0)
                  + 1;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v87);
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x184,
                (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
                (const char *)(unsigned int)v62);
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x183,
              (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
              (const char *)(unsigned int)v60);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v81);
        }
        wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::ReportUsageToService();
        v65 = (__int64)v82;
        v87 = 0LL;
        v88 = 0LL;
        v89 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v87);
        v88 = -1LL;
        v89 = -1LL;
        if ( (*(int (__fastcall **)(__int64, const wchar_t *, const WCHAR **))(*(_QWORD *)v65 + 64LL))(
               v65,
               L"Theme",
               &v87) >= 0 )
        {
          if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                 &v87,
                 (const WCHAR *)L"dark",
                 -1) == 2 )
          {
            v46 = 2;
          }
          else if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                      &v87,
                      (const WCHAR *)L"light",
                      -1) == 2 )
          {
            v46 = 1;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v87);
        memset(&propvarIn, 0, sizeof(propvarIn));
        if ( !v59
          || (v66 = (__int64)v82,
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&propvarIn),
              propvarIn.hVal.QuadPart = -1LL,
              propvarIn.bstrblobVal.pData = (BYTE *)-1LL,
              (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v66 + 64LL))(
                v66,
                L"Contrast",
                &propvarIn) < 0) )
        {
          v8 = 0;
        }
        v67 = (__int64)v82;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v95);
        v96 = -1LL;
        v97 = -1LL;
        v68 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v67 + 32LL))(v67, &v95);
        FailIf = v68;
        if ( v68 < 0 )
        {
          v69 = 416LL;
LABEL_134:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v69,
            (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
            (const char *)(unsigned int)v68);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&propvarIn);
          goto LABEL_151;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(&v95);
        v68 = StringCchCopyW((char *)a3 + 16, 260LL, (char *)v95);
        FailIf = v68;
        if ( v68 < 0 )
        {
          v69 = 420LL;
          goto LABEL_134;
        }
        *(_DWORD *)a3 = v45;
        *((_DWORD *)a3 + 1) = v46;
        *((_BYTE *)a3 + 8) = v8;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&propvarIn);
LABEL_154:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v82);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v83);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v85);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v93);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v98);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v94);
        goto LABEL_155;
      }
      WindowsDeleteString(0LL);
      LODWORD(v70) = v91[0];
      v71 = (ShellMRTHelper::Common *)v107;
      string = 0LL;
      if ( *(_QWORD *)v91 == -1LL )
      {
        if ( sourceString )
        {
          v70 = -1LL;
          do
            ++v70;
          while ( sourceString[v70] );
        }
        else
        {
          v70 = 0LL;
        }
        *(_QWORD *)v91 = v70;
      }
      v72 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              (HSTRING_HEADER *)&propvarIn,
              sourceString,
              v70);
      v73 = ShellMRTHelper::Common::TryFallbackToFilePath(0LL, (HSTRING)v72[1].Reserved.Reserved1, v71, &string);
      FailIf = v73;
      if ( v73 >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( !PathFileExistsW(StringRawBuffer) )
        {
          FailIf = -2147024893;
          v74 = 435LL;
          v76 = 2147942403LL;
LABEL_150:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v74,
            (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
            (const char *)v76);
          WindowsDeleteString(string);
          string = 0LL;
          goto LABEL_151;
        }
        v77 = (char *)WindowsGetStringRawBuffer(string, 0LL);
        v73 = StringCchCopyW((char *)a3 + 16, 260LL, v77);
        FailIf = v73;
        if ( v73 >= 0 )
        {
          v78 = string;
          *(_QWORD *)a3 = 0LL;
          *((_BYTE *)a3 + 8) = 0;
          WindowsDeleteString(v78);
          goto LABEL_154;
        }
        v74 = 436LL;
      }
      else
      {
        v74 = 434LL;
      }
      v76 = (unsigned int)v73;
      goto LABEL_150;
    }
    if ( v13 == -1 )
    {
      if ( v14 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( v14[v13] );
        *(_QWORD *)v100 = v13;
      }
      else
      {
        v13 = 0LL;
        *(_QWORD *)v100 = 0LL;
      }
    }
    v35 = v13 + 7;
    v36 = 6LL;
    if ( v35 == -1LL )
    {
      v35 = 6LL;
    }
    else if ( v35 < 6 )
    {
      v36 = v35;
    }
    v33 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (__int64)v85,
            v35);
    FailIf = v33;
    if ( v33 < 0 )
    {
      v34 = 316LL;
      goto LABEL_162;
    }
    v37 = v35 + 1;
    if ( v37 - 1 > 0x7FFFFFFE )
    {
      if ( !v37 )
      {
LABEL_81:
        *(_QWORD *)&v85[2].unused = v36;
        v33 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                (__int64)v85,
                (__int64 *)&pszPath);
        FailIf = v33;
        if ( v33 < 0 )
        {
          v34 = 317LL;
          goto LABEL_162;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(v85);
        goto LABEL_84;
      }
      v42 = *(_WORD **)&v85[0].unused;
    }
    else
    {
      v38 = *(_WORD **)&v85[0].unused;
      v39 = v36 - v37;
      v40 = (char *)L"Files\\" - *(_QWORD *)&v85[0].unused;
      do
      {
        if ( !(v37 + v39) )
          break;
        v41 = *(_WORD *)&v40[(_QWORD)v38];
        if ( !v41 )
          break;
        *v38++ = v41;
        --v37;
      }
      while ( v37 );
      v42 = v38 - 1;
      if ( v37 )
        v42 = v38;
    }
    *v42 = 0;
    goto LABEL_81;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xDD,
    (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
    (const char *)(unsigned int)v6);
LABEL_171:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)FailIf;
}
