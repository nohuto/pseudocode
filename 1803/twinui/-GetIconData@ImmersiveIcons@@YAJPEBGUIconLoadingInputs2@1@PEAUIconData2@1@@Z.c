/*
 * XREFs of ?GetIconData@ImmersiveIcons@@YAJPEBGUIconLoadingInputs2@1@PEAUIconData2@1@@Z @ 0x1803B275C
 * Callers:
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x1803B33C8 (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180033930 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180034F90 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18003CA5C (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003DCC0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18003EEA0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180095F04 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z.c)
 *     ??4?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800DE894 (--4-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV01.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x180154148 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180286120 (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ??$As@UIResourceCandidate@@@?$ComPtr@UIResourceCandidate2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIResourceCandidate@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803B18B4 (--$As@UIResourceCandidate@@@-$ComPtr@UIResourceCandidate2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?DpiToMrtScale@ImmersiveIcons@@YA?AW4RESOURCE_SCALE@@I@Z @ 0x1803B23B0 (-DpiToMrtScale@ImmersiveIcons@@YA-AW4RESOURCE_SCALE@@I@Z.c)
 *     ?ConvertFileUriToFilePath@TileUtils@@YAJPEBGPEAPEAG@Z @ 0x1803ED3EC (-ConvertFileUriToFilePath@TileUtils@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall ImmersiveIcons::GetIconData(WCHAR *a1, unsigned __int16 *a2, __int64 a3)
{
  HRESULT v6; // eax
  int FailIf; // ebx
  int v8; // eax
  int v9; // eax
  unsigned __int16 **v10; // r8
  char *v11; // r12
  HRESULT v12; // eax
  int v13; // eax
  const WCHAR *v14; // r15
  unsigned __int16 **v15; // r8
  int PackageFullNameFromAppId; // eax
  int v17; // eax
  LPVOID v18; // rbx
  int v19; // eax
  __int64 v20; // rax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  unsigned int v25; // eax
  __int64 v26; // r11
  __int64 v27; // r10
  int v28; // eax
  LPVOID v29; // rbx
  int v30; // eax
  int v31; // eax
  __int64 v32; // rax
  unsigned __int64 v33; // rsi
  unsigned __int64 v34; // rdi
  int v35; // eax
  __int64 v36; // rsi
  _WORD *v37; // rcx
  unsigned __int64 v38; // rdx
  char *v39; // r8
  __int16 v40; // ax
  _WORD *v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rbx
  _WORD *v44; // rdi
  int v45; // eax
  __int64 v46; // rbx
  bool v47; // si
  __int64 v48; // rdx
  int v49; // eax
  __int64 v50; // rbx
  int v51; // eax
  int v52; // eax
  __int64 v53; // rbx
  __int64 v54; // rbx
  char v55; // di
  __int64 v56; // rbx
  int v57; // eax
  __int64 v58; // rdx
  unsigned __int32 StagedPackagePathByFullName; // eax
  int v60; // eax
  __int64 v61; // rdx
  __int64 v62; // r9
  int v63; // eax
  __int64 *v65; // [rsp+30h] [rbp-D0h] BYREF
  UINT32 pathLength[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v67; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v68; // [rsp+50h] [rbp-B0h]
  LPVOID v69; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v70; // [rsp+68h] [rbp-98h] BYREF
  __int64 v71; // [rsp+70h] [rbp-90h] BYREF
  __int64 v72; // [rsp+78h] [rbp-88h] BYREF
  __int64 v73; // [rsp+80h] [rbp-80h] BYREF
  __int64 (__fastcall ***v74)(_QWORD, GUID *, __int64 *); // [rsp+88h] [rbp-78h] BYREF
  void *ppv; // [rsp+90h] [rbp-70h] BYREF
  PCWSTR packageFullName; // [rsp+98h] [rbp-68h] BYREF
  __int64 v77; // [rsp+A0h] [rbp-60h]
  __int64 v78; // [rsp+A8h] [rbp-58h]
  PROPVARIANT propvarIn; // [rsp+B0h] [rbp-50h] BYREF
  LPCWSTR pszPath; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v81; // [rsp+D0h] [rbp-30h]
  __int64 v82; // [rsp+D8h] [rbp-28h]
  _WORD *v83; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int64 v84; // [rsp+E8h] [rbp-18h]
  __int64 v85; // [rsp+F0h] [rbp-10h]
  unsigned __int16 *v86; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v87; // [rsp+100h] [rbp+0h]
  __int64 v88; // [rsp+108h] [rbp+8h]
  WCHAR path[264]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+268h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v6 = SHCreateItemInKnownFolder(&FOLDERID_AppsFolder, 0x4000u, a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  FailIf = v6;
  if ( v6 >= 0 )
  {
    v71 = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v71);
    v8 = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
           &v71,
           (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
           1u,
           (__int64)&unk_1804CEE98,
           3u);
    FailIf = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        117LL,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v8);
LABEL_122:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
      goto LABEL_123;
    }
    *(_DWORD *)(a3 + 4) = 0;
    v67 = PKEY_Tile_Background;
    propvarIn.vt = 0;
    LODWORD(v68) = 4;
    FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(&v71, (__int64)&v67, &propvarIn);
    if ( FailIf >= 0 )
    {
      *(_DWORD *)(a3 + 4) = 0;
      if ( propvarIn.vt )
        FailIf = PropVariantToUInt32(&propvarIn, (ULONG *)(a3 + 4));
      else
        FailIf = -2147023728;
    }
    PropVariantClear(&propvarIn);
    if ( FailIf < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        119LL,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)FailIf);
      goto LABEL_122;
    }
    memset(&propvarIn, 0, sizeof(propvarIn));
    v67 = PKEY_Tile_SmallLogoPath;
    LODWORD(v68) = 2;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&propvarIn);
    propvarIn.hVal.QuadPart = -1LL;
    propvarIn.bstrblobVal.pData = (BYTE *)-1LL;
    v9 = wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
           &v71,
           &v67,
           (LARGE_INTEGER *)&propvarIn);
    FailIf = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        122LL,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v9);
LABEL_121:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&propvarIn);
      goto LABEL_122;
    }
    pszPath = 0LL;
    v81 = 0LL;
    v82 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    v81 = -1LL;
    v82 = -1LL;
    if ( (int)TileUtils::ConvertFileUriToFilePath(*(LPCWSTR *)&propvarIn.vt, (const unsigned __int16 *)&pszPath, v10) < 0 )
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator=(
        &pszPath,
        (__int64 *)&propvarIn);
    v11 = (char *)pszPath;
    if ( !PathIsRelativeW(pszPath) )
    {
      v63 = StringCchCopyW((char *)(a3 + 8), 260LL, v11);
      FailIf = v63;
      if ( v63 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          230LL,
          (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          (const char *)(unsigned int)v63);
        goto LABEL_120;
      }
      *(_WORD *)a3 = 0;
LABEL_119:
      FailIf = 0;
      goto LABEL_120;
    }
    v69 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v69);
    v12 = CoCreateInstance(
            &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
            0LL,
            1u,
            &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
            &v69);
    FailIf = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        137LL,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v12);
LABEL_115:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v69);
LABEL_120:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      goto LABEL_121;
    }
    packageFullName = 0LL;
    v67 = PKEY_AppUserModel_PackageFullName;
    v77 = 0LL;
    v78 = 0LL;
    LODWORD(v68) = 21;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&packageFullName);
    v77 = -1LL;
    v78 = -1LL;
    v13 = wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
            &v71,
            &v67,
            (LARGE_INTEGER *)&packageFullName);
    if ( v13 >= 0 )
    {
      v14 = packageFullName;
      if ( packageFullName && *packageFullName )
        goto LABEL_25;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        141LL,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v13);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&packageFullName);
    v77 = -1LL;
    v78 = -1LL;
    PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(
                                 (CallerIdentity *)a1,
                                 (unsigned __int16 *)&packageFullName,
                                 v15);
    FailIf = PackageFullNameFromAppId;
    if ( PackageFullNameFromAppId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        145LL,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)PackageFullNameFromAppId);
LABEL_114:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&packageFullName);
      goto LABEL_115;
    }
    v14 = packageFullName;
LABEL_25:
    v17 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *))(*(_QWORD *)v69 + 40LL))(v69, v14);
    FailIf = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        148LL,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v17);
      goto LABEL_114;
    }
    v18 = v69;
    v65 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
    v19 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 **))(*(_QWORD *)v18 + 72LL))(
            v18,
            &GUID_e3c22b30_8502_4b2f_9133_559674587e51,
            &v65);
    FailIf = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        151LL,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v19);
LABEL_113:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
      goto LABEL_114;
    }
    v20 = *v65;
    if ( *((_DWORD *)a2 + 5) )
    {
      v23 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v20 + 112))(v65, a2[4]);
      FailIf = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          162LL,
          (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          (const char *)(unsigned int)v23);
        goto LABEL_113;
      }
    }
    else
    {
      v21 = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *))(v20 + 136))(v65, L"unplated");
      FailIf = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          157LL,
          (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          (const char *)(unsigned int)v21);
        goto LABEL_113;
      }
      v22 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v65 + 112))(v65, *a2);
      FailIf = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          158LL,
          (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          (const char *)(unsigned int)v22);
        goto LABEL_113;
      }
    }
    v24 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v65 + 128))(v65, *((unsigned int *)a2 + 5));
    FailIf = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        165LL,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v24);
      goto LABEL_113;
    }
    v25 = ImmersiveIcons::DpiToMrtScale(*((_DWORD *)a2 + 4));
    v28 = (*(__int64 (__fastcall **)(__int64, _QWORD))(v26 + 120))(v27, v25);
    FailIf = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        166LL,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v28);
      goto LABEL_113;
    }
    v29 = v69;
    v74 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v74);
    v30 = (*(__int64 (__fastcall **)(LPVOID, GUID *, _QWORD))(*(_QWORD *)v29 + 56LL))(
            v29,
            &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
            &v74);
    FailIf = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        169LL,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v30);
LABEL_112:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v74);
      goto LABEL_113;
    }
    v70 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
    v31 = (**v74)(v74, &GUID_2fe6ec6e_da7e_4b2a_a8f9_90b289061f20, &v70);
    FailIf = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        172LL,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v31);
LABEL_111:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
      goto LABEL_112;
    }
    v32 = v81;
    v83 = 0LL;
    v84 = 0LL;
    v85 = 0LL;
    if ( v81 == -1 )
    {
      if ( v11 )
      {
        do
          ++v32;
        while ( *(_WORD *)&v11[2 * v32] );
      }
      else
      {
        v32 = 0LL;
      }
      v81 = v32;
    }
    v33 = v32 + 7;
    v34 = 6LL;
    if ( v32 == -8 )
    {
      v33 = 6LL;
    }
    else if ( v33 < 6 )
    {
      v34 = v32 + 7;
    }
    v35 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (__int64)&v83,
            v33);
    FailIf = v35;
    if ( v35 < 0 )
    {
      v42 = 175LL;
      goto LABEL_109;
    }
    v36 = v33 + 1;
    if ( (unsigned __int64)(v36 - 1) > 0x7FFFFFFE )
    {
      if ( v36 )
      {
        v36 = 0LL;
        *v83 = 0;
      }
    }
    else if ( v34 <= 0x7FFFFFFE )
    {
      v37 = v83;
      v38 = v34 - v36;
      v39 = (char *)((char *)L"Files\\" - (char *)v83);
      do
      {
        if ( !(v36 + v38) )
          break;
        v40 = *(_WORD *)&v39[(_QWORD)v37];
        if ( !v40 )
          break;
        *v37++ = v40;
        --v36;
      }
      while ( v36 );
      v41 = v37 - 1;
      if ( v36 )
        v41 = v37;
      v36 = 0LL;
      *v41 = 0;
    }
    else
    {
      v36 = 0LL;
      *v83 = 0;
    }
    v84 = v34;
    v35 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
            (__int64 *)&v83,
            (__int64)&pszPath);
    FailIf = v35;
    if ( v35 < 0 )
    {
      v42 = 176LL;
LABEL_109:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v42,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v35);
      goto LABEL_110;
    }
    v43 = v70;
    v73 = v36;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v73);
    v44 = v83;
    if ( (*(int (__fastcall **)(__int64, __int64 *, _WORD *, __int64 *))(*(_QWORD *)v43 + 48LL))(v43, v65, v83, &v73) >= 0 )
    {
      *(_QWORD *)pathLength = 0LL;
      v45 = Microsoft::WRL::ComPtr<IResourceCandidate2>::As<IResourceCandidate>(&v73, (__int64 *)pathLength);
      FailIf = v45;
      if ( v45 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          182LL,
          (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          (const char *)(unsigned int)v45);
LABEL_93:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pathLength);
LABEL_105:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v73);
LABEL_110:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v83);
        goto LABEL_111;
      }
      v46 = *(_QWORD *)pathLength;
      v67 = 0uLL;
      v68 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v67);
      *((_QWORD *)&v67 + 1) = -1LL;
      v68 = -1LL;
      if ( (*(int (__fastcall **)(__int64, const wchar_t *, __int128 *))(*(_QWORD *)v46 + 64LL))(
             v46,
             L"AlternateForm",
             &v67) < 0 )
      {
        v47 = 0;
        if ( *((_DWORD *)a2 + 5) )
        {
LABEL_84:
          v54 = *(_QWORD *)pathLength;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v67);
          *((_QWORD *)&v67 + 1) = -1LL;
          v68 = -1LL;
          if ( (*(int (__fastcall **)(__int64, const wchar_t *, __int128 *))(*(_QWORD *)v54 + 64LL))(
                 v54,
                 L"Contrast",
                 &v67) >= 0 )
          {
            v55 = 1;
LABEL_87:
            v56 = *(_QWORD *)pathLength;
            v86 = 0LL;
            v87 = 0LL;
            v88 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v86);
            v87 = -1LL;
            v88 = -1LL;
            v57 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v56 + 32LL))(v56, &v86);
            FailIf = v57;
            if ( v57 < 0 )
            {
              v58 = 203LL;
LABEL_91:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v58,
                (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
                (const char *)(unsigned int)v57);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v86);
              goto LABEL_92;
            }
            v57 = StringCchCopyW((char *)(a3 + 8), 260LL, (char *)v86);
            FailIf = v57;
            if ( v57 < 0 )
            {
              v58 = 204LL;
              goto LABEL_91;
            }
            *(_BYTE *)a3 = v47;
            *(_BYTE *)(a3 + 1) = v55;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v86);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v67);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pathLength);
            goto LABEL_107;
          }
LABEL_86:
          v55 = 0;
          goto LABEL_87;
        }
        v48 = a2[4];
        v72 = 0LL;
        v49 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*v65 + 112))(v65, v48);
        if ( v49 >= 0 )
        {
          v50 = v70;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
          v51 = (*(__int64 (__fastcall **)(__int64, __int64 *, _WORD *, __int64 *))(*(_QWORD *)v50 + 48LL))(
                  v50,
                  v65,
                  v44,
                  &v72);
          if ( v51 >= 0 )
          {
            v52 = Microsoft::WRL::ComPtr<IResourceCandidate2>::As<IResourceCandidate>(&v72, (__int64 *)pathLength);
            FailIf = v52;
            if ( v52 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                195LL,
                (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
                (const char *)(unsigned int)v52);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
LABEL_92:
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v67);
              goto LABEL_93;
            }
            v53 = *(_QWORD *)pathLength;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v67);
            *((_QWORD *)&v67 + 1) = -1LL;
            v68 = -1LL;
            v47 = (*(int (__fastcall **)(__int64, const wchar_t *, __int128 *))(*(_QWORD *)v53 + 64LL))(
                    v53,
                    L"AlternateForm",
                    &v67) >= 0;
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              193LL,
              (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
              (const char *)(unsigned int)v51);
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            192LL,
            (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
            (const char *)(unsigned int)v49);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
      }
      else
      {
        v47 = 1;
      }
      if ( !*((_DWORD *)a2 + 5) )
        goto LABEL_86;
      goto LABEL_84;
    }
    pathLength[0] = 260;
    StagedPackagePathByFullName = GetStagedPackagePathByFullName(v14, pathLength, path);
    if ( StagedPackagePathByFullName )
    {
      FailIf = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0xD7,
                 (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
                 (const char *)StagedPackagePathByFullName);
      goto LABEL_105;
    }
    v60 = PathCchCombine(path, 0x104uLL, path, (PCWSTR)v11);
    FailIf = v60;
    if ( v60 >= 0 )
    {
      if ( !PathFileExistsW(path) )
      {
        FailIf = -2147024893;
        v61 = 217LL;
        v62 = 2147942403LL;
LABEL_104:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v61,
          (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          (const char *)v62);
        goto LABEL_105;
      }
      v60 = StringCchCopyW((char *)(a3 + 8), 260LL, (char *)path);
      FailIf = v60;
      if ( v60 >= 0 )
      {
        *(_WORD *)a3 = 0;
LABEL_107:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v73);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v83);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v74);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&packageFullName);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v69);
        goto LABEL_119;
      }
      v61 = 219LL;
    }
    else
    {
      v61 = 216LL;
    }
    v62 = (unsigned int)v60;
    goto LABEL_104;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    103LL,
    (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
    (const char *)(unsigned int)v6);
LABEL_123:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)FailIf;
}
