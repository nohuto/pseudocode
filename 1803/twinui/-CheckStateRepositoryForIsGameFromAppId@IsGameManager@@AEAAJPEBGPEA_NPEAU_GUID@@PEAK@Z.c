/*
 * XREFs of ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z @ 0x18003785C
 * Callers:
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z @ 0x1800383A0 (-IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180034F90 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z @ 0x180035864 (--$-0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z.c)
 *     ??$?0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z @ 0x180035938 (--$-0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180038A40 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180039A94 (--$GetActivationFactory@V-$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Micros.c)
 *     ?IsCheckStateRepositoryMocked@@YA_NPEA_NPEAE@Z @ 0x180039ACC (-IsCheckStateRepositoryMocked@@YA_NPEA_NPEAE@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_NPEAU_GUID@@PEAK@Z @ 0x180117A1C (-UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_NPEAU_GUID@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall IsGameManager::CheckStateRepositoryForIsGameFromAppId(
        IsGameManager *this,
        unsigned __int16 *a2,
        bool *a3,
        struct _GUID *a4,
        unsigned int *a5)
{
  unsigned int v8; // esi
  HSTRING v9; // rbx
  struct _GUID *v10; // r9
  unsigned int *v11; // r10
  bool v12; // r14
  HSTRING *v13; // rax
  int PackageFullNameFromAppId; // eax
  int v15; // edi
  unsigned __int16 **v16; // r8
  __int64 v17; // rdi
  HSTRING v18; // rdi
  __int64 v19; // rdi
  __int64 v20; // rdi
  int v21; // eax
  __int64 v23; // rdi
  int v24; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 v26; // rdx
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  int v29; // eax
  int updated; // eax
  int *bIgnoreCase; // [rsp+20h] [rbp-B1h]
  int bIgnoreCasea; // [rsp+20h] [rbp-B1h]
  unsigned __int8 v33; // [rsp+30h] [rbp-A1h] BYREF
  bool v34[7]; // [rsp+31h] [rbp-A0h] BYREF
  __int64 v35; // [rsp+38h] [rbp-99h] BYREF
  unsigned int v36; // [rsp+40h] [rbp-91h] BYREF
  HSTRING v37; // [rsp+48h] [rbp-89h] BYREF
  __int64 v38; // [rsp+50h] [rbp-81h] BYREF
  __int64 v39; // [rsp+58h] [rbp-79h] BYREF
  __int64 v40; // [rsp+60h] [rbp-71h] BYREF
  int v41[2]; // [rsp+68h] [rbp-69h] BYREF
  __int64 v42; // [rsp+70h] [rbp-61h] BYREF
  HSTRING v43; // [rsp+78h] [rbp-59h] BYREF
  unsigned __int16 *v44; // [rsp+80h] [rbp-51h] BYREF
  __int64 v45; // [rsp+88h] [rbp-49h]
  __int64 v46; // [rsp+90h] [rbp-41h]
  struct _GUID *v47; // [rsp+98h] [rbp-39h]
  unsigned int *v48; // [rsp+A0h] [rbp-31h]
  __int64 v49; // [rsp+A8h] [rbp-29h]
  HSTRING string; // [rsp+B0h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+57h]

  v49 = -2LL;
  v47 = a4;
  v48 = a5;
  v8 = 0;
  v40 = 0LL;
  v42 = 0LL;
  v39 = 0LL;
  v38 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v9 = 0LL;
  v43 = 0LL;
  v34[0] = 0;
  v33 = 0;
  *a3 = 0;
  if ( IsCheckStateRepositoryMocked(v34, &v33) )
  {
    v12 = v34[0];
LABEL_22:
    if ( v12 || v33 )
    {
      updated = IsGameManager::UpdateGameConfigStoreForStoreApp(this, a2, v33 != 0, v10, v11);
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4EB,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)updated,
          bIgnoreCasea);
    }
    v15 = 0;
    goto LABEL_25;
  }
  v12 = 0;
  v33 = 0;
  v13 = Windows::Internal::StringReference::StringReference(&string, L"Windows.Internal.StateRepository.Package");
  PackageFullNameFromAppId = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
                               *v13,
                               &v42);
  v15 = PackageFullNameFromAppId;
  if ( PackageFullNameFromAppId < 0 )
  {
    v26 = 1198LL;
    goto LABEL_38;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v44);
  v45 = -1LL;
  v46 = -1LL;
  PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(
                               (CallerIdentity *)a2,
                               (unsigned __int16 *)&v44,
                               v16);
  v15 = PackageFullNameFromAppId;
  if ( PackageFullNameFromAppId < 0 )
  {
    v26 = 1200LL;
LABEL_38:
    v27 = (unsigned int)PackageFullNameFromAppId;
LABEL_39:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v26,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)v27);
    goto LABEL_25;
  }
  if ( v44 )
  {
    v15 = Windows::Internal::String::_InitializeHelper((Windows::Internal::String *)&v43, v44);
    v9 = v43;
  }
  else
  {
    v15 = -2147467261;
  }
  if ( v15 < 0 )
  {
    v27 = (unsigned int)v15;
    v26 = 1202LL;
    goto LABEL_39;
  }
  v17 = v42;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
  PackageFullNameFromAppId = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, __int64 *))(*(_QWORD *)v17 + 496LL))(
                               v17,
                               0LL,
                               v9,
                               &v40);
  v15 = PackageFullNameFromAppId;
  if ( PackageFullNameFromAppId < 0 )
  {
    v26 = 1203LL;
    goto LABEL_38;
  }
  v18 = *Windows::Internal::StringReference::StringReference(&string, L"Windows.Internal.StateRepository.PackagePolicy");
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v39);
  PackageFullNameFromAppId = RoGetActivationFactory(v18, &GUID_f7a88ec3_6f33_46bf_83b8_78aaf94ac396, &v39);
  v15 = PackageFullNameFromAppId;
  if ( PackageFullNameFromAppId < 0 )
  {
    v26 = 1206LL;
    goto LABEL_38;
  }
  v19 = v39;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v38);
  if ( WindowsCreateStringReference(L"AppCategory", 0xBu, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  PackageFullNameFromAppId = (*(__int64 (__fastcall **)(__int64, __int64, HSTRING, __int64 *))(*(_QWORD *)v19 + 384LL))(
                               v19,
                               v40,
                               string,
                               &v38);
  v15 = PackageFullNameFromAppId;
  if ( PackageFullNameFromAppId < 0 )
  {
    v26 = 1208LL;
    goto LABEL_38;
  }
  PackageFullNameFromAppId = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v38 + 56LL))(v38, &v36);
  v15 = PackageFullNameFromAppId;
  if ( PackageFullNameFromAppId < 0 )
  {
    v26 = 1209LL;
    goto LABEL_38;
  }
  if ( !v36 )
  {
LABEL_14:
    *(_QWORD *)v41 = 0LL;
    v20 = v39;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v41);
    if ( WindowsCreateStringReference(L"DVROptOut", 9u, &hstringHeader, &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    bIgnoreCase = v41;
    v21 = (*(__int64 (__fastcall **)(__int64, __int64, HSTRING, _QWORD))(*(_QWORD *)v20 + 296LL))(v20, v40, string, 0LL);
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4D5,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v21,
        (int)v41);
    if ( *(_QWORD *)v41 )
    {
      v29 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int8 *))(**(_QWORD **)v41 + 272LL))(*(_QWORD *)v41, &v33);
      if ( v29 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4D9,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v29,
          (int)bIgnoreCase);
    }
    if ( v12 )
      *a3 = v33 == 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v41);
    v10 = v47;
    v11 = v48;
    goto LABEL_22;
  }
  while ( 1 )
  {
    v35 = 0LL;
    v37 = 0LL;
    v34[0] = 1;
    v23 = v38;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v35);
    v24 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v23 + 48LL))(v23, v8, &v35);
    v15 = v24;
    if ( v24 < 0 )
      break;
    v24 = (*(__int64 (__fastcall **)(__int64, bool *))(*(_QWORD *)v35 + 176LL))(v35, v34);
    v15 = v24;
    if ( v24 < 0 )
    {
      v28 = 1220LL;
      goto LABEL_53;
    }
    if ( !v34[0] )
    {
      v24 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v35 + 192LL))(v35, &v37);
      v15 = v24;
      if ( v24 < 0 )
      {
        v28 = 1224LL;
        goto LABEL_53;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(v37, 0LL);
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"game", -1, 1) == 2 )
      {
        v12 = 1;
        if ( v37 )
          WindowsDeleteString(v37);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v35);
        goto LABEL_14;
      }
    }
    if ( v37 )
      WindowsDeleteString(v37);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v35);
    if ( ++v8 >= v36 )
      goto LABEL_14;
  }
  v28 = 1218LL;
LABEL_53:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v28,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)(unsigned int)v24);
  if ( v37 )
    WindowsDeleteString(v37);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v35);
LABEL_25:
  if ( v9 )
    WindowsDeleteString(v9);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v44);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v38);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v39);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
  return (unsigned int)v15;
}
