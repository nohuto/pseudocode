/*
 * XREFs of ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z @ 0x180036EC4
 * Callers:
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z @ 0x1800365D0 (-IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800375B0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180037640 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z @ 0x1800379A8 (--$-0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z.c)
 *     ?IsCheckStateRepositoryMocked@@YA_NPEA_NPEAE@Z @ 0x1800379E8 (-IsCheckStateRepositoryMocked@@YA_NPEA_NPEAE@Z.c)
 *     ??$?0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z @ 0x180038F88 (--$-0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SAXJ@Z @ 0x180187ED8 (-IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SAXJ@Z.c)
 *     ?UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_NPEAU_GUID@@PEAK@Z @ 0x180188800 (-UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_NPEAU_GUID@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall IsGameManager::CheckStateRepositoryForIsGameFromAppId(
        IsGameManager *this,
        unsigned __int16 *a2,
        bool *a3,
        struct _GUID *a4,
        unsigned int *a5)
{
  unsigned __int16 *v5; // rsi
  int v7; // edi
  void *v8; // r15
  HSTRING v9; // rbx
  unsigned int *v10; // r8
  struct _GUID *v11; // r9
  bool v12; // r14
  bool v13; // r12
  __int64 v14; // rdi
  int ActivationFactory; // eax
  unsigned __int16 **v16; // r8
  int PackageFullNameFromAppId; // eax
  __int64 v18; // rdi
  int v19; // eax
  int v20; // esi
  __int64 v21; // rdi
  __int64 v22; // rdi
  unsigned int v23; // esi
  __int64 v24; // rdi
  int v25; // eax
  __int64 v26; // rcx
  __int64 v28; // rdx
  unsigned __int64 v29; // r9
  int v30; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  int v36; // eax
  int v37; // eax
  int v38; // edi
  int updated; // eax
  int bIgnoreCase; // [rsp+20h] [rbp-E0h]
  unsigned __int8 v41; // [rsp+30h] [rbp-D0h] BYREF
  bool v42[7]; // [rsp+31h] [rbp-CFh] BYREF
  int v43[2]; // [rsp+38h] [rbp-C8h] BYREF
  int v44[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v45; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING v46; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v47; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v48; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v49; // [rsp+68h] [rbp-98h] BYREF
  __int64 v50; // [rsp+70h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-88h] BYREF
  __int64 v52; // [rsp+80h] [rbp-80h]
  __int64 v53; // [rsp+88h] [rbp-78h]
  unsigned int *v54[2]; // [rsp+90h] [rbp-70h] BYREF
  HSTRING v55; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 *v56; // [rsp+A8h] [rbp-58h]
  struct _GUID *v57; // [rsp+B0h] [rbp-50h]
  __int64 v58; // [rsp+B8h] [rbp-48h]
  __int128 v59; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING string; // [rsp+D0h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+D8h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v58 = -2LL;
  v57 = a4;
  *(_QWORD *)&v59 = a3;
  v5 = a2;
  v56 = a2;
  v54[0] = a5;
  v7 = 0;
  v49 = 0LL;
  v50 = 0LL;
  v48 = 0LL;
  v47 = 0LL;
  v8 = 0LL;
  pv = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v9 = 0LL;
  v55 = 0LL;
  v42[0] = 0;
  v41 = 0;
  *a3 = 0;
  v12 = 1;
  if ( IsCheckStateRepositoryMocked(v42, &v41) )
  {
    v13 = v42[0];
    goto LABEL_25;
  }
  v13 = 0;
  v41 = 0;
  v14 = *(_QWORD *)Windows::Internal::StringReference::StringReference(
                     &string,
                     L"Windows.Internal.StateRepository.Package");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
  ActivationFactory = RoGetActivationFactory(v14, &GUID_4408fb32_c420_41c5_b6c1_edce489bb84d, &v50);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v28 = 1226LL;
LABEL_41:
    v29 = (unsigned int)ActivationFactory;
    goto LABEL_42;
  }
  v52 = -1LL;
  v53 = -1LL;
  PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(
                               (CallerIdentity *)v5,
                               (const unsigned __int16 *)&pv,
                               v16);
  v7 = PackageFullNameFromAppId;
  if ( PackageFullNameFromAppId < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4CC,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)PackageFullNameFromAppId,
      bIgnoreCase);
    v8 = pv;
    goto LABEL_28;
  }
  v8 = pv;
  if ( pv )
  {
    v7 = Windows::Internal::String::_InitializeHelper((Windows::Internal::String *)&v55, (const unsigned __int16 *)pv);
    v9 = v55;
  }
  else
  {
    v7 = -2147467261;
  }
  if ( v7 < 0 )
  {
    v29 = (unsigned int)v7;
    v28 = 1230LL;
LABEL_42:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)v29,
      bIgnoreCase);
    goto LABEL_28;
  }
  v18 = v50;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
  v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, __int64 *))(*(_QWORD *)v18 + 416LL))(v18, 0LL, v9, &v49);
  v20 = v19;
  v7 = -2147023728;
  if ( v19 == -2147023728 )
    goto LABEL_28;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4D1,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v19,
      bIgnoreCase);
    v7 = v20;
    goto LABEL_28;
  }
  v21 = *(_QWORD *)Windows::Internal::StringReference::StringReference(
                     &string,
                     L"Windows.Internal.StateRepository.PackagePolicy");
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v48);
  ActivationFactory = RoGetActivationFactory(v21, &GUID_f7a88ec3_6f33_46bf_83b8_78aaf94ac396, &v48);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v28 = 1236LL;
    goto LABEL_41;
  }
  v22 = v48;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v47);
  if ( WindowsCreateStringReference(L"AppCategory", 0xBu, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64, HSTRING, __int64 *))(*(_QWORD *)v22 + 384LL))(
                        v22,
                        v49,
                        string,
                        &v47);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v28 = 1238LL;
    goto LABEL_41;
  }
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v47 + 56LL))(v47, &v45);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v28 = 1239LL;
    goto LABEL_41;
  }
  v23 = 0;
  if ( v45 )
  {
    while ( 1 )
    {
      *(_QWORD *)v43 = 0LL;
      v46 = 0LL;
      v42[0] = 1;
      v30 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v47 + 48LL))(v47, v23, v43);
      v7 = v30;
      if ( v30 < 0 )
        break;
      v30 = (*(__int64 (__fastcall **)(_QWORD, bool *))(**(_QWORD **)v43 + 176LL))(*(_QWORD *)v43, v42);
      v7 = v30;
      if ( v30 < 0 )
      {
        v34 = 1250LL;
        goto LABEL_61;
      }
      if ( !v42[0] )
      {
        v30 = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**(_QWORD **)v43 + 192LL))(*(_QWORD *)v43, &v46);
        v7 = v30;
        if ( v30 < 0 )
        {
          v34 = 1254LL;
          goto LABEL_61;
        }
        StringRawBuffer = WindowsGetStringRawBuffer(v46, 0LL);
        if ( CompareStringOrdinal(StringRawBuffer, -1, L"game", -1, 1) == 2 )
        {
          v13 = 1;
          if ( v46 )
            WindowsDeleteString(v46);
          v32 = *(_QWORD *)v43;
          if ( *(_QWORD *)v43 )
          {
            *(_QWORD *)v43 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
          }
          goto LABEL_15;
        }
      }
      if ( v46 )
        WindowsDeleteString(v46);
      v33 = *(_QWORD *)v43;
      if ( *(_QWORD *)v43 )
      {
        *(_QWORD *)v43 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
      }
      if ( ++v23 >= v45 )
        goto LABEL_15;
    }
    v34 = 1248LL;
LABEL_61:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v34,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v30,
      bIgnoreCase);
    if ( v46 )
      WindowsDeleteString(v46);
    v35 = *(_QWORD *)v43;
    if ( *(_QWORD *)v43 )
    {
      *(_QWORD *)v43 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
    }
    goto LABEL_28;
  }
LABEL_15:
  *(_QWORD *)v44 = 0LL;
  v24 = v48;
  if ( WindowsCreateStringReference(L"DVROptOut", 9u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v25 = (*(__int64 (__fastcall **)(__int64, __int64, HSTRING, _QWORD, int *))(*(_QWORD *)v24 + 296LL))(
          v24,
          v49,
          string,
          0LL,
          v44);
  v7 = 0;
  if ( v25 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4F3,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v25);
  if ( *(_QWORD *)v44 )
  {
    v36 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int8 *))(**(_QWORD **)v44 + 272LL))(*(_QWORD *)v44, &v41);
    if ( v36 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4F7,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v36);
  }
  if ( v13 )
    *(_BYTE *)v59 = v41 == 0;
  v26 = *(_QWORD *)v44;
  if ( *(_QWORD *)v44 )
  {
    *(_QWORD *)v44 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  v10 = v54[0];
  v11 = v57;
  v5 = v56;
LABEL_25:
  if ( v13 )
  {
    if ( !v41 )
      v12 = 0;
  }
  else if ( !v41 )
  {
    v59 = xmmword_1804F2678;
    if ( (*(int (__fastcall **)(_QWORD, unsigned __int16 *, __int128 *, struct _GUID *))(**((_QWORD **)this + 2) + 40LL))(
           *((_QWORD *)this + 2),
           v5,
           &v59,
           v11) >= 0 )
    {
      v44[0] = 0;
      v43[0] = 4;
      *(_OWORD *)v54 = v59;
      if ( (*(int (__fastcall **)(_QWORD, unsigned int **, __int64, int *, int *))(**((_QWORD **)this + 2) + 64LL))(
             *((_QWORD *)this + 2),
             v54,
             11LL,
             v44,
             v43) >= 0 )
      {
        if ( v44[0] )
        {
          *(_OWORD *)v54 = v59;
          v37 = (*(__int64 (__fastcall **)(_QWORD, unsigned int **))(**((_QWORD **)this + 2) + 8LL))(
                  *((_QWORD *)this + 2),
                  v54);
          v38 = v37;
          if ( v37 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x51B,
              (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
              (const char *)(unsigned int)v37);
            GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError(v38);
          }
          v7 = 0;
        }
      }
    }
    goto LABEL_28;
  }
  updated = IsGameManager::UpdateGameConfigStoreForStoreApp(this, v5, v12, v11, v10);
  if ( updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x509,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)updated);
LABEL_28:
  if ( v9 )
    WindowsDeleteString(v9);
  if ( v8 )
  {
    CoTaskMemFree(v8);
    pv = 0LL;
  }
  v52 = 0LL;
  v53 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v47);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v48);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
  return (unsigned int)v7;
}
