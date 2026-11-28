/*
 * XREFs of ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z @ 0x1800467BC
 * Callers:
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z @ 0x180043FA0 (-IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180047338 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x1800473C0 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z @ 0x18004772C (--$-0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z.c)
 *     ?IsCheckStateRepositoryMocked@@YA_NPEA_NPEAE@Z @ 0x18004776C (-IsCheckStateRepositoryMocked@@YA_NPEA_NPEAE@Z.c)
 *     ??$?0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z @ 0x180047F88 (--$-0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SAXJ@Z @ 0x18016B814 (-IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SAXJ@Z.c)
 *     ?UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_NPEAU_GUID@@PEAK@Z @ 0x18016C200 (-UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_NPEAU_GUID@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall IsGameManager::CheckStateRepositoryForIsGameFromAppId(
        IsGameManager *this,
        CallerIdentity *a2,
        bool *a3,
        struct _GUID *a4,
        unsigned int *a5)
{
  unsigned int v7; // esi
  HSTRING v8; // rbx
  const unsigned __int16 *v9; // rdx
  unsigned int *v10; // r8
  struct _GUID *v11; // r9
  bool v12; // r14
  bool v13; // r15
  __int64 v14; // rdi
  int ActivationFactory; // eax
  unsigned __int16 **v16; // r8
  int v17; // edi
  __int64 v18; // rdi
  int v19; // eax
  __int64 v20; // rdi
  __int64 v21; // rdi
  __int64 v22; // rdi
  int v23; // eax
  __int64 v24; // rcx
  __int64 v26; // rdx
  unsigned __int64 v27; // r9
  int v28; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  int v34; // eax
  int v35; // eax
  int v36; // edi
  int updated; // eax
  int *bIgnoreCase; // [rsp+20h] [rbp-E0h]
  int bIgnoreCasea; // [rsp+20h] [rbp-E0h]
  unsigned __int8 v40; // [rsp+30h] [rbp-D0h] BYREF
  bool v41[7]; // [rsp+31h] [rbp-CFh] BYREF
  int v42[2]; // [rsp+38h] [rbp-C8h] BYREF
  int v43[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v44; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING v45; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v46; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v47; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v48; // [rsp+68h] [rbp-98h] BYREF
  __int64 v49[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int *v50[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v51; // [rsp+90h] [rbp-70h] BYREF
  __int64 v52; // [rsp+98h] [rbp-68h]
  __int64 v53; // [rsp+A0h] [rbp-60h]
  HSTRING v54; // [rsp+A8h] [rbp-58h] BYREF
  struct _GUID *v55; // [rsp+B0h] [rbp-50h]
  __int64 v56; // [rsp+B8h] [rbp-48h]
  __int128 v57; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING string; // [rsp+D0h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+D8h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v56 = -2LL;
  v55 = a4;
  *(_QWORD *)&v57 = a3;
  v50[0] = a5;
  v7 = 0;
  v48 = 0LL;
  v49[0] = 0LL;
  v47 = 0LL;
  v46 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v8 = 0LL;
  v54 = 0LL;
  v41[0] = 0;
  v40 = 0;
  *a3 = 0;
  v12 = 1;
  if ( IsCheckStateRepositoryMocked(v41, &v40) )
  {
    v13 = v41[0];
    goto LABEL_25;
  }
  v13 = 0;
  v40 = 0;
  v14 = *(_QWORD *)Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[41])v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v49);
  ActivationFactory = RoGetActivationFactory(v14, &GUID_0450ce77_af0d_40ac_93fd_1e5d48c89419, v49);
  v17 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v26 = 1226LL;
    goto LABEL_33;
  }
  v52 = -1LL;
  v53 = -1LL;
  ActivationFactory = CallerIdentity::GetPackageFullNameFromAppId(a2, (const unsigned __int16 *)&v51, v16);
  v17 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v26 = 1228LL;
LABEL_33:
    v27 = (unsigned int)ActivationFactory;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)v27);
    goto LABEL_29;
  }
  if ( v51 )
  {
    v17 = Windows::Internal::String::_InitializeHelper((Windows::Internal::String *)&v54, v51);
    v8 = v54;
  }
  else
  {
    v17 = -2147467261;
  }
  if ( v17 < 0 )
  {
    v27 = (unsigned int)v17;
    v26 = 1230LL;
    goto LABEL_34;
  }
  v18 = v49[0];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
  v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, __int64 *))(*(_QWORD *)v18 + 416LL))(v18, 0LL, v8, &v48);
  v7 = v19;
  v17 = -2147023728;
  if ( v19 == -2147023728 )
    goto LABEL_29;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4D1,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v19);
LABEL_28:
    v17 = v7;
    goto LABEL_29;
  }
  v20 = *(_QWORD *)Windows::Internal::StringReference::StringReference(
                     &string,
                     L"Windows.Internal.StateRepository.PackagePolicy");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
  ActivationFactory = RoGetActivationFactory(v20, &GUID_f7a88ec3_6f33_46bf_83b8_78aaf94ac396, &v47);
  v17 = ActivationFactory;
  v7 = 0;
  if ( ActivationFactory < 0 )
  {
    v26 = 1236LL;
    goto LABEL_33;
  }
  v21 = v47;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
  if ( WindowsCreateStringReference(L"AppCategory", 0xBu, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64, HSTRING, __int64 *))(*(_QWORD *)v21 + 392LL))(
                        v21,
                        v48,
                        string,
                        &v46);
  v17 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v26 = 1238LL;
    goto LABEL_33;
  }
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v46 + 56LL))(v46, &v44);
  v17 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v26 = 1239LL;
    goto LABEL_33;
  }
  if ( !v44 )
  {
LABEL_15:
    *(_QWORD *)v43 = 0LL;
    v22 = v47;
    if ( WindowsCreateStringReference(L"DVROptOut", 9u, &hstringHeader, &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    bIgnoreCase = v43;
    v23 = (*(__int64 (__fastcall **)(__int64, __int64, HSTRING, _QWORD))(*(_QWORD *)v22 + 304LL))(v22, v48, string, 0LL);
    if ( v23 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4F3,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v23,
        (int)v43);
    if ( *(_QWORD *)v43 )
    {
      v34 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int8 *))(**(_QWORD **)v43 + 272LL))(*(_QWORD *)v43, &v40);
      if ( v34 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4F7,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v34,
          (int)bIgnoreCase);
    }
    if ( v13 )
      *(_BYTE *)v57 = v40 == 0;
    v24 = *(_QWORD *)v43;
    if ( *(_QWORD *)v43 )
    {
      *(_QWORD *)v43 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    }
    v10 = v50[0];
    v11 = v55;
LABEL_25:
    if ( v13 )
    {
      if ( !v40 )
        v12 = 0;
    }
    else if ( !v40 )
    {
      v57 = xmmword_1804BCBE0;
      if ( (*(int (__fastcall **)(_QWORD, CallerIdentity *, __int128 *, struct _GUID *))(**((_QWORD **)this + 2) + 40LL))(
             *((_QWORD *)this + 2),
             a2,
             &v57,
             v11) >= 0 )
      {
        v43[0] = 0;
        v42[0] = 4;
        *(_OWORD *)v50 = v57;
        if ( (*(int (__fastcall **)(_QWORD, unsigned int **, __int64, int *))(**((_QWORD **)this + 2) + 64LL))(
               *((_QWORD *)this + 2),
               v50,
               11LL,
               v43) >= 0 )
        {
          if ( v43[0] )
          {
            *(_OWORD *)v50 = v57;
            v35 = (*(__int64 (__fastcall **)(_QWORD, unsigned int **))(**((_QWORD **)this + 2) + 8LL))(
                    *((_QWORD *)this + 2),
                    v50);
            v36 = v35;
            if ( v35 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x51B,
                (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                (const char *)(unsigned int)v35,
                (int)v42);
              GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError(v36);
            }
          }
        }
      }
      goto LABEL_28;
    }
    updated = IsGameManager::UpdateGameConfigStoreForStoreApp(this, (const unsigned __int16 *)a2, v12, v11, v10);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x509,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)updated,
        bIgnoreCasea);
    goto LABEL_28;
  }
  while ( 1 )
  {
    *(_QWORD *)v42 = 0LL;
    v45 = 0LL;
    v41[0] = 1;
    v28 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v46 + 48LL))(v46, v7, v42);
    v17 = v28;
    if ( v28 < 0 )
      break;
    v28 = (*(__int64 (__fastcall **)(_QWORD, bool *))(**(_QWORD **)v42 + 176LL))(*(_QWORD *)v42, v41);
    v17 = v28;
    if ( v28 < 0 )
    {
      v32 = 1250LL;
      goto LABEL_60;
    }
    if ( !v41[0] )
    {
      v28 = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**(_QWORD **)v42 + 192LL))(*(_QWORD *)v42, &v45);
      v17 = v28;
      if ( v28 < 0 )
      {
        v32 = 1254LL;
        goto LABEL_60;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(v45, 0LL);
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"game", -1, 1) == 2 )
      {
        v13 = 1;
        v7 = 0;
        if ( v45 )
          WindowsDeleteString(v45);
        v30 = *(_QWORD *)v42;
        if ( *(_QWORD *)v42 )
        {
          *(_QWORD *)v42 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
        }
        goto LABEL_15;
      }
    }
    if ( v45 )
      WindowsDeleteString(v45);
    v31 = *(_QWORD *)v42;
    if ( *(_QWORD *)v42 )
    {
      *(_QWORD *)v42 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
    }
    if ( ++v7 >= v44 )
    {
      v7 = 0;
      goto LABEL_15;
    }
  }
  v32 = 1248LL;
LABEL_60:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v32,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)(unsigned int)v28);
  if ( v45 )
    WindowsDeleteString(v45);
  v33 = *(_QWORD *)v42;
  if ( *(_QWORD *)v42 )
  {
    *(_QWORD *)v42 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
LABEL_29:
  if ( v8 )
    WindowsDeleteString(v8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v51);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v49);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
  return (unsigned int)v17;
}
