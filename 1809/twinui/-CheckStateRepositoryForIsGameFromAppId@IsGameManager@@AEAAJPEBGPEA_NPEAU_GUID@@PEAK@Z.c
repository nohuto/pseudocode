/*
 * XREFs of ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z @ 0x1800429B0
 * Callers:
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z @ 0x18003E7B0 (-IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180043538 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x1800435D0 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z @ 0x180043948 (--$-0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z.c)
 *     ?IsCheckStateRepositoryMocked@@YA_NPEA_NPEAE@Z @ 0x180043988 (-IsCheckStateRepositoryMocked@@YA_NPEA_NPEAE@Z.c)
 *     ??$?0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z @ 0x180043998 (--$-0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_NPEAU_GUID@@PEAK@Z @ 0x18016CD60 (-UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_NPEAU_GUID@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall IsGameManager::CheckStateRepositoryForIsGameFromAppId(
        IsGameManager *this,
        unsigned __int16 *a2,
        bool *a3,
        struct _GUID *a4,
        unsigned int *a5)
{
  void *v7; // r14
  HSTRING v8; // rbx
  struct _GUID *v9; // r9
  IsGameManager *v10; // r10
  unsigned int *v11; // r11
  bool v12; // r15
  __int64 v13; // rdi
  int ActivationFactory; // eax
  unsigned __int16 **v15; // r8
  int v16; // edi
  int PackageFullNameFromAppId; // eax
  __int64 v18; // rdi
  int v19; // eax
  int v20; // esi
  __int64 v21; // rdi
  int v22; // eax
  unsigned int v23; // esi
  __int64 v24; // rdi
  __int64 v25; // rdi
  int v26; // eax
  __int64 v27; // rcx
  unsigned __int64 v29; // r9
  __int64 v30; // rdx
  __int64 v31; // rdx
  int v32; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  int v38; // eax
  int updated; // eax
  unsigned __int8 v40; // [rsp+30h] [rbp-A1h] BYREF
  bool v41[7]; // [rsp+31h] [rbp-A0h] BYREF
  __int64 v42; // [rsp+38h] [rbp-99h] BYREF
  int v43[2]; // [rsp+40h] [rbp-91h] BYREF
  unsigned int v44; // [rsp+48h] [rbp-89h] BYREF
  HSTRING v45; // [rsp+50h] [rbp-81h] BYREF
  __int64 v46; // [rsp+58h] [rbp-79h] BYREF
  __int64 v47; // [rsp+60h] [rbp-71h] BYREF
  __int64 v48; // [rsp+68h] [rbp-69h] BYREF
  __int64 v49; // [rsp+70h] [rbp-61h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-59h] BYREF
  __int64 v51; // [rsp+80h] [rbp-51h]
  __int64 v52; // [rsp+88h] [rbp-49h]
  HSTRING v53; // [rsp+90h] [rbp-41h] BYREF
  IsGameManager *v54; // [rsp+98h] [rbp-39h]
  struct _GUID *v55; // [rsp+A0h] [rbp-31h]
  unsigned int *v56; // [rsp+A8h] [rbp-29h]
  __int64 v57; // [rsp+B0h] [rbp-21h]
  HSTRING string; // [rsp+B8h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+C0h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+57h]

  v57 = -2LL;
  v55 = a4;
  v54 = this;
  v56 = a5;
  v48 = 0LL;
  v49 = 0LL;
  v47 = 0LL;
  v46 = 0LL;
  v7 = 0LL;
  pv = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v8 = 0LL;
  v53 = 0LL;
  v41[0] = 0;
  v40 = 0;
  *a3 = 0;
  if ( IsCheckStateRepositoryMocked(v41, &v40) )
  {
    v12 = v41[0];
LABEL_25:
    if ( v12 || v40 )
    {
      updated = IsGameManager::UpdateGameConfigStoreForStoreApp(v10, a2, v40 != 0, v9, v11);
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x508,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)updated);
    }
    v16 = 0;
    goto LABEL_28;
  }
  v12 = 0;
  v40 = 0;
  v13 = *(_QWORD *)Windows::Internal::StringReference::StringReference(
                     &string,
                     L"Windows.Internal.StateRepository.Package");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
  ActivationFactory = RoGetActivationFactory(v13, &GUID_bb7966ba_e363_4f5d_b1bf_901fabfb603b, &v49);
  v16 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v29 = (unsigned int)ActivationFactory;
    v30 = 1225LL;
LABEL_38:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)v29);
    goto LABEL_28;
  }
  v51 = -1LL;
  v52 = -1LL;
  PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(
                               (CallerIdentity *)a2,
                               (const unsigned __int16 *)&pv,
                               v15);
  v16 = PackageFullNameFromAppId;
  if ( PackageFullNameFromAppId < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4CB,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)PackageFullNameFromAppId);
    v7 = pv;
    goto LABEL_28;
  }
  v7 = pv;
  if ( pv )
  {
    v16 = Windows::Internal::String::_InitializeHelper((Windows::Internal::String *)&v53, (const unsigned __int16 *)pv);
    v8 = v53;
  }
  else
  {
    v16 = -2147467261;
  }
  if ( v16 < 0 )
  {
    v29 = (unsigned int)v16;
    v30 = 1229LL;
    goto LABEL_38;
  }
  v18 = v49;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
  v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, __int64 *))(*(_QWORD *)v18 + 496LL))(v18, 0LL, v8, &v48);
  v20 = v19;
  v16 = -2147023728;
  if ( v19 == -2147023728 )
    goto LABEL_28;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4D0,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v19);
    v16 = v20;
    goto LABEL_28;
  }
  v21 = *(_QWORD *)Windows::Internal::StringReference::StringReference(
                     &string,
                     L"Windows.Internal.StateRepository.PackagePolicy");
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v47);
  v22 = RoGetActivationFactory(v21, &GUID_f7a88ec3_6f33_46bf_83b8_78aaf94ac396, &v47);
  v16 = v22;
  v23 = 0;
  if ( v22 < 0 )
  {
    v31 = 1235LL;
LABEL_43:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v31,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v22);
    goto LABEL_28;
  }
  v24 = v47;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v46);
  if ( WindowsCreateStringReference(L"AppCategory", 0xBu, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v22 = (*(__int64 (__fastcall **)(__int64, __int64, HSTRING, __int64 *))(*(_QWORD *)v24 + 384LL))(
          v24,
          v48,
          string,
          &v46);
  v16 = v22;
  if ( v22 < 0 )
  {
    v31 = 1237LL;
    goto LABEL_43;
  }
  v22 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v46 + 56LL))(v46, &v44);
  v16 = v22;
  if ( v22 < 0 )
  {
    v31 = 1238LL;
    goto LABEL_43;
  }
  if ( !v44 )
  {
LABEL_15:
    *(_QWORD *)v43 = 0LL;
    v25 = v47;
    if ( WindowsCreateStringReference(L"DVROptOut", 9u, &hstringHeader, &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v26 = (*(__int64 (__fastcall **)(__int64, __int64, HSTRING, _QWORD, int *))(*(_QWORD *)v25 + 296LL))(
            v25,
            v48,
            string,
            0LL,
            v43);
    if ( v26 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4F2,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v26);
    if ( *(_QWORD *)v43 )
    {
      v38 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int8 *))(**(_QWORD **)v43 + 272LL))(*(_QWORD *)v43, &v40);
      if ( v38 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4F6,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v38);
    }
    if ( v12 )
      *a3 = v40 == 0;
    v27 = *(_QWORD *)v43;
    if ( *(_QWORD *)v43 )
    {
      *(_QWORD *)v43 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    }
    v11 = v56;
    v9 = v55;
    v10 = v54;
    goto LABEL_25;
  }
  while ( 1 )
  {
    v42 = 0LL;
    v45 = 0LL;
    v41[0] = 1;
    v32 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v46 + 48LL))(v46, v23, &v42);
    v16 = v32;
    if ( v32 < 0 )
      break;
    v32 = (*(__int64 (__fastcall **)(__int64, bool *))(*(_QWORD *)v42 + 176LL))(v42, v41);
    v16 = v32;
    if ( v32 < 0 )
    {
      v36 = 1249LL;
      goto LABEL_62;
    }
    if ( !v41[0] )
    {
      v32 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v42 + 192LL))(v42, &v45);
      v16 = v32;
      if ( v32 < 0 )
      {
        v36 = 1253LL;
        goto LABEL_62;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(v45, 0LL);
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"game", -1, 1) == 2 )
      {
        v12 = 1;
        if ( v45 )
          WindowsDeleteString(v45);
        v34 = v42;
        if ( v42 )
        {
          v42 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
        }
        goto LABEL_15;
      }
    }
    if ( v45 )
      WindowsDeleteString(v45);
    v35 = v42;
    if ( v42 )
    {
      v42 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
    }
    if ( ++v23 >= v44 )
      goto LABEL_15;
  }
  v36 = 1247LL;
LABEL_62:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v36,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)(unsigned int)v32);
  if ( v45 )
    WindowsDeleteString(v45);
  v37 = v42;
  if ( v42 )
  {
    v42 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
  }
LABEL_28:
  if ( v8 )
    WindowsDeleteString(v8);
  if ( v7 )
  {
    CoTaskMemFree(v7);
    pv = 0LL;
  }
  v51 = 0LL;
  v52 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v46);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v47);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
  return (unsigned int)v16;
}
