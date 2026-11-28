/*
 * XREFs of ?GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x1800362A0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018384 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@VCAddALanguageData@@U?$default_delete@VCAddALanguageData@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x180033FF8 (--1-$out_param_t@V-$unique_ptr@VCAddALanguageData@@U-$default_delete@VCAddALanguageData@@@wistd@.c)
 *     ?AddAvailableLanguageProfile@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x180034720 (-AddAvailableLanguageProfile@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSetting.c)
 *     ?CreateNativeName@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z @ 0x18003508C (-CreateNativeName@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@AEAAJAEA.c)
 *     ?GetNonEmptyLanguageName@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@AEAAPEBGPEBGAEAULANGITEMTYPE@@@Z @ 0x1800356E0 (-GetNonEmptyLanguageName@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@A.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x18007DA30 (_alloca_probe.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008E770 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??0CSupportedInputMethodsData@@QEAA@PEBG@Z @ 0x1800F7D90 (--0CSupportedInputMethodsData@@QEAA@PEBG@Z.c)
 *     ??_GCAddALanguageData@@QEAAPEAXI@Z @ 0x1800F8090 (--_GCAddALanguageData@@QEAAPEAXI@Z.c)
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x1800F81D4 (--_GCSupportedInputMethodsData@@QEAAPEAXI@Z.c)
 *     ?reset@?$unique_ptr@VCSupportedInputMethodsData@@U?$default_delete@VCSupportedInputMethodsData@@@std@@@std@@QEAAXPEAVCSupportedInputMethodsData@@@Z @ 0x1800FA00C (-reset@-$unique_ptr@VCSupportedInputMethodsData@@U-$default_delete@VCSupportedInputMethodsData@@.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180183780 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18022704C (-GetUserLanguageList@@YAJPEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 *     ?ClearFilters@CAddALanguageData@@QEAAJXZ @ 0x180227758 (-ClearFilters@CAddALanguageData@@QEAAJXZ.c)
 *     ?CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z @ 0x180227798 (-CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z.c)
 *     ?GetAvailableLanguageItem@CAddALanguageData@@QEAAJHPEAULANGITEMTYPE@@@Z @ 0x180227838 (-GetAvailableLanguageItem@CAddALanguageData@@QEAAJHPEAULANGITEMTYPE@@@Z.c)
 *     ?GetAvailableLanguagesCount@CAddALanguageData@@QEAAHXZ @ 0x1802278AC (-GetAvailableLanguagesCount@CAddALanguageData@@QEAAHXZ.c)
 *     ?GroupLanguagesBy@CAddALanguageData@@QEAAJW4LANGUAGES_SORT_ORDER@@@Z @ 0x1802278C0 (-GroupLanguagesBy@CAddALanguageData@@QEAAJW4LANGUAGES_SORT_ORDER@@@Z.c)
 *     ?IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z @ 0x180227B50 (-IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z.c)
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x180227F48 (-Initialize@CSupportedInputMethodsData@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::GetSettingsCollectionAsync(
        SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *this,
        __int64 a2)
{
  int v3; // eax
  int v4; // esi
  int v5; // eax
  unsigned int v6; // edx
  wil::details::in1diag3 *v7; // rcx
  int v8; // eax
  wil::details::in1diag3 *v9; // rcx
  const unsigned __int16 *v10; // r8
  int v11; // eax
  int v12; // eax
  int UserLanguageList; // eax
  int AvailableLanguagesCount; // eax
  unsigned int v15; // edx
  __int64 v16; // r12
  int v17; // r15d
  int AvailableLanguageItem; // eax
  wil::details::in1diag3 *v19; // rcx
  CSupportedInputMethodsData *v20; // rax
  CSupportedInputMethodsData *v21; // rax
  CAddALanguageData *v22; // rbx
  int v23; // eax
  wil::details::in1diag3 *v24; // rcx
  SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *v25; // rcx
  __int64 v26; // r9
  int NativeName; // eax
  wil::details::in1diag3 *v28; // rcx
  SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *v29; // rcx
  bool IsLanguageOnUserLanguageList; // al
  int v31; // eax
  unsigned int v32; // edx
  wil::details::in1diag3 *v33; // rcx
  int v34; // eax
  const unsigned __int16 *v35; // r8
  int v36; // eax
  wil::details::in1diag3 *v37; // rcx
  int v38; // eax
  int v39; // eax
  int v40; // eax
  CAddALanguageData *v41; // rbx
  int v42; // r14d
  int v43; // eax
  CSupportedInputMethodsData *v44; // rax
  CSupportedInputMethodsData *v45; // rbx
  int v46; // eax
  wil::details::in1diag3 *v47; // rcx
  SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *v48; // rcx
  __int64 v49; // r9
  int v50; // eax
  wil::details::in1diag3 *v51; // rcx
  SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *v52; // rcx
  bool v53; // al
  CAddALanguageData *v54; // [rsp+30h] [rbp-D0h] BYREF
  CAddALanguageData *v55; // [rsp+38h] [rbp-C8h] BYREF
  CAddALanguageData **v56; // [rsp+40h] [rbp-C0h] BYREF
  struct CAddALanguageData *v57; // [rsp+48h] [rbp-B8h] BYREF
  char v58; // [rsp+50h] [rbp-B0h]
  CSupportedInputMethodsData *v59[5]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v60[8]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v61; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v62; // [rsp+90h] [rbp-70h]
  const unsigned __int16 *NonEmptyLanguageName; // [rsp+98h] [rbp-68h]
  char v64; // [rsp+C0h] [rbp-40h]
  _BYTE v65[8]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 *v66; // [rsp+E8h] [rbp-18h]
  unsigned __int16 *v67; // [rsp+F0h] [rbp-10h]
  const unsigned __int16 *v68; // [rsp+F8h] [rbp-8h]
  char v69; // [rsp+120h] [rbp+20h]
  _BYTE v70[1024]; // [rsp+140h] [rbp+40h] BYREF
  unsigned __int16 v71[1560]; // [rsp+540h] [rbp+440h] BYREF
  unsigned __int16 v72[86]; // [rsp+1170h] [rbp+1070h] BYREF
  char v73; // [rsp+121Ch] [rbp+111Ch]
  _BYTE v74[1024]; // [rsp+1220h] [rbp+1120h] BYREF
  unsigned __int16 v75[1560]; // [rsp+1620h] [rbp+1520h] BYREF
  unsigned __int16 v76[86]; // [rsp+2250h] [rbp+2150h] BYREF
  char v77; // [rsp+22FCh] [rbp+21FCh]
  unsigned __int16 v78[256]; // [rsp+2300h] [rbp+2200h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2538h] [rbp+2438h]

  v59[1] = (CSupportedInputMethodsData *)-2LL;
  LOBYTE(a2) = 1;
  (*(void (__fastcall **)(SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *, __int64))(*(_QWORD *)this + 200LL))(
    this,
    a2);
  v3 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_QWORD *)this + 26));
  v4 = 0;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      611LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_62;
  }
  v55 = 0LL;
  v56 = &v55;
  v57 = 0LL;
  v58 = 1;
  v5 = CAddALanguageData::CreateInstance(&v57);
  v7 = retaddr;
  if ( v5 < 0 )
  {
LABEL_62:
    wil::details::in1diag3::Throw_Hr(
      v7,
      613LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)v5);
LABEL_63:
    wil::details::in1diag3::Throw_Hr(
      v9,
      615LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)v8);
    __debugbreak();
  }
  wil::details::out_param_t<wistd::unique_ptr<CAddALanguageData,wistd::default_delete<CAddALanguageData>>>::~out_param_t<wistd::unique_ptr<CAddALanguageData,wistd::default_delete<CAddALanguageData>>>(
    (__int64)&v56,
    v6);
  v8 = CAddALanguageData::ClearFilters(v55);
  v9 = retaddr;
  if ( v8 < 0 )
    goto LABEL_63;
  v10 = (const unsigned __int16 *)*((_QWORD *)this + 33);
  if ( v10 )
  {
    v11 = StringCchCopyW((unsigned __int16 *)v55 + 260, 0x104uLL, v10);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        618LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
        (const char *)(unsigned int)v11);
      __debugbreak();
    }
  }
  v12 = CAddALanguageData::GroupLanguagesBy(v55);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      621LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)v12);
    __debugbreak();
  }
  UserLanguageList = GetUserLanguageList((char *)v55 + 1064);
  if ( UserLanguageList < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      622LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)UserLanguageList);
LABEL_67:
    wil::details::in1diag3::Throw_Hr(
      v24,
      636LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)v23);
LABEL_68:
    wil::details::in1diag3::Throw_Hr(
      v28,
      646LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)NativeName);
LABEL_69:
    wil::details::in1diag3::Throw_Hr(
      v37,
      663LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)v36);
LABEL_70:
    wil::details::in1diag3::Throw_Hr(
      v47,
      679LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)v46);
LABEL_71:
    wil::details::in1diag3::Throw_Hr(
      v51,
      689LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)v50);
    __debugbreak();
  }
  AvailableLanguagesCount = CAddALanguageData::GetAvailableLanguagesCount(v55);
  v16 = AvailableLanguagesCount;
  v17 = 0;
  if ( AvailableLanguagesCount <= 0 )
    goto LABEL_54;
  while ( 1 )
  {
    memset_0(v70, 0, 0x10DEuLL);
    AvailableLanguageItem = CAddALanguageData::GetAvailableLanguageItem(v55, v17, (struct LANGITEMTYPE *)v70);
    v19 = retaddr;
    if ( AvailableLanguageItem < 0 )
      goto LABEL_78;
    if ( v73 )
      break;
    if ( *((_QWORD *)this + 33) && v16 == 1 )
    {
      v54 = 0LL;
      v20 = (CSupportedInputMethodsData *)operator new(0x260uLL);
      v59[2] = v20;
      if ( v20 )
        v21 = CSupportedInputMethodsData::CSupportedInputMethodsData(v20, v72);
      else
        v21 = 0LL;
      std::unique_ptr<CSupportedInputMethodsData>::reset(&v54, v21);
      v22 = v54;
      v23 = CSupportedInputMethodsData::Initialize(v54);
      v24 = retaddr;
      if ( v23 < 0 )
        goto LABEL_67;
      if ( !(unsigned int)((__int64)(*((_QWORD *)v22 + 71) - *((_QWORD *)v22 + 70)) >> 5) )
      {
        if ( v22 )
          CSupportedInputMethodsData::`scalar deleting destructor'(v22, v15);
        goto LABEL_54;
      }
      if ( v22 )
        CSupportedInputMethodsData::`scalar deleting destructor'(v22, v15);
    }
    memset_0(v78, 0, sizeof(v78));
    NativeName = SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::CreateNativeName(
                   v25,
                   (struct LANGITEMTYPE *)v70,
                   (const WCHAR *)v72,
                   v26,
                   (WCHAR *)v78);
    v28 = retaddr;
    if ( NativeName < 0 )
      goto LABEL_68;
    memset_0(v60, 0, 0x58uLL);
    v61 = v72;
    v62 = v78;
    NonEmptyLanguageName = SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::GetNonEmptyLanguageName(
                             v29,
                             v71,
                             (struct LANGITEMTYPE *)v70);
    if ( v73
      || (IsLanguageOnUserLanguageList = CAddALanguageData::IsLanguageOnUserLanguageList(v55, v72),
          v64 = 0,
          !IsLanguageOnUserLanguageList) )
    {
      v64 = 1;
    }
    SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::AddAvailableLanguageProfile(
      this,
      (struct _LanguageSettingNotificationItem *)v60);
LABEL_50:
    if ( ++v17 >= (int)v16 )
      goto LABEL_54;
  }
  v54 = 0LL;
  v56 = &v54;
  v57 = 0LL;
  v58 = 1;
  v31 = CAddALanguageData::CreateInstance(&v57);
  v33 = retaddr;
  if ( v31 < 0 )
    goto LABEL_77;
  wil::details::out_param_t<wistd::unique_ptr<CAddALanguageData,wistd::default_delete<CAddALanguageData>>>::~out_param_t<wistd::unique_ptr<CAddALanguageData,wistd::default_delete<CAddALanguageData>>>(
    (__int64)&v56,
    v32);
  v34 = CAddALanguageData::ClearFilters(v54);
  if ( v34 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      660LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)v34);
LABEL_77:
    wil::details::in1diag3::Throw_Hr(
      v33,
      658LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)v31);
LABEL_78:
    wil::details::in1diag3::Throw_Hr(
      v19,
      627LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)AvailableLanguageItem);
    __debugbreak();
  }
  v35 = (const unsigned __int16 *)*((_QWORD *)this + 33);
  if ( v35 )
  {
    v36 = StringCchCopyW((unsigned __int16 *)v54 + 260, 0x104uLL, v35);
    v37 = retaddr;
    if ( v36 < 0 )
      goto LABEL_69;
  }
  v38 = StringCchCopyW((unsigned __int16 *)v54, 0x104uLL, v72);
  if ( v38 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      665LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)v38);
    __debugbreak();
  }
  v39 = CAddALanguageData::GroupLanguagesBy(v54);
  if ( v39 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      666LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)v39);
    __debugbreak();
  }
  v40 = GetUserLanguageList((char *)v54 + 1064);
  if ( v40 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      667LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)v40);
    __debugbreak();
  }
  v41 = v54;
  v42 = CAddALanguageData::GetAvailableLanguagesCount(v54);
  if ( v42 <= 0 )
  {
LABEL_48:
    v4 = 0;
    if ( v41 )
      CAddALanguageData::`scalar deleting destructor'(v41, v15);
    goto LABEL_50;
  }
  while ( 1 )
  {
    memset_0(v74, 0, 0x10DEuLL);
    v43 = CAddALanguageData::GetAvailableLanguageItem(v41, v4, (struct LANGITEMTYPE *)v74);
    if ( v43 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        672LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
        (const char *)(unsigned int)v43);
      __debugbreak();
    }
    if ( !*((_QWORD *)this + 33) || v16 != 1 || v42 != 1 )
      goto LABEL_43;
    v59[0] = 0LL;
    v44 = (CSupportedInputMethodsData *)operator new(0x260uLL);
    v59[3] = v44;
    if ( v44 )
      v44 = CSupportedInputMethodsData::CSupportedInputMethodsData(v44, v76);
    std::unique_ptr<CSupportedInputMethodsData>::reset(v59, v44);
    v45 = v59[0];
    v46 = CSupportedInputMethodsData::Initialize(v59[0]);
    v47 = retaddr;
    if ( v46 < 0 )
      goto LABEL_70;
    if ( !(unsigned int)((__int64)(*((_QWORD *)v45 + 71) - *((_QWORD *)v45 + 70)) >> 5) )
      break;
    if ( v45 )
      CSupportedInputMethodsData::`scalar deleting destructor'(v45, v15);
LABEL_43:
    memset_0(v78, 0, sizeof(v78));
    v50 = SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::CreateNativeName(
            v48,
            (struct LANGITEMTYPE *)v74,
            (const WCHAR *)v76,
            v49,
            (WCHAR *)v78);
    v51 = retaddr;
    if ( v50 < 0 )
      goto LABEL_71;
    memset_0(v65, 0, 0x58uLL);
    v66 = v76;
    v67 = v78;
    v68 = SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::GetNonEmptyLanguageName(
            v52,
            v75,
            (struct LANGITEMTYPE *)v74);
    if ( v77 || (v53 = CAddALanguageData::IsLanguageOnUserLanguageList(v54, v76), v69 = 0, !v53) )
      v69 = 1;
    SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::AddAvailableLanguageProfile(
      this,
      (struct _LanguageSettingNotificationItem *)v65);
    ++v4;
    v41 = v54;
    if ( v4 >= v42 )
      goto LABEL_48;
  }
  if ( v45 )
    CSupportedInputMethodsData::`scalar deleting destructor'(v45, v15);
  if ( v54 )
    CAddALanguageData::`scalar deleting destructor'(v54, v15);
LABEL_54:
  if ( v55 )
    CAddALanguageData::`scalar deleting destructor'(v55, v15);
}
