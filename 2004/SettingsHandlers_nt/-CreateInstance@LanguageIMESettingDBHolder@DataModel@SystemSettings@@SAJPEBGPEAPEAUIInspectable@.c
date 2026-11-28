/*
 * XREFs of ?CreateInstance@LanguageIMESettingDBHolder@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800F670C
 * Callers:
 *     ?CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x1800F6EB4 (-CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODD.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180010F48 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001745C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateInstance@CLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1800F5A10 (-CreateInstance@CLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable.c)
 *     ?CreateInstance@CLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1800F5BA0 (-CreateInstance@CLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@@.c)
 *     ?CreateInstance@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1800F5D10 (-CreateInstance@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectab.c)
 *     ?CreateInstance@CLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1800F5E80 (-CreateInstance@CLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectab.c)
 *     ?CreateInstance@CLanguageIMESettingsCHTQuickDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1800F5FF0 (-CreateInstance@CLanguageIMESettingsCHTQuickDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@.c)
 *     ?CreateInstance@CLanguageIMESettingsKoreanDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1800F6160 (-CreateInstance@CLanguageIMESettingsKoreanDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@@@.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023ABC0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::LanguageIMESettingDBHolder::CreateInstance(
        LPCWCH lpString1,
        struct IInspectable **a2)
{
  HRESULT v4; // eax
  int ActivationFactory; // eax
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  _QWORD *v9; // rbx
  __int64 (__fastcall *v10)(_QWORD *, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v11; // rax
  int v12; // eax
  unsigned int v13; // ebx
  _QWORD *v14; // rax
  _QWORD *v15; // rbx
  int v16; // eax
  int v17; // edi
  __int64 v18; // r12
  int v19; // eax
  wil::details::in1diag3 *v20; // rcx
  const WCHAR *v21; // r15
  _QWORD *v22; // rax
  _QWORD *v23; // rbx
  __int64 v24; // rdi
  struct IInspectable *v25; // [rsp+30h] [rbp-78h] BYREF
  __int64 v26; // [rsp+38h] [rbp-70h] BYREF
  _QWORD *v27; // [rsp+40h] [rbp-68h] BYREF
  const WCHAR *v28[2]; // [rsp+48h] [rbp-60h] BYREF
  HSTRING_HEADER v29; // [rsp+58h] [rbp-50h] BYREF
  HSTRING v30; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v28[1] = (const WCHAR *)-2LL;
  v28[0] = lpString1;
  v27 = 0LL;
  v30 = 0LL;
  v4 = WindowsCreateStringReference(L"Windows.Internal.InputSettings.ImeSettingsDatabase", 0x32u, &v29, &v30);
  try
  {
    if ( v4 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v4);
      goto LABEL_65;
    }
    ActivationFactory = RoGetActivationFactory(v30, &GUID_10341d45_e50c_5842_9d06_b69c17263764, &v27);
    v6 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x100,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)ActivationFactory);
      if ( v27 )
        (*(void (__fastcall **)(_QWORD *))(*v27 + 16LL))(v27);
      return v6;
    }
    v26 = 0LL;
    v9 = v27;
    v10 = *(__int64 (__fastcall **)(_QWORD *, PVOID, __int64 *))(*v27 + 56LL);
    v26 = 0LL;
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, v28);
    v12 = v10(v9, v11[1].Reserved.Reserved1, &v26);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x103,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)v12);
      if ( v26 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      if ( v27 )
        (*(void (__fastcall **)(_QWORD *, _QWORD))(*v27 + 16LL))(v27, *v27);
      return v13;
    }
    v25 = 0LL;
    if ( CompareStringOrdinal(
           lpString1,
           -1,
           L"0411:{03B5835F-F03C-411B-9CE2-AA23E1171E36}{A76C93D9-5523-4E90-AAFA-4DB112F9AC76}",
           -1,
           1) == 2 )
    {
      v25 = 0LL;
      v14 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v15 = v14;
      if ( !v14 )
      {
        v17 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x36,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
          (const char *)0x8007000ELL);
        goto LABEL_36;
      }
      v14[2] = 0LL;
      v14[3] = 1LL;
      *v14 = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::ISettingsDatabase>::`vftable'{for `SystemSettings::DataModel::ISettingsDatabase'};
      v14[1] = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::ISettingsDatabase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      *v15 = &SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB::`vftable'{for `SystemSettings::DataModel::ISettingsDatabase'};
      v15[1] = &SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
      v16 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, struct IInspectable **))*v15)(
              v15,
              &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
              &v25);
      if ( v16 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x37,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
          (const char *)(unsigned int)v16);
      (*(void (__fastcall **)(_QWORD *))(*v15 + 16LL))(v15);
    }
    else if ( CompareStringOrdinal(
                lpString1,
                -1,
                L"0804:{81D4E9C9-1D3B-41BC-9E6C-4B40BF79E35E}{FA550B04-5AD7-411f-A5AC-CA038EC515D7}",
                -1,
                1) == 2
           || CompareStringOrdinal(
                lpString1,
                -1,
                L"0804:{5EC942F1-4FCF-4CA5-898C-F060E0065C6D}{6FD44D29-32D2-4478-8788-1551C35FA8DD}",
                -1,
                1) == 2 )
    {
      SystemSettings::DataModel::CLanguageIMESettingsCHSPinyinDB::CreateInstance(&v25);
    }
    else if ( CompareStringOrdinal(
                lpString1,
                -1,
                L"0804:{6A498709-E00B-4C45-A018-8F9E4081AE40}{82590C13-F4DD-44f4-BA1D-8667246FDF8E}",
                -1,
                1) == 2
           || CompareStringOrdinal(
                lpString1,
                -1,
                L"0804:{6C026B84-553F-4636-902F-DA7E9B94AE60}{41352E78-3CC7-4DB3-B193-243408AB36F7}",
                -1,
                1) == 2 )
    {
      SystemSettings::DataModel::CLanguageIMESettingsCHSWubiDB::CreateInstance(&v25);
    }
    else if ( CompareStringOrdinal(
                lpString1,
                -1,
                L"0404:{B115690A-EA02-48D5-A231-E3578D2FDF80}{B2F9C502-1742-11D4-9790-0080C882687E}",
                -1,
                1) == 2 )
    {
      SystemSettings::DataModel::CLanguageIMESettingsCHTBopomofoDB::CreateInstance(&v25);
    }
    else if ( CompareStringOrdinal(
                lpString1,
                -1,
                L"0404:{531FDEBF-9B4C-4A43-A2AA-960E8FCDC732}{4BDF9F03-C7D3-11D4-B2AB-0080C882687E}",
                -1,
                1) == 2 )
    {
      SystemSettings::DataModel::CLanguageIMESettingsCHTChangjieDB::CreateInstance(&v25);
    }
    else if ( CompareStringOrdinal(
                lpString1,
                -1,
                L"0404:{531FDEBF-9B4C-4A43-A2AA-960E8FCDC732}{6024B45F-5C54-11D4-B921-0080C882687E}",
                -1,
                1) == 2 )
    {
      SystemSettings::DataModel::CLanguageIMESettingsCHTQuickDB::CreateInstance(&v25);
    }
    else if ( CompareStringOrdinal(
                lpString1,
                -1,
                L"0412:{A028AE76-01B1-46C2-99C4-ACD9858AE02F}{B5FE1F02-D5F2-4445-9C03-C568F23C99A1}",
                -1,
                1) == 2 )
    {
      SystemSettings::DataModel::CLanguageIMESettingsKoreanDB::CreateInstance(&v25);
    }
    v17 = -2147024882;
LABEL_36:
    v18 = v26;
    v19 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, const WCHAR **))v25->lpVtbl->QueryInterface)(
            v25,
            &GUID_d68a97b7_4f47_4cb6_9e1f_a01c1232f755,
            v28);
    v20 = retaddr;
    if ( v19 >= 0 )
    {
      v21 = v28[0];
      *a2 = 0LL;
      v22 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
      v23 = v22;
      if ( v22 )
      {
        v22[3] = 1LL;
        *v22 = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::ISettingsDatabase>::`vftable'{for `SystemSettings::DataModel::ISettingsDatabase'};
        v22[1] = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::ISettingsDatabase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
        *v23 = &SystemSettings::DataModel::LanguageIMESettingDBHolder::`vftable'{for `SystemSettings::DataModel::ISettingsDatabase'};
        v23[1] = &SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
        v23[5] = 0LL;
        v23[4] = v21;
        if ( v21 )
          (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v21 + 8LL))(v21);
        v24 = v23[5];
        v23[5] = v18;
        if ( v18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
        if ( v24 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
        v17 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, struct IInspectable **))*v23)(
                v23,
                &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                a2);
        (*(void (__fastcall **)(_QWORD *))(*v23 + 16LL))(v23);
      }
      if ( v28[0] )
        (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v28[0] + 16LL))(v28[0]);
      if ( v17 >= 0 )
      {
        if ( v25 )
          ((void (__fastcall *)(struct IInspectable *))v25->lpVtbl->Release)(v25);
        if ( v26 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        if ( v27 )
          (*(void (__fastcall **)(_QWORD *))(*v27 + 16LL))(v27);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x107,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
          (const char *)(unsigned int)v17);
        if ( v25 )
          ((void (__fastcall *)(struct IInspectable *))v25->lpVtbl->Release)(v25);
        if ( v26 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        if ( v27 )
          (*(void (__fastcall **)(_QWORD *))(*v27 + 16LL))(v27);
        return (unsigned int)v17;
      }
    }
LABEL_65:
    wil::details::in1diag3::Throw_Hr(
      v20,
      (void *)0x1577,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      (const char *)(unsigned int)v19);
    JUMPOUT(0x1800F6D4CLL);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x10A,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                           v7);
  }
  return result;
}
