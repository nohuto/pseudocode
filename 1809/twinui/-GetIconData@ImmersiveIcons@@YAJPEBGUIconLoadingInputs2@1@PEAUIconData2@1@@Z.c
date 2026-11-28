/*
 * XREFs of ?GetIconData@ImmersiveIcons@@YAJPEBGUIconLoadingInputs2@1@PEAUIconData2@1@@Z @ 0x1803F565C
 * Callers:
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x1803F6598 (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800446D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18007A22C (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F674C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800F7E50 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800FFC04 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18018CCA0 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801A7EF0 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ??0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z @ 0x180220254 (--0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1802EBE38 (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z @ 0x1803AED58 (-ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z.c)
 *     ?HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1803B0AF0 (-HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?HasMsResourceUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1803B0B4C (-HasMsResourceUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?ReplaceChars@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z @ 0x1803B2074 (-ReplaceChars@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z.c)
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z @ 0x1803B5530 (-TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z.c)
 *     ??$As@UIResourceCandidate@@@?$ComPtr@UIResourceCandidate2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIResourceCandidate@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F43D0 (--$As@UIResourceCandidate@@@-$ComPtr@UIResourceCandidate2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?DpiToMrtScale@ImmersiveIcons@@YA?AW4RESOURCE_SCALE@@I@Z @ 0x1803F5044 (-DpiToMrtScale@ImmersiveIcons@@YA-AW4RESOURCE_SCALE@@I@Z.c)
 *     ImmersiveIcons::GetPackageFullNameForAppsFolderItem @ 0x1803F63C4 (ImmersiveIcons--GetPackageFullNameForAppsFolderItem.c)
 *     ?HasFileUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1803F64E0 (-HasFileUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?HasMsAppDataUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1803F653C (-HasMsAppDataUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1803F6EC0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles@@@wil@@CAX_.c)
 *     ?ConvertFileUriToFilePath@TileUtils@@YAJPEBGPEAPEAG@Z @ 0x1804388D0 (-ConvertFileUriToFilePath@TileUtils@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall ImmersiveIcons::GetIconData(WCHAR *a1, unsigned __int16 *a2, __int64 a3)
{
  HRESULT v6; // eax
  int FailIf; // ebx
  int v8; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  _DWORD *v11; // r12
  int v12; // eax
  const WCHAR *v13; // rsi
  HSTRING v14; // rdx
  HSTRING v15; // rdx
  unsigned __int16 **v16; // r8
  int v17; // eax
  __int64 v18; // rdx
  HRESULT v19; // eax
  int PackageFullNameForAppsFolderItem; // eax
  __int64 v21; // rdx
  LPVOID v22; // rbx
  int v23; // esi
  HRESULT Instance; // eax
  int v25; // eax
  __int64 v26; // rdx
  HSTRING v27; // rbx
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rax
  unsigned int v31; // eax
  __int64 v32; // r11
  __int64 v33; // r10
  HSTRING v34; // rbx
  int v35; // eax
  int v36; // eax
  HSTRING v37; // rdx
  HSTRING v38; // rdx
  unsigned __int16 **v39; // r8
  int v40; // eax
  __int64 v41; // rdx
  LPVOID v42; // rbx
  int v43; // eax
  int v44; // eax
  HSTRING v45; // rbx
  __int64 v46; // rdx
  int v47; // eax
  __int64 v48; // rdx
  LPVOID v49; // rbx
  int v50; // eax
  HSTRING v51; // rbx
  HSTRING v52; // rbx
  char v53; // r14
  HSTRING v54; // rbx
  int v55; // eax
  __int64 v56; // rdx
  ShellMRTHelper::Common *v57; // rbx
  HSTRING_HEADER *v58; // rax
  int v59; // eax
  __int64 v60; // rdx
  const WCHAR *StringRawBuffer; // rax
  __int64 v62; // r9
  char *v63; // rax
  HSTRING v64; // rcx
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v67; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v68; // [rsp+40h] [rbp-C0h] BYREF
  PROPVARIANT propvarIn; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v70; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING v71; // [rsp+68h] [rbp-98h] BYREF
  __int128 pvParam; // [rsp+70h] [rbp-90h] BYREF
  int v73; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v74; // [rsp+90h] [rbp-70h] BYREF
  __int64 v75; // [rsp+98h] [rbp-68h]
  __int64 v76; // [rsp+A0h] [rbp-60h]
  __int64 v77; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v78; // [rsp+B0h] [rbp-50h] BYREF
  LPCWSTR pszPath; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v80[2]; // [rsp+C0h] [rbp-40h]
  __int64 v81; // [rsp+C8h] [rbp-38h]
  void *ppv; // [rsp+D0h] [rbp-30h] BYREF
  HSTRING__ v83[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v84; // [rsp+E0h] [rbp-20h]
  __int64 v85; // [rsp+E8h] [rbp-18h]
  HSTRING_HEADER v86; // [rsp+F0h] [rbp-10h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+110h] [rbp+10h] BYREF
  HSTRING v88; // [rsp+128h] [rbp+28h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v6 = SHCreateItemInKnownFolder(&FOLDERID_AppsFolder, 0x4000u, a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  FailIf = v6;
  if ( v6 >= 0 )
  {
    v70 = 0LL;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v70);
    v8 = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
           &v70,
           (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
           1u,
           (__int64)&unk_180521960,
           4u);
    FailIf = v8;
    if ( v8 < 0 )
    {
      v9 = (unsigned int)v8;
      v10 = 152LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)v9);
LABEL_126:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
      goto LABEL_127;
    }
    v11 = (_DWORD *)(a3 + 8);
    *(_DWORD *)(a3 + 8) = 0;
    pvParam = PKEY_Tile_Background;
    propvarIn.vt = 0;
    v73 = 4;
    FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
               &v70,
               (__int64)&pvParam,
               &propvarIn);
    if ( FailIf >= 0 )
    {
      *v11 = 0;
      if ( propvarIn.vt )
        FailIf = PropVariantToUInt32(&propvarIn, (ULONG *)(a3 + 8));
      else
        FailIf = -2147023728;
    }
    PropVariantClear(&propvarIn);
    if ( FailIf < 0 )
    {
      v9 = (unsigned int)FailIf;
      v10 = 154LL;
      goto LABEL_11;
    }
    pszPath = 0LL;
    pvParam = PKEY_Tile_SmallLogoPath;
    *(_QWORD *)v80 = 0LL;
    v81 = 0LL;
    v73 = 2;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    *(_QWORD *)v80 = -1LL;
    v81 = -1LL;
    v12 = wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
            &v70,
            &pvParam,
            (LARGE_INTEGER *)&pszPath);
    FailIf = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9D,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v12);
LABEL_125:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      goto LABEL_126;
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&pszPath);
    v13 = pszPath;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, pszPath, v80[0]);
    v74 = 0LL;
    v75 = 0LL;
    v76 = 0LL;
    if ( ShellMRTHelper::Common::HasFileUriScheme((ShellMRTHelper::Common *)v88, v14) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v74);
      v75 = -1LL;
      v76 = -1LL;
      v17 = TileUtils::ConvertFileUriToFilePath(v13, (const unsigned __int16 *)&v74, v16);
      FailIf = v17;
      if ( v17 < 0 )
      {
        v18 = 175LL;
LABEL_34:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          (const char *)(unsigned int)v17);
        goto LABEL_124;
      }
    }
    else
    {
      if ( ShellMRTHelper::Common::HasMsAppDataUriScheme((ShellMRTHelper::Common *)v88, v15) )
      {
        v68 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v68);
        v19 = CoCreateInstance(
                &GUID_a8ca4495_65ab_4333_9ff9_4feb6fbf5169,
                0LL,
                1u,
                &GUID_428bb582_2a87_4ea0_b529_30067cc4a4d7,
                &v68);
        FailIf = v19;
        if ( v19 >= 0 )
        {
          memset(&propvarIn, 0, sizeof(propvarIn));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&propvarIn);
          propvarIn.hVal.QuadPart = -1LL;
          propvarIn.bstrblobVal.pData = (BYTE *)-1LL;
          PackageFullNameForAppsFolderItem = ImmersiveIcons::GetPackageFullNameForAppsFolderItem((CallerIdentity *)a1);
          FailIf = PackageFullNameForAppsFolderItem;
          if ( PackageFullNameForAppsFolderItem >= 0 )
          {
            v22 = v68;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v74);
            v75 = -1LL;
            v76 = -1LL;
            PackageFullNameForAppsFolderItem = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, _QWORD, _QWORD, unsigned __int16 **))(*(_QWORD *)v22 + 48LL))(
                                                 v22,
                                                 v13,
                                                 *(_QWORD *)&propvarIn.vt,
                                                 0LL,
                                                 &v74);
            FailIf = PackageFullNameForAppsFolderItem;
            if ( PackageFullNameForAppsFolderItem >= 0 )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&propvarIn);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v68);
              goto LABEL_27;
            }
            v21 = 185LL;
          }
          else
          {
            v21 = 183LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v21,
            (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
            (const char *)(unsigned int)PackageFullNameForAppsFolderItem);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&propvarIn);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB4,
            (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
            (const char *)(unsigned int)v19);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v68);
LABEL_124:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v74);
        v88 = 0LL;
        goto LABEL_125;
      }
      if ( !PathIsRelativeW(v13) )
      {
        v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                (__int64)&v74,
                (__int64)&pszPath);
        FailIf = v17;
        if ( v17 < 0 )
        {
          v18 = 191LL;
          goto LABEL_34;
        }
      }
    }
LABEL_27:
    if ( v74 && *v74 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(&v74);
      v17 = StringCchCopyW((char *)(a3 + 12), 260LL, (char *)v74);
      FailIf = v17;
      if ( v17 < 0 )
      {
        v18 = 314LL;
        goto LABEL_34;
      }
      *(_DWORD *)a3 = 0;
      *(_BYTE *)(a3 + 4) = 0;
LABEL_116:
      wil::Feature<__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles>::ReportUsageToService();
      if ( !*(_DWORD *)a3 )
      {
        memset(&propvarIn, 0, sizeof(propvarIn));
        pvParam = PKEY_AppUserModel_ParentID;
        v73 = 19;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&propvarIn);
        propvarIn.hVal.QuadPart = -1LL;
        propvarIn.bstrblobVal.pData = (BYTE *)-1LL;
        if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &v70,
                    &pvParam,
                    (LARGE_INTEGER *)&propvarIn) >= 0
          && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               (const WCHAR **)&propvarIn,
               L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe!MicrosoftEdge",
               -1) == 2 )
        {
          *v11 = 15921906;
          pvParam = 0x10u;
          if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) )
          {
            if ( (BYTE4(pvParam) & 1) == 0 )
              *(_DWORD *)a3 = 3;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&propvarIn);
      }
      FailIf = 0;
      goto LABEL_124;
    }
    v71 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v71);
    v23 = 1;
    Instance = CoCreateInstance(
                 &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
                 0LL,
                 1u,
                 &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
                 (LPVOID *)&v71);
    FailIf = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC8,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)Instance);
LABEL_113:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v71);
      goto LABEL_124;
    }
    memset(&propvarIn, 0, sizeof(propvarIn));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&propvarIn);
    propvarIn.hVal.QuadPart = -1LL;
    propvarIn.bstrblobVal.pData = (BYTE *)-1LL;
    v25 = ImmersiveIcons::GetPackageFullNameForAppsFolderItem((CallerIdentity *)a1);
    FailIf = v25;
    if ( v25 < 0 )
    {
      v26 = 203LL;
LABEL_42:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v26,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v25);
LABEL_112:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&propvarIn);
      goto LABEL_113;
    }
    v25 = (*(__int64 (__fastcall **)(HSTRING, _QWORD))(*(_QWORD *)v71 + 40LL))(v71, *(_QWORD *)&propvarIn.vt);
    FailIf = v25;
    if ( v25 < 0 )
    {
      v26 = 205LL;
      goto LABEL_42;
    }
    v27 = v71;
    v67 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v67);
    v28 = (*(__int64 (__fastcall **)(HSTRING, GUID *, __int64 **))(*(_QWORD *)v27 + 72LL))(
            v27,
            &GUID_e3c22b30_8502_4b2f_9133_559674587e51,
            &v67);
    FailIf = v28;
    if ( v28 < 0 )
    {
      v29 = 208LL;
LABEL_56:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v29,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v28);
LABEL_111:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v67);
      goto LABEL_112;
    }
    v30 = *v67;
    if ( *((_DWORD *)a2 + 5) )
    {
      v28 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v30 + 112))(v67, a2[4]);
      FailIf = v28;
      if ( v28 < 0 )
      {
        v29 = 219LL;
        goto LABEL_56;
      }
    }
    else
    {
      v28 = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *))(v30 + 136))(v67, L"unplated");
      FailIf = v28;
      if ( v28 < 0 )
      {
        v29 = 214LL;
        goto LABEL_56;
      }
      v28 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v67 + 112))(v67, *a2);
      FailIf = v28;
      if ( v28 < 0 )
      {
        v29 = 215LL;
        goto LABEL_56;
      }
    }
    v28 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v67 + 128))(v67, *((unsigned int *)a2 + 5));
    FailIf = v28;
    if ( v28 < 0 )
    {
      v29 = 222LL;
      goto LABEL_56;
    }
    v31 = ImmersiveIcons::DpiToMrtScale(*((_DWORD *)a2 + 4));
    v28 = (*(__int64 (__fastcall **)(__int64, _QWORD))(v32 + 120))(v33, v31);
    FailIf = v28;
    if ( v28 < 0 )
    {
      v29 = 223LL;
      goto LABEL_56;
    }
    v34 = v71;
    *(_QWORD *)&pvParam = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pvParam);
    v35 = (*(__int64 (__fastcall **)(HSTRING, GUID *, __int128 *))(*(_QWORD *)v34 + 56LL))(
            v34,
            &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
            &pvParam);
    FailIf = v35;
    if ( v35 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE2,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v35);
LABEL_110:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pvParam);
      goto LABEL_111;
    }
    v68 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v68);
    v36 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, LPVOID *))pvParam)(
            pvParam,
            &GUID_2fe6ec6e_da7e_4b2a_a8f9_90b289061f20,
            &v68);
    FailIf = v36;
    if ( v36 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE5,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v36);
LABEL_109:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v68);
      goto LABEL_110;
    }
    *(_QWORD *)&v83[0].unused = 0LL;
    v84 = 0LL;
    v85 = 0LL;
    if ( ShellMRTHelper::Common::HasMsAppXUriScheme((ShellMRTHelper::Common *)v88, v37) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v83);
      v84 = -1LL;
      v85 = -1LL;
      v40 = ShellMRTHelper::Common::ConvertMsAppXUriToMsResourceUri(
              (ShellMRTHelper::Common *)v88,
              (struct Windows::Foundation::IUriRuntimeClass *)v83,
              v39);
      FailIf = v40;
      if ( v40 < 0 )
      {
        v41 = 236LL;
LABEL_71:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v41,
          (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          (const char *)(unsigned int)v40);
LABEL_108:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v83);
        goto LABEL_109;
      }
    }
    else if ( ShellMRTHelper::Common::HasMsResourceUriScheme((ShellMRTHelper::Common *)v88, v38) )
    {
      v40 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)v83,
              (__int64)&pszPath);
      FailIf = v40;
      if ( v40 < 0 )
      {
        v41 = 243LL;
        goto LABEL_71;
      }
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&pszPath);
      v40 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v83,
              L"Files\\",
              *(_QWORD *)v80 + 7LL);
      FailIf = v40;
      if ( v40 < 0 )
      {
        v41 = 250LL;
        goto LABEL_71;
      }
      v40 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
              (__int64)v83,
              (__int64 *)&pszPath);
      FailIf = v40;
      if ( v40 < 0 )
      {
        v41 = 251LL;
        goto LABEL_71;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(v83);
    }
    v42 = v68;
    v78 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v78);
    v43 = (*(__int64 (__fastcall **)(LPVOID, __int64 *, _QWORD, __int64 *))(*(_QWORD *)v42 + 48LL))(
            v42,
            v67,
            *(_QWORD *)&v83[0].unused,
            &v78);
    string = 0LL;
    if ( v43 >= 0 )
    {
      v44 = Microsoft::WRL::ComPtr<IResourceCandidate2>::As<IResourceCandidate>(&v78, (__int64 *)&string);
      FailIf = v44;
      if ( v44 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x105,
          (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          (const char *)(unsigned int)v44);
LABEL_97:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
LABEL_107:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v78);
        goto LABEL_108;
      }
      v45 = string;
      memset(&v86, 0, sizeof(v86));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v86);
      *(_QWORD *)&v86.Reserved.Reserved2[8] = -1LL;
      *(_QWORD *)&v86.Reserved.Reserved2[16] = -1LL;
      if ( (*(int (__fastcall **)(HSTRING, const wchar_t *, HSTRING_HEADER *))(*(_QWORD *)v45 + 64LL))(
             v45,
             L"AlternateForm",
             &v86) >= 0 )
      {
        v23 = 2;
        goto LABEL_88;
      }
      if ( *((_DWORD *)a2 + 5) )
      {
LABEL_89:
        v52 = string;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v86);
        *(_QWORD *)&v86.Reserved.Reserved2[8] = -1LL;
        *(_QWORD *)&v86.Reserved.Reserved2[16] = -1LL;
        v53 = 1;
        if ( (*(int (__fastcall **)(HSTRING, const wchar_t *, HSTRING_HEADER *))(*(_QWORD *)v52 + 64LL))(
               v52,
               L"Contrast",
               &v86) >= 0 )
        {
LABEL_91:
          v54 = string;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v74);
          v75 = -1LL;
          v76 = -1LL;
          v55 = (*(__int64 (__fastcall **)(HSTRING, unsigned __int16 **))(*(_QWORD *)v54 + 32LL))(v54, &v74);
          FailIf = v55;
          if ( v55 < 0 )
          {
            v56 = 281LL;
LABEL_95:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v56,
              (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
              (const char *)(unsigned int)v55);
            goto LABEL_96;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(&v74);
          v55 = StringCchCopyW((char *)(a3 + 12), 260LL, (char *)v74);
          FailIf = v55;
          if ( v55 < 0 )
          {
            v56 = 285LL;
            goto LABEL_95;
          }
          *(_DWORD *)a3 = v23;
          *(_BYTE *)(a3 + 4) = v53;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v86);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
LABEL_115:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v78);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v83);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v68);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pvParam);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v67);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&propvarIn);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v71);
          goto LABEL_116;
        }
LABEL_90:
        v53 = 0;
        goto LABEL_91;
      }
      v46 = a2[4];
      v77 = 0LL;
      v47 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*v67 + 112))(v67, v46);
      if ( v47 >= 0 )
      {
        v49 = v68;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v77);
        v47 = (*(__int64 (__fastcall **)(LPVOID, __int64 *, _QWORD, __int64 *))(*(_QWORD *)v49 + 48LL))(
                v49,
                v67,
                *(_QWORD *)&v83[0].unused,
                &v77);
        if ( v47 >= 0 )
        {
          v50 = Microsoft::WRL::ComPtr<IResourceCandidate2>::As<IResourceCandidate>(&v77, (__int64 *)&string);
          FailIf = v50;
          if ( v50 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x112,
              (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
              (const char *)(unsigned int)v50);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v77);
LABEL_96:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v86);
            goto LABEL_97;
          }
          v51 = string;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v86);
          *(_QWORD *)&v86.Reserved.Reserved2[8] = -1LL;
          *(_QWORD *)&v86.Reserved.Reserved2[16] = -1LL;
          v23 = ((*(int (__fastcall **)(HSTRING, const wchar_t *, HSTRING_HEADER *))(*(_QWORD *)v51 + 64LL))(
                   v51,
                   L"AlternateForm",
                   &v86) >= 0)
              + 1;
          goto LABEL_87;
        }
        v48 = 272LL;
      }
      else
      {
        v48 = 271LL;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v48,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v47);
LABEL_87:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v77);
LABEL_88:
      if ( !*((_DWORD *)a2 + 5) )
        goto LABEL_90;
      goto LABEL_89;
    }
    WindowsDeleteString(0LL);
    v57 = (ShellMRTHelper::Common *)v88;
    string = 0LL;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&propvarIn);
    v58 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v86, *(PCWSTR *)&propvarIn.vt, propvarIn.ulVal);
    v59 = ShellMRTHelper::Common::TryFallbackToFilePath(0LL, (HSTRING)v58[1].Reserved.Reserved1, v57, &string);
    FailIf = v59;
    if ( v59 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( !PathFileExistsW(StringRawBuffer) )
      {
        FailIf = -2147024893;
        v60 = 299LL;
        v62 = 2147942403LL;
LABEL_106:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v60,
          (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          (const char *)v62);
        WindowsDeleteString(string);
        string = 0LL;
        goto LABEL_107;
      }
      v63 = (char *)WindowsGetStringRawBuffer(string, 0LL);
      v59 = StringCchCopyW((char *)(a3 + 12), 260LL, v63);
      FailIf = v59;
      if ( v59 >= 0 )
      {
        v64 = string;
        *(_DWORD *)a3 = 0;
        *(_BYTE *)(a3 + 4) = 0;
        WindowsDeleteString(v64);
        goto LABEL_115;
      }
      v60 = 300LL;
    }
    else
    {
      v60 = 298LL;
    }
    v62 = (unsigned int)v59;
    goto LABEL_106;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x89,
    (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
    (const char *)(unsigned int)v6);
LABEL_127:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)FailIf;
}
