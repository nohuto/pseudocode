/*
 * XREFs of ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z @ 0x180080B14
 * Callers:
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z @ 0x180080220 (-IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180081200 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180081290 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z @ 0x1800815F8 (--$-0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z.c)
 *     ?IsCheckStateRepositoryMocked@@YA_NPEA_NPEAE@Z @ 0x180081638 (-IsCheckStateRepositoryMocked@@YA_NPEA_NPEAE@Z.c)
 *     ??$?0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z @ 0x180082BD8 (--$-0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SAXJ@Z @ 0x180189198 (-IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SAXJ@Z.c)
 *     ?UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_NPEAU_GUID@@PEAK@Z @ 0x180189AC0 (-UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_NPEAU_GUID@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall IsGameManager::CheckStateRepositoryForIsGameFromAppId(
        IsGameManager *this,
        wchar_t *pwszAppId,
        bool *pfIsGame,
        _GUID *pGameId,
        unsigned int *pdwRevision)
{
  wchar_t *v5; // rsi
  int v7; // edi
  wchar_t *pszStringData; // r15
  HSTRING__ *hstring; // rbx
  unsigned int *v10; // r8
  _GUID *v11; // r9
  bool v12; // r14
  unsigned __int8 v13; // r12
  __int64 *v14; // rax
  __int64 v15; // rdi
  int ActivationFactory; // eax
  HRESULT PackageFullNameFromAppId; // eax
  Windows::Internal::StateRepository::IPackageStatics *ptr; // rdi
  HRESULT v19; // eax
  HRESULT v20; // esi
  __int64 *v21; // rax
  __int64 v22; // rdi
  Windows::Internal::StateRepository::IPackagePolicyStatics *v23; // rdi
  unsigned int v24; // esi
  Windows::Internal::StateRepository::IPackagePolicyStatics *v25; // rdi
  HRESULT v26; // eax
  __int64 v27; // rcx
  unsigned int v29; // edx
  HRESULT v30; // r9d
  HRESULT v31; // eax
  const wchar_t *StringRawBuffer; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  unsigned int v35; // edx
  __int64 v36; // rcx
  HRESULT v37; // eax
  HRESULT v38; // eax
  HRESULT v39; // edi
  HRESULT updated; // eax
  unsigned __int8 fDvrOptOut; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int8 fValueStringNull[7]; // [rsp+31h] [rbp-CFh] BYREF
  __int64 v43; // [rsp+38h] [rbp-C8h] BYREF
  __int64 propertyPublisherDisabled; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int size; // [rsp+48h] [rbp-B8h] BYREF
  Windows::Internal::String strValue; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::PackagePolicy *> > spPolicies; // [rsp+58h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics> spPolicyStatics; // [rsp+60h] [rbp-A0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage> spPackage; // [rsp+68h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics> spPackageStatics; // [rsp+70h] [rbp-90h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFullName; // [rsp+78h] [rbp-88h] BYREF
  unsigned int *v52[2]; // [rsp+90h] [rbp-70h] BYREF
  Windows::Internal::String strPackageFullName; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t *v54; // [rsp+A8h] [rbp-58h]
  _GUID *v55; // [rsp+B0h] [rbp-50h]
  __int64 v56; // [rsp+B8h] [rbp-48h]
  _GUID id; // [rsp+C0h] [rbp-40h] BYREF
  Windows::Internal::StringReference v58; // [rsp+D0h] [rbp-30h] BYREF
  void *retaddr; // [rsp+148h] [rbp+48h]

  v56 = -2LL;
  v55 = pGameId;
  *(_QWORD *)&id.Data1 = pfIsGame;
  v5 = pwszAppId;
  v54 = pwszAppId;
  v52[0] = pdwRevision;
  v7 = 0;
  spPackage.ptr_ = 0LL;
  spPackageStatics.ptr_ = 0LL;
  spPolicyStatics.ptr_ = 0LL;
  spPolicies.ptr_ = 0LL;
  pszStringData = 0LL;
  memset(&spszPackageFullName, 0, sizeof(spszPackageFullName));
  hstring = 0LL;
  strPackageFullName._hstring = 0LL;
  fValueStringNull[0] = 0;
  fDvrOptOut = 0;
  *pfIsGame = 0;
  v12 = 1;
  if ( IsCheckStateRepositoryMocked((bool *)fValueStringNull, &fDvrOptOut) )
  {
    v13 = fValueStringNull[0];
    goto LABEL_25;
  }
  v13 = 0;
  fDvrOptOut = 0;
  Windows::Internal::StringReference::StringReference(
    &v58,
    (const wchar_t (*)[41])RuntimeClass_Windows_Internal_StateRepository_Package);
  v15 = *v14;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPackageStatics);
  ActivationFactory = RoGetActivationFactory(v15, &GUID_4408fb32_c420_41c5_b6c1_edce489bb84d, &spPackageStatics);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v29 = 1226;
LABEL_41:
    v30 = ActivationFactory;
    goto LABEL_42;
  }
  spszPackageFullName._cchStringData = -1LL;
  spszPackageFullName._cchStringDataCapacity = -1LL;
  PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(v5, &spszPackageFullName._pszStringData);
  v7 = PackageFullNameFromAppId;
  if ( PackageFullNameFromAppId < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x4CCu,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      PackageFullNameFromAppId);
    pszStringData = spszPackageFullName._pszStringData;
    goto LABEL_28;
  }
  pszStringData = spszPackageFullName._pszStringData;
  if ( spszPackageFullName._pszStringData )
  {
    v7 = Windows::Internal::String::_InitializeHelper(&strPackageFullName, spszPackageFullName._pszStringData);
    hstring = strPackageFullName._hstring;
  }
  else
  {
    v7 = -2147467261;
  }
  if ( v7 < 0 )
  {
    v30 = v7;
    v29 = 1230;
LABEL_42:
    wil::details::in1diag3::Return_Hr(retaddr, v29, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v30);
    goto LABEL_28;
  }
  ptr = spPackageStatics.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPackage);
  v19 = ptr->GetByUserAndPackageFullName(ptr, 0LL, hstring, &spPackage.ptr_);
  v20 = v19;
  v7 = -2147023728;
  if ( v19 == -2147023728 )
    goto LABEL_28;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x4D1u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v19);
    v7 = v20;
    goto LABEL_28;
  }
  Windows::Internal::StringReference::StringReference(
    &v58,
    (const wchar_t (*)[47])RuntimeClass_Windows_Internal_StateRepository_PackagePolicy);
  v22 = *v21;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spPolicyStatics);
  ActivationFactory = RoGetActivationFactory(v22, &GUID_f7a88ec3_6f33_46bf_83b8_78aaf94ac396, &spPolicyStatics);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v29 = 1236;
    goto LABEL_41;
  }
  v23 = spPolicyStatics.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spPolicies);
  if ( WindowsCreateStringReference(L"AppCategory", 0xBu, &v58._header, &v58._hstring) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  ActivationFactory = v23->FindByPackageAndName(v23, spPackage.ptr_, v58._hstring, &spPolicies.ptr_);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v29 = 1238;
    goto LABEL_41;
  }
  ActivationFactory = spPolicies.ptr_->get_Size(spPolicies.ptr_, &size);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v29 = 1239;
    goto LABEL_41;
  }
  v24 = 0;
  if ( size )
  {
    while ( 1 )
    {
      v43 = 0LL;
      strValue._hstring = 0LL;
      fValueStringNull[0] = 1;
      v31 = spPolicies.ptr_->GetAt(spPolicies.ptr_, v24, (Windows::Internal::StateRepository::IPackagePolicy **)&v43);
      v7 = v31;
      if ( v31 < 0 )
        break;
      v31 = (*(__int64 (__fastcall **)(__int64, unsigned __int8 *))(*(_QWORD *)v43 + 176LL))(v43, fValueStringNull);
      v7 = v31;
      if ( v31 < 0 )
      {
        v35 = 1250;
        goto LABEL_61;
      }
      if ( !fValueStringNull[0] )
      {
        v31 = (*(__int64 (__fastcall **)(__int64, Windows::Internal::String *))(*(_QWORD *)v43 + 192LL))(v43, &strValue);
        v7 = v31;
        if ( v31 < 0 )
        {
          v35 = 1254;
          goto LABEL_61;
        }
        StringRawBuffer = WindowsGetStringRawBuffer(strValue._hstring, 0LL);
        if ( CompareStringOrdinal(StringRawBuffer, -1, L"game", -1, 1) == 2 )
        {
          v13 = 1;
          if ( strValue._hstring )
            WindowsDeleteString(strValue._hstring);
          v33 = v43;
          if ( v43 )
          {
            v43 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
          }
          goto LABEL_15;
        }
      }
      if ( strValue._hstring )
        WindowsDeleteString(strValue._hstring);
      v34 = v43;
      if ( v43 )
      {
        v43 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
      }
      if ( ++v24 >= size )
        goto LABEL_15;
    }
    v35 = 1248;
LABEL_61:
    wil::details::in1diag3::Return_Hr(retaddr, v35, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v31);
    if ( strValue._hstring )
      WindowsDeleteString(strValue._hstring);
    v36 = v43;
    if ( v43 )
    {
      v43 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
    }
    goto LABEL_28;
  }
LABEL_15:
  propertyPublisherDisabled = 0LL;
  v25 = spPolicyStatics.ptr_;
  if ( WindowsCreateStringReference(L"DVROptOut", 9u, &v58._header, &v58._hstring) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v26 = v25->TryGetByPackageAndNameAndIndex(
          v25,
          spPackage.ptr_,
          v58._hstring,
          0,
          (Windows::Internal::StateRepository::IPackagePolicy **)&propertyPublisherDisabled);
  v7 = 0;
  if ( v26 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x4F3u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v26);
  if ( propertyPublisherDisabled )
  {
    v37 = (*(__int64 (__fastcall **)(__int64, unsigned __int8 *))(*(_QWORD *)propertyPublisherDisabled + 272LL))(
            propertyPublisherDisabled,
            &fDvrOptOut);
    if ( v37 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x4F7u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v37);
  }
  if ( v13 )
    **(_BYTE **)&id.Data1 = fDvrOptOut == 0;
  v27 = propertyPublisherDisabled;
  if ( propertyPublisherDisabled )
  {
    propertyPublisherDisabled = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  }
  v10 = v52[0];
  v11 = v55;
  v5 = v54;
LABEL_25:
  if ( v13 )
  {
    if ( !fDvrOptOut )
      v12 = 0;
  }
  else if ( !fDvrOptOut )
  {
    id = ExecutionModel::GameId::Invalid;
    if ( ((int (__fastcall *)(ExecutionModel::IGameConfigStore *, wchar_t *, _GUID *, _GUID *))this->_spGameConfigStore._Myptr->GetGameIdByAUMID)(
           this->_spGameConfigStore._Myptr,
           v5,
           &id,
           v11) >= 0 )
    {
      LODWORD(propertyPublisherDisabled) = 0;
      LODWORD(v43) = 4;
      *(_GUID *)v52 = id;
      if ( ((int (__fastcall *)(ExecutionModel::IGameConfigStore *, unsigned int **, __int64, __int64 *, __int64 *))this->_spGameConfigStore._Myptr->GetGameProperty)(
             this->_spGameConfigStore._Myptr,
             v52,
             11LL,
             &propertyPublisherDisabled,
             &v43) >= 0 )
      {
        if ( (_DWORD)propertyPublisherDisabled )
        {
          *(_GUID *)v52 = id;
          v38 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, unsigned int **))this->_spGameConfigStore._Myptr->RemoveGameConfig)(
                  this->_spGameConfigStore._Myptr,
                  v52);
          v39 = v38;
          if ( v38 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x51Bu,
              "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
              v38);
            GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError(v39);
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
      0x509u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      updated);
LABEL_28:
  if ( hstring )
    WindowsDeleteString(hstring);
  if ( pszStringData )
  {
    CoTaskMemFree(pszStringData);
    spszPackageFullName._pszStringData = 0LL;
  }
  spszPackageFullName._cchStringData = 0LL;
  spszPackageFullName._cchStringDataCapacity = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spPolicies);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spPolicyStatics);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPackageStatics);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPackage);
  return (unsigned int)v7;
}
