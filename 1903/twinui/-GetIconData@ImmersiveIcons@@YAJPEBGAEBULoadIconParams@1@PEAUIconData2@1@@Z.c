/*
 * XREFs of ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z @ 0x180418F9C
 * Callers:
 *     ?_LoadImmersiveIcon@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAPEAUHBITMAP__@@PEAUIconData2@1@@Z @ 0x18041B3B4 (-_LoadImmersiveIcon@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAPEAUHBITMAP__@@PEAUIconData2@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18006B278 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006F1A0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180084230 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180119B6C (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180120CEC (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801ABA10 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801C7744 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ??0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z @ 0x180238A48 (--0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18030BD98 (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z @ 0x1803CE6F4 (-ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z.c)
 *     ?HasFileUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1803D0AC0 (-HasFileUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?HasMsAppDataUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1803D0B1C (-HasMsAppDataUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1803D0B78 (-HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?HasMsResourceUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1803D0BD4 (-HasMsResourceUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?ReplaceChars@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z @ 0x1803D2544 (-ReplaceChars@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z.c)
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z @ 0x1803D5D68 (-TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z.c)
 *     ??$As@UIResourceCandidate@@@?$ComPtr@UIResourceCandidate2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIResourceCandidate@@@WRL@Microsoft@@@Details@12@@Z @ 0x180417BA0 (--$As@UIResourceCandidate@@@-$ComPtr@UIResourceCandidate2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?GetContrastForParams@ImmersiveIcons@@YA?AW4RESOURCE_CONTRAST@@AEBULoadIconParams@1@@Z @ 0x180418D30 (-GetContrastForParams@ImmersiveIcons@@YA-AW4RESOURCE_CONTRAST@@AEBULoadIconParams@1@@Z.c)
 *     ImmersiveIcons::GetPackageFullNameForAppsFolderItem @ 0x180419FD0 (ImmersiveIcons--GetPackageFullNameForAppsFolderItem.c)
 *     ?InitResourceContextForAllThemes@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@@Z @ 0x18041A0EC (-InitResourceContextForAllThemes@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@@.c)
 *     ?InitResourceContextForLightTheme@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@@Z @ 0x18041A278 (-InitResourceContextForLightTheme@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18041ACD8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles@@@wil@@CAX_.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_SystemLightTheme@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18041AD38 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_SystemLightTheme@@@wil@@CAX_NW4Repor.c)
 *     ?ConvertFileUriToFilePath@TileUtils@@YAJPEBGPEAPEAG@Z @ 0x180452CF0 (-ConvertFileUriToFilePath@TileUtils@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall ImmersiveIcons::GetIconData(
        const wchar_t *pszAppId,
        ImmersiveIcons::LoadIconParams *inputData,
        ImmersiveIcons::IconData2 *pIconData)
{
  int v5; // eax
  HRESULT FailIf; // ebx
  bool v7; // r15
  int v8; // eax
  HRESULT v9; // r9d
  unsigned int v10; // edx
  HRESULT v11; // eax
  unsigned __int64 cchStringData; // rdi
  wchar_t *pszStringData; // r14
  HRESULT v14; // eax
  wchar_t v15; // dx
  wchar_t v16; // r8
  unsigned int v17; // edx
  int Instance; // eax
  HRESULT PackageFullNameForAppsFolderItem; // eax
  unsigned int v20; // edx
  HSTRING__ *hstr; // rbx
  wil::ReportingKind v22; // edx
  bool v23; // cl
  unsigned __int64 v24; // r8
  int v25; // eax
  HRESULT v26; // eax
  unsigned int v27; // edx
  IMrtResourceManager *ptr; // rbx
  HRESULT v29; // eax
  HRESULT v30; // eax
  HRESULT v31; // eax
  unsigned int v32; // edx
  unsigned __int64 v33; // r14
  unsigned __int64 v34; // rdi
  unsigned __int64 v35; // r14
  wchar_t *v36; // rcx
  unsigned __int64 v37; // rdx
  signed __int64 v38; // r8
  wchar_t v39; // ax
  wchar_t *v40; // rax
  wchar_t v41; // dx
  wchar_t v42; // r8
  IMrtResourceManager *v43; // rbx
  HRESULT v44; // eax
  wil::ReportingKind v45; // edx
  bool v46; // cl
  unsigned __int64 v47; // r8
  ImmersiveIcons::PlatingType v48; // r14d
  ImmersiveIcons::ThemeType v49; // edi
  wil::ReportingKind v50; // edx
  unsigned __int64 v51; // r8
  ImmersiveIcons::LoadIconParams *v52; // r12
  wchar_t *v53; // r13
  HRESULT inited; // eax
  unsigned int v55; // edx
  IResourceMap2 *v56; // rbx
  HSTRING__ *v57; // rbx
  HSTRING__ *v58; // rbx
  IImmersiveWindowManager *v59; // rax
  IResourceMap2 *v60; // rbx
  IResourceCandidate *v61; // rbx
  RESOURCE_CONTRAST ContrastForParams; // eax
  wil::ReportingKind v63; // edx
  bool v64; // cl
  unsigned __int64 v65; // r8
  RESOURCE_CONTRAST v66; // r12d
  HRESULT v67; // eax
  IResourceMap2 *v68; // rbx
  HRESULT v69; // eax
  HRESULT v70; // eax
  IResourceCandidate *v71; // rbx
  IResourceCandidate *v72; // rbx
  IResourceCandidate *v73; // rbx
  IResourceCandidate *v74; // rbx
  HRESULT v75; // eax
  wchar_t v76; // dx
  wchar_t v77; // r8
  unsigned int v78; // edx
  unsigned __int64 v79; // rax
  HSTRING__ *v80; // rbx
  __int64 v81; // rax
  int v82; // eax
  unsigned int v83; // edx
  const WCHAR *StringRawBuffer; // rax
  HRESULT v85; // r9d
  const wchar_t *v86; // rax
  HSTRING__ *v87; // rcx
  Microsoft::WRL::Wrappers::HString fallbackPath; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IResourceCandidate2> spCandidatePlated; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IResourceCandidate> spCandidate; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IResourceContext> spContext; // [rsp+48h] [rbp-B8h] BYREF
  wil::PropertyStoreHelper appPropStore; // [rsp+50h] [rbp-B0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszIconMrtPath; // [rsp+60h] [rbp-A0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > themeQualifier; // [rsp+80h] [rbp-80h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFullName; // [rsp+98h] [rbp-68h] BYREF
  Microsoft::WRL::ComPtr<IResourceMap2> spResourceMap2; // [rsp+B0h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IMrtResourceManager> spResourceManager; // [rsp+B8h] [rbp-48h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszResolvedPath; // [rsp+C0h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IResourceMap> spResourceMap; // [rsp+D8h] [rbp-28h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUnresolvedUri; // [rsp+E0h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> appsFolderItem; // [rsp+F8h] [rbp-8h] BYREF
  ImmersiveIcons::LoadIconParams *v103; // [rsp+100h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v104; // [rsp+108h] [rbp+8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszParentAppId; // [rsp+110h] [rbp+10h] BYREF
  Microsoft::WRL::Wrappers::HStringReference unresolvedUri; // [rsp+130h] [rbp+30h] BYREF
  void *retaddr; // [rsp+198h] [rbp+98h]

  v103 = inputData;
  appsFolderItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appsFolderItem);
  v5 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         pszAppId,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&appsFolderItem.ptr_);
  FailIf = v5;
  if ( v5 >= 0 )
  {
    appPropStore.m_propStore.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&appPropStore);
    v7 = 1;
    v8 = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
           &appPropStore,
           appsFolderItem.ptr_,
           1u,
           propertyKeys,
           4u);
    FailIf = v8;
    if ( v8 < 0 )
    {
      v9 = v8;
      v10 = 236;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        v9);
LABEL_170:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appPropStore);
      goto LABEL_171;
    }
    pIconData->clrBackground = 0;
    *(_GUID *)&spszIconMrtPath._pszStringData = PKEY_Tile_Background.fmtid;
    LOWORD(spszParentAppId._pszStringData) = 0;
    LODWORD(spszIconMrtPath._cchStringDataCapacity) = PKEY_Tile_Background.pid;
    FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
               &appPropStore,
               (_tagpropertykey *)&spszIconMrtPath,
               (tagPROPVARIANT *)&spszParentAppId);
    if ( FailIf >= 0 )
    {
      pIconData->clrBackground = 0;
      if ( LOWORD(spszParentAppId._pszStringData) )
        FailIf = PropVariantToUInt32((const PROPVARIANT *const)&spszParentAppId, &pIconData->clrBackground);
      else
        FailIf = -2147023728;
    }
    PropVariantClear((PROPVARIANT *)&spszParentAppId);
    if ( FailIf < 0 )
    {
      v9 = FailIf;
      v10 = 238;
      goto LABEL_11;
    }
    memset(&spszUnresolvedUri, 0, sizeof(spszUnresolvedUri));
    *(_GUID *)&spszIconMrtPath._pszStringData = PKEY_Tile_SmallLogoPath.fmtid;
    LODWORD(spszIconMrtPath._cchStringDataCapacity) = PKEY_Tile_SmallLogoPath.pid;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUnresolvedUri);
    spszUnresolvedUri._cchStringData = -1LL;
    spszUnresolvedUri._cchStringDataCapacity = -1LL;
    v11 = wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
            &appPropStore,
            (_tagpropertykey *)&spszIconMrtPath,
            &spszUnresolvedUri._pszStringData);
    FailIf = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xF1u,
        "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        v11);
LABEL_169:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUnresolvedUri);
      goto LABEL_170;
    }
    cchStringData = spszUnresolvedUri._cchStringData;
    pszStringData = spszUnresolvedUri._pszStringData;
    if ( spszUnresolvedUri._cchStringData == -1LL )
    {
      if ( spszUnresolvedUri._pszStringData )
      {
        cchStringData = -1LL;
        do
          ++cchStringData;
        while ( spszUnresolvedUri._pszStringData[cchStringData] );
        spszUnresolvedUri._cchStringData = cchStringData;
      }
      else
      {
        cchStringData = 0LL;
        spszUnresolvedUri._cchStringData = 0LL;
      }
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &unresolvedUri,
      spszUnresolvedUri._pszStringData,
      cchStringData);
    memset(&spszResolvedPath, 0, sizeof(spszResolvedPath));
    if ( ShellMRTHelper::Common::HasFileUriScheme(unresolvedUri.hstr_) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszResolvedPath);
      spszResolvedPath._cchStringData = -1LL;
      spszResolvedPath._cchStringDataCapacity = -1LL;
      v14 = TileUtils::ConvertFileUriToFilePath(pszStringData, &spszResolvedPath._pszStringData);
      FailIf = v14;
      if ( v14 < 0 )
      {
        v17 = 259;
LABEL_40:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v17,
          "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          v14);
        goto LABEL_168;
      }
    }
    else
    {
      if ( ShellMRTHelper::Common::HasMsAppDataUriScheme(unresolvedUri.hstr_) )
      {
        fallbackPath.hstr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&fallbackPath);
        Instance = CoCreateInstance(
                     &GUID_a8ca4495_65ab_4333_9ff9_4feb6fbf5169,
                     0LL,
                     1u,
                     &GUID_428bb582_2a87_4ea0_b529_30067cc4a4d7,
                     (LPVOID *)&fallbackPath.hstr_);
        FailIf = Instance;
        if ( Instance >= 0 )
        {
          memset(&spszPackageFullName, 0, sizeof(spszPackageFullName));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
          spszPackageFullName._cchStringData = -1LL;
          spszPackageFullName._cchStringDataCapacity = -1LL;
          PackageFullNameForAppsFolderItem = ImmersiveIcons::GetPackageFullNameForAppsFolderItem(
                                               pszAppId,
                                               &appPropStore,
                                               &spszPackageFullName._pszStringData);
          FailIf = PackageFullNameForAppsFolderItem;
          if ( PackageFullNameForAppsFolderItem >= 0 )
          {
            hstr = fallbackPath.hstr_;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszResolvedPath);
            spszResolvedPath._cchStringData = -1LL;
            spszResolvedPath._cchStringDataCapacity = -1LL;
            PackageFullNameForAppsFolderItem = (*(__int64 (__fastcall **)(HSTRING__ *, wchar_t *, wchar_t *, _QWORD, Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *))(*(_QWORD *)hstr + 48LL))(
                                                 hstr,
                                                 pszStringData,
                                                 spszPackageFullName._pszStringData,
                                                 0LL,
                                                 &spszResolvedPath);
            FailIf = PackageFullNameForAppsFolderItem;
            if ( PackageFullNameForAppsFolderItem >= 0 )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&fallbackPath);
              goto LABEL_33;
            }
            v20 = 269;
          }
          else
          {
            v20 = 267;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v20,
            "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
            PackageFullNameForAppsFolderItem);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x108u,
            "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
            Instance);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&fallbackPath);
LABEL_168:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszResolvedPath);
        unresolvedUri.hstr_ = 0LL;
        goto LABEL_169;
      }
      if ( !PathIsRelativeW(pszStringData) )
      {
        v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                &spszResolvedPath,
                &spszUnresolvedUri);
        FailIf = v14;
        if ( v14 < 0 )
        {
          v17 = 275;
          goto LABEL_40;
        }
      }
    }
LABEL_33:
    if ( spszResolvedPath._pszStringData && *spszResolvedPath._pszStringData )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(
        &spszResolvedPath,
        v15,
        v16);
      v14 = StringCchCopyW(pIconData->szPath, 0x104uLL, spszResolvedPath._pszStringData);
      FailIf = v14;
      if ( v14 < 0 )
      {
        v17 = 451;
        goto LABEL_40;
      }
      *(_QWORD *)&pIconData->platingType = 0LL;
      pIconData->fHighContrast = 0;
LABEL_155:
      wil::Feature<__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles>::ReportUsageToService(v23, v22, v24);
      if ( pIconData->platingType == Unknown )
      {
        memset(&spszParentAppId, 0, sizeof(spszParentAppId));
        *(_GUID *)&spszIconMrtPath._pszStringData = PKEY_AppUserModel_ParentID.fmtid;
        LODWORD(spszIconMrtPath._cchStringDataCapacity) = PKEY_AppUserModel_ParentID.pid;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszParentAppId);
        spszParentAppId._cchStringData = -1LL;
        spszParentAppId._cchStringDataCapacity = -1LL;
        if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &appPropStore,
                    (_tagpropertykey *)&spszIconMrtPath,
                    &spszParentAppId._pszStringData) >= 0
          && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               &spszParentAppId,
               L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe!MicrosoftEdge",
               0xFFFFFFFFFFFFFFFFuLL) == 2 )
        {
          pIconData->platingType = F3_2Pt88_512;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszParentAppId);
      }
      FailIf = 0;
      goto LABEL_168;
    }
    spResourceManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spResourceManager);
    v25 = CoCreateInstance(
            &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
            0LL,
            1u,
            &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
            (LPVOID *)&spResourceManager.ptr_);
    FailIf = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x11Cu,
        "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        v25);
LABEL_167:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spResourceManager);
      goto LABEL_168;
    }
    memset(&spszPackageFullName, 0, sizeof(spszPackageFullName));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
    spszPackageFullName._cchStringData = -1LL;
    spszPackageFullName._cchStringDataCapacity = -1LL;
    v26 = ImmersiveIcons::GetPackageFullNameForAppsFolderItem(
            pszAppId,
            &appPropStore,
            &spszPackageFullName._pszStringData);
    FailIf = v26;
    if ( v26 < 0 )
    {
      v27 = 287;
LABEL_48:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v27,
        "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        v26);
LABEL_166:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
      goto LABEL_167;
    }
    v26 = spResourceManager.ptr_->InitializeForPackage(spResourceManager.ptr_, spszPackageFullName._pszStringData);
    FailIf = v26;
    if ( v26 < 0 )
    {
      v27 = 289;
      goto LABEL_48;
    }
    ptr = spResourceManager.ptr_;
    spResourceMap.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spResourceMap);
    v29 = ptr->GetMainResourceMap(ptr, &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd, (void **)&spResourceMap.ptr_);
    FailIf = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x124u,
        "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        v29);
LABEL_165:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spResourceMap);
      goto LABEL_166;
    }
    spResourceMap2.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spResourceMap2);
    v30 = spResourceMap.ptr_->QueryInterface(
            spResourceMap.ptr_,
            &GUID_2fe6ec6e_da7e_4b2a_a8f9_90b289061f20,
            (void **)&spResourceMap2);
    FailIf = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x127u,
        "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        v30);
LABEL_164:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spResourceMap2);
      goto LABEL_165;
    }
    memset(&spszIconMrtPath, 0, sizeof(spszIconMrtPath));
    if ( ShellMRTHelper::Common::HasMsAppXUriScheme(unresolvedUri.hstr_) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszIconMrtPath);
      spszIconMrtPath._cchStringData = -1LL;
      spszIconMrtPath._cchStringDataCapacity = -1LL;
      v31 = ShellMRTHelper::Common::ConvertMsAppXUriToMsResourceUri(
              unresolvedUri.hstr_,
              &spszIconMrtPath._pszStringData);
      FailIf = v31;
      if ( v31 < 0 )
      {
        v32 = 302;
LABEL_162:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v32,
          "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          v31);
        goto LABEL_163;
      }
      goto LABEL_84;
    }
    if ( ShellMRTHelper::Common::HasMsResourceUriScheme(unresolvedUri.hstr_) )
    {
      v31 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              &spszIconMrtPath,
              &spszUnresolvedUri);
      FailIf = v31;
      if ( v31 < 0 )
      {
        v32 = 309;
        goto LABEL_162;
      }
LABEL_84:
      v43 = spResourceManager.ptr_;
      spContext.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContext);
      v44 = v43->GetDefaultContext(v43, &GUID_e3c22b30_8502_4b2f_9133_559674587e51, (void **)&spContext.ptr_);
      FailIf = v44;
      if ( v44 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x144u,
          "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          v44);
LABEL_152:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContext);
LABEL_163:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszIconMrtPath);
        goto LABEL_164;
      }
      spCandidate.ptr_ = 0LL;
      v48 = Unknown;
      v49 = Unknown;
      wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::ReportUsageToService(v46, v45, v47);
      v52 = v103;
      v53 = spszIconMrtPath._pszStringData;
      if ( v103->desiredTheme == F5_1Pt2_512
        && v103->desiredPlating != F5_1Pt2_512
        && v103->desiredContrast != F3_1Pt44_512 )
      {
        inited = ImmersiveIcons::InitResourceContextForLightTheme(v103, spContext.ptr_);
        FailIf = inited;
        if ( inited < 0 )
        {
          v55 = 344;
LABEL_105:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v55,
            "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
            inited);
LABEL_151:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCandidate);
          goto LABEL_152;
        }
        spCandidatePlated.ptr_ = 0LL;
        v56 = spResourceMap2.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCandidatePlated);
        if ( v56->GetCandidateForContext(v56, spContext.ptr_, v53, &spCandidatePlated.ptr_) >= 0 )
        {
          fallbackPath.hstr_ = 0LL;
          FailIf = Microsoft::WRL::ComPtr<IResourceCandidate2>::As<IResourceCandidate>(
                     &spCandidatePlated,
                     (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IResourceCandidate> >)&fallbackPath);
          if ( FailIf < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x15Eu,
              "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
              FailIf);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&fallbackPath);
LABEL_109:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCandidatePlated);
            goto LABEL_151;
          }
          v57 = fallbackPath.hstr_;
          memset(&themeQualifier, 0, sizeof(themeQualifier));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&themeQualifier);
          themeQualifier._cchStringData = -1LL;
          themeQualifier._cchStringDataCapacity = -1LL;
          if ( (*(int (__fastcall **)(HSTRING__ *, const wchar_t *, Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *))(*(_QWORD *)v57 + 64LL))(
                 v57,
                 L"AlternateForm",
                 &themeQualifier) >= 0
            && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                 &themeQualifier,
                 L"lightunplated",
                 0xFFFFFFFFFFFFFFFFuLL) == 2 )
          {
            v58 = fallbackPath.hstr_;
            v48 = F3_1Pt44_512;
            v59 = (IImmersiveWindowManager *)spCandidate.ptr_;
            v49 = F5_1Pt2_512;
            if ( spCandidate.ptr_ != (IResourceCandidate *)fallbackPath.hstr_ )
            {
              if ( fallbackPath.hstr_ )
              {
                (*(void (__fastcall **)(HSTRING__ *))(*(_QWORD *)fallbackPath.hstr_ + 8LL))(fallbackPath.hstr_);
                v59 = (IImmersiveWindowManager *)spCandidate.ptr_;
              }
              v104.ptr_ = v59;
              spCandidate.ptr_ = (IResourceCandidate *)v58;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v104);
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&themeQualifier);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&fallbackPath);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCandidatePlated);
      }
      if ( spCandidate.ptr_ )
        goto LABEL_112;
      inited = ImmersiveIcons::InitResourceContextForAllThemes(v52, spContext.ptr_);
      FailIf = inited;
      if ( inited < 0 )
      {
        v55 = 368;
        goto LABEL_105;
      }
      spCandidatePlated.ptr_ = 0LL;
      v60 = spResourceMap2.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCandidatePlated);
      if ( v60->GetCandidateForContext(v60, spContext.ptr_, v53, &spCandidatePlated.ptr_) >= 0 )
      {
        FailIf = Microsoft::WRL::ComPtr<IResourceCandidate2>::As<IResourceCandidate>(
                   &spCandidatePlated,
                   (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IResourceCandidate> >)&spCandidate);
        if ( FailIf < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x174u,
            "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
            FailIf);
          goto LABEL_109;
        }
        v61 = spCandidate.ptr_;
        memset(&spszParentAppId, 0, sizeof(spszParentAppId));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszParentAppId);
        spszParentAppId._cchStringData = -1LL;
        spszParentAppId._cchStringDataCapacity = -1LL;
        v48 = (v61->GetQualifierValue(v61, L"AlternateForm", &spszParentAppId._pszStringData) >= 0) + 1;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszParentAppId);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCandidatePlated);
      if ( spCandidate.ptr_ )
      {
LABEL_112:
        ContrastForParams = ImmersiveIcons::GetContrastForParams(v52, v50, v51);
        v66 = ContrastForParams;
        if ( v48 == F5_1Pt2_512 && ContrastForParams == STANDARD )
        {
          spCandidatePlated.ptr_ = 0LL;
          v67 = spContext.ptr_->SetTargetSize(spContext.ptr_, v103->iconSize.cx);
          if ( v67 >= 0 )
          {
            v68 = spResourceMap2.ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCandidatePlated);
            v69 = v68->GetCandidateForContext(v68, spContext.ptr_, v53, &spCandidatePlated.ptr_);
            if ( v69 >= 0 )
            {
              v70 = Microsoft::WRL::ComPtr<IResourceCandidate2>::As<IResourceCandidate>(
                      &spCandidatePlated,
                      (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IResourceCandidate> >)&spCandidate);
              FailIf = v70;
              if ( v70 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  0x186u,
                  "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
                  v70);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCandidatePlated);
                goto LABEL_151;
              }
              v71 = spCandidate.ptr_;
              memset(&themeQualifier, 0, sizeof(themeQualifier));
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&themeQualifier);
              themeQualifier._cchStringData = -1LL;
              themeQualifier._cchStringDataCapacity = -1LL;
              v48 = (v71->GetQualifierValue(v71, L"AlternateForm", &themeQualifier._pszStringData) >= 0) + 1;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&themeQualifier);
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                0x184u,
                "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
                v69);
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x183u,
              "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
              v67);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCandidatePlated);
        }
        wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::ReportUsageToService(v64, v63, v65);
        v72 = spCandidate.ptr_;
        memset(&themeQualifier, 0, sizeof(themeQualifier));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&themeQualifier);
        themeQualifier._cchStringData = -1LL;
        themeQualifier._cchStringDataCapacity = -1LL;
        if ( v72->GetQualifierValue(v72, L"Theme", &themeQualifier._pszStringData) >= 0 )
        {
          if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                 &themeQualifier,
                 L"dark",
                 0xFFFFFFFFFFFFFFFFuLL) == 2 )
          {
            v49 = F3_1Pt44_512;
          }
          else if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                      &themeQualifier,
                      L"light",
                      0xFFFFFFFFFFFFFFFFuLL) == 2 )
          {
            v49 = F5_1Pt2_512;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&themeQualifier);
        memset(&spszParentAppId, 0, sizeof(spszParentAppId));
        if ( v66 == STANDARD
          || (v73 = spCandidate.ptr_,
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszParentAppId),
              spszParentAppId._cchStringData = -1LL,
              spszParentAppId._cchStringDataCapacity = -1LL,
              v73->GetQualifierValue(v73, L"Contrast", &spszParentAppId._pszStringData) < 0) )
        {
          v7 = 0;
        }
        v74 = spCandidate.ptr_;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszResolvedPath);
        spszResolvedPath._cchStringData = -1LL;
        spszResolvedPath._cchStringDataCapacity = -1LL;
        v75 = v74->ToFilePath(v74, &spszResolvedPath._pszStringData);
        FailIf = v75;
        if ( v75 < 0 )
        {
          v78 = 416;
LABEL_134:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v78,
            "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
            v75);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszParentAppId);
          goto LABEL_151;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(
          &spszResolvedPath,
          v76,
          v77);
        v75 = StringCchCopyW(pIconData->szPath, 0x104uLL, spszResolvedPath._pszStringData);
        FailIf = v75;
        if ( v75 < 0 )
        {
          v78 = 420;
          goto LABEL_134;
        }
        pIconData->platingType = v48;
        pIconData->themeType = v49;
        pIconData->fHighContrast = v7;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszParentAppId);
LABEL_154:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCandidate);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContext);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszIconMrtPath);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spResourceMap2);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spResourceMap);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spResourceManager);
        goto LABEL_155;
      }
      WindowsDeleteString(0LL);
      LODWORD(v79) = spszPackageFullName._cchStringData;
      v80 = unresolvedUri.hstr_;
      fallbackPath.hstr_ = 0LL;
      if ( spszPackageFullName._cchStringData == -1LL )
      {
        if ( spszPackageFullName._pszStringData )
        {
          v79 = -1LL;
          do
            ++v79;
          while ( spszPackageFullName._pszStringData[v79] );
        }
        else
        {
          v79 = 0LL;
        }
        spszPackageFullName._cchStringData = v79;
      }
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        (Microsoft::WRL::Wrappers::HStringReference *)&spszParentAppId,
        spszPackageFullName._pszStringData,
        v79);
      v82 = ShellMRTHelper::Common::TryFallbackToFilePath(0LL, *(HSTRING__ **)(v81 + 24), v80, &fallbackPath.hstr_);
      FailIf = v82;
      if ( v82 >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(fallbackPath.hstr_, 0LL);
        if ( !PathFileExistsW(StringRawBuffer) )
        {
          FailIf = -2147024893;
          v83 = 435;
          v85 = -2147024893;
LABEL_150:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v83,
            "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
            v85);
          WindowsDeleteString(fallbackPath.hstr_);
          fallbackPath.hstr_ = 0LL;
          goto LABEL_151;
        }
        v86 = WindowsGetStringRawBuffer(fallbackPath.hstr_, 0LL);
        v82 = StringCchCopyW(pIconData->szPath, 0x104uLL, v86);
        FailIf = v82;
        if ( v82 >= 0 )
        {
          v87 = fallbackPath.hstr_;
          *(_QWORD *)&pIconData->platingType = 0LL;
          pIconData->fHighContrast = 0;
          WindowsDeleteString(v87);
          goto LABEL_154;
        }
        v83 = 436;
      }
      else
      {
        v83 = 434;
      }
      v85 = v82;
      goto LABEL_150;
    }
    if ( cchStringData == -1LL )
    {
      if ( pszStringData )
      {
        cchStringData = -1LL;
        do
          ++cchStringData;
        while ( pszStringData[cchStringData] );
        spszUnresolvedUri._cchStringData = cchStringData;
      }
      else
      {
        cchStringData = 0LL;
        spszUnresolvedUri._cchStringData = 0LL;
      }
    }
    v33 = cchStringData + 7;
    v34 = 6LL;
    if ( v33 == -1LL )
    {
      v33 = 6LL;
    }
    else if ( v33 < 6 )
    {
      v34 = v33;
    }
    v31 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            &spszIconMrtPath,
            v33);
    FailIf = v31;
    if ( v31 < 0 )
    {
      v32 = 316;
      goto LABEL_162;
    }
    v35 = v33 + 1;
    if ( v35 - 1 > 0x7FFFFFFE )
    {
      if ( !v35 )
      {
LABEL_81:
        spszIconMrtPath._cchStringData = v34;
        v31 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                &spszIconMrtPath,
                &spszUnresolvedUri);
        FailIf = v31;
        if ( v31 < 0 )
        {
          v32 = 317;
          goto LABEL_162;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(
          &spszIconMrtPath,
          v41,
          v42);
        goto LABEL_84;
      }
      v40 = spszIconMrtPath._pszStringData;
    }
    else
    {
      v36 = spszIconMrtPath._pszStringData;
      v37 = v34 - v35;
      v38 = (char *)L"Files\\" - (char *)spszIconMrtPath._pszStringData;
      do
      {
        if ( !(v35 + v37) )
          break;
        v39 = *(wchar_t *)((char *)v36 + v38);
        if ( !v39 )
          break;
        *v36++ = v39;
        --v35;
      }
      while ( v35 );
      v40 = v36 - 1;
      if ( v35 )
        v40 = v36;
    }
    *v40 = 0;
    goto LABEL_81;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0xDDu, "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp", v5);
LABEL_171:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appsFolderItem);
  return (unsigned int)FailIf;
}
