/*
 * XREFs of ?GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18003C7A0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800189F0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800202FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@VCAddALanguageData@@U?$default_delete@VCAddALanguageData@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x180039C24 (--1-$out_param_t@V-$unique_ptr@VCAddALanguageData@@U-$default_delete@VCAddALanguageData@@@wistd@.c)
 *     ?AddAvailableLanguageProfile@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageInformationItem@@@Z @ 0x18003A5E4 (-AddAvailableLanguageProfile@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSetting.c)
 *     ?CreateNativeName@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z @ 0x18003B15C (-CreateNativeName@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@AEAAJAEA.c)
 *     ?GetNonEmptyLanguageName@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@AEAAPEBGPEBGAEAULANGITEMTYPE@@@Z @ 0x18003B820 (-GetNonEmptyLanguageName@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@A.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x180081C20 (_alloca_probe.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x1800A1670 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ??0CSupportedInputMethodsData@@QEAA@PEBG@Z @ 0x180105DAC (--0CSupportedInputMethodsData@@QEAA@PEBG@Z.c)
 *     ??_GCAddALanguageData@@QEAAPEAXI@Z @ 0x18010608C (--_GCAddALanguageData@@QEAAPEAXI@Z.c)
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x180106248 (--_GCSupportedInputMethodsData@@QEAAPEAXI@Z.c)
 *     ?reset@?$unique_ptr@VCSupportedInputMethodsData@@U?$default_delete@VCSupportedInputMethodsData@@@std@@@std@@QEAAXPEAVCSupportedInputMethodsData@@@Z @ 0x180107FF4 (-reset@-$unique_ptr@VCSupportedInputMethodsData@@U-$default_delete@VCSupportedInputMethodsData@@.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180228A28 (-GetUserLanguageList@@YAJPEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 *     ?ClearFilters@CAddALanguageData@@QEAAJXZ @ 0x180229160 (-ClearFilters@CAddALanguageData@@QEAAJXZ.c)
 *     ?CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z @ 0x180229188 (-CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z.c)
 *     ?GetAvailableLanguageItem@CAddALanguageData@@QEAAJHPEAULANGITEMTYPE@@@Z @ 0x180229268 (-GetAvailableLanguageItem@CAddALanguageData@@QEAAJHPEAULANGITEMTYPE@@@Z.c)
 *     ?GetAvailableLanguagesCount@CAddALanguageData@@QEAAHXZ @ 0x180229314 (-GetAvailableLanguagesCount@CAddALanguageData@@QEAAHXZ.c)
 *     ?GroupLanguagesBy@CAddALanguageData@@QEAAJW4LANGUAGES_SORT_ORDER@@@Z @ 0x180229328 (-GroupLanguagesBy@CAddALanguageData@@QEAAJW4LANGUAGES_SORT_ORDER@@@Z.c)
 *     ?IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z @ 0x180229664 (-IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z.c)
 *     ?SetFilter@CAddALanguageData@@QEAAJPEBG@Z @ 0x180229868 (-SetFilter@CAddALanguageData@@QEAAJPEBG@Z.c)
 *     ?SetParentLanguage@CAddALanguageData@@QEAAJPEBG@Z @ 0x1802298C8 (-SetParentLanguage@CAddALanguageData@@QEAAJPEBG@Z.c)
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x180229BBC (-Initialize@CSupportedInputMethodsData@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::GetSettingsCollectionAsync(
        SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *this,
        __int64 a2)
{
  int v3; // eax
  wil::details::in1diag3 *v4; // rcx
  int v5; // eax
  unsigned int v6; // edx
  wil::details::in1diag3 *v7; // rcx
  int v8; // eax
  wil::details::in1diag3 *v9; // rcx
  const unsigned __int16 *v10; // rdx
  int v11; // eax
  int v12; // eax
  int UserLanguageList; // eax
  unsigned int v14; // edx
  int AvailableLanguagesCount; // r15d
  int v16; // r12d
  int AvailableLanguageItem; // eax
  wil::details::in1diag3 *v18; // rcx
  CSupportedInputMethodsData *v19; // rax
  CSupportedInputMethodsData *v20; // rax
  CAddALanguageData *v21; // rbx
  int v22; // eax
  wil::details::in1diag3 *v23; // rcx
  SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *v24; // rcx
  __int64 v25; // r9
  int NativeName; // eax
  wil::details::in1diag3 *v27; // rcx
  SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *v28; // rcx
  bool IsLanguageOnUserLanguageList; // al
  int v30; // eax
  unsigned int v31; // edx
  int v32; // eax
  const unsigned __int16 *v33; // rdx
  int v34; // eax
  wil::details::in1diag3 *v35; // rcx
  int v36; // eax
  int v37; // eax
  int v38; // eax
  CAddALanguageData *v39; // rbx
  int v40; // r14d
  int v41; // esi
  int v42; // eax
  CSupportedInputMethodsData *v43; // rax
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
  CSupportedInputMethodsData *v59; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v60[3]; // [rsp+60h] [rbp-A0h] BYREF
  char v61; // [rsp+78h] [rbp-88h]
  _QWORD v62[3]; // [rsp+80h] [rbp-80h] BYREF
  char v63; // [rsp+98h] [rbp-68h]
  __int64 v64; // [rsp+A0h] [rbp-60h]
  CSupportedInputMethodsData *v65; // [rsp+A8h] [rbp-58h]
  CSupportedInputMethodsData *v66; // [rsp+B0h] [rbp-50h]
  _BYTE v67[1024]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v68[1560]; // [rsp+4C0h] [rbp+3C0h] BYREF
  unsigned __int16 v69[86]; // [rsp+10F0h] [rbp+FF0h] BYREF
  char v70; // [rsp+119Ch] [rbp+109Ch]
  _BYTE v71[1024]; // [rsp+11A0h] [rbp+10A0h] BYREF
  unsigned __int16 v72[1560]; // [rsp+15A0h] [rbp+14A0h] BYREF
  unsigned __int16 v73[86]; // [rsp+21D0h] [rbp+20D0h] BYREF
  char v74; // [rsp+227Ch] [rbp+217Ch]
  unsigned __int16 v75[256]; // [rsp+2280h] [rbp+2180h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+24B8h] [rbp+23B8h]

  v64 = -2LL;
  LOBYTE(a2) = 1;
  (*(void (__fastcall **)(SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *, __int64))(*(_QWORD *)this + 200LL))(
    this,
    a2);
  v3 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_QWORD *)this + 26));
  v4 = retaddr;
  if ( v3 < 0 )
  {
LABEL_63:
    wil::details::in1diag3::Throw_Hr(
      v4,
      620LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_64;
  }
  v55 = 0LL;
  v56 = &v55;
  v57 = 0LL;
  v58 = 1;
  v5 = CAddALanguageData::CreateInstance(&v57);
  v7 = retaddr;
  if ( v5 < 0 )
  {
LABEL_64:
    wil::details::in1diag3::Throw_Hr(
      v7,
      622LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)v5);
LABEL_65:
    wil::details::in1diag3::Throw_Hr(
      v9,
      624LL,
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
    goto LABEL_65;
  v10 = (const unsigned __int16 *)*((_QWORD *)this + 33);
  if ( v10 )
  {
    v11 = CAddALanguageData::SetFilter(v55, v10);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        627LL,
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
      630LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)v12);
    __debugbreak();
  }
  UserLanguageList = GetUserLanguageList((char *)v55 + 88);
  if ( UserLanguageList < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      631LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)UserLanguageList);
LABEL_69:
    wil::details::in1diag3::Throw_Hr(
      v23,
      645LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)v22);
LABEL_70:
    wil::details::in1diag3::Throw_Hr(
      v27,
      655LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)NativeName);
LABEL_71:
    wil::details::in1diag3::Throw_Hr(
      v35,
      672LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)v34);
LABEL_72:
    wil::details::in1diag3::Throw_Hr(
      v47,
      688LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)v46);
LABEL_73:
    wil::details::in1diag3::Throw_Hr(
      v51,
      698LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)v50);
    __debugbreak();
  }
  AvailableLanguagesCount = CAddALanguageData::GetAvailableLanguagesCount(v55);
  v16 = 0;
  if ( AvailableLanguagesCount <= 0 )
    goto LABEL_52;
  while ( 1 )
  {
    memset_0(v67, 0, 0x10DEuLL);
    AvailableLanguageItem = CAddALanguageData::GetAvailableLanguageItem(v55, v16, (struct LANGITEMTYPE *)v67);
    v18 = retaddr;
    if ( AvailableLanguageItem < 0 )
      goto LABEL_62;
    if ( v70 )
      break;
    if ( *((_QWORD *)this + 33) && AvailableLanguagesCount == 1 )
    {
      v54 = 0LL;
      v19 = (CSupportedInputMethodsData *)operator new(0x248uLL);
      v65 = v19;
      if ( v19 )
        v20 = CSupportedInputMethodsData::CSupportedInputMethodsData(v19, v69);
      else
        v20 = 0LL;
      std::unique_ptr<CSupportedInputMethodsData>::reset(&v54, v20);
      v21 = v54;
      v22 = CSupportedInputMethodsData::Initialize(v54);
      v23 = retaddr;
      if ( v22 < 0 )
        goto LABEL_69;
      if ( !(unsigned int)((__int64)(*((_QWORD *)v21 + 68) - *((_QWORD *)v21 + 67)) >> 5) )
      {
        if ( v21 )
          CSupportedInputMethodsData::`scalar deleting destructor'(v21, v14);
        goto LABEL_52;
      }
      if ( v21 )
        CSupportedInputMethodsData::`scalar deleting destructor'(v21, v14);
    }
    memset_0(v75, 0, sizeof(v75));
    NativeName = SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::CreateNativeName(
                   v24,
                   (struct LANGITEMTYPE *)v67,
                   (const WCHAR *)v69,
                   v25,
                   (WCHAR *)v75);
    v27 = retaddr;
    if ( NativeName < 0 )
      goto LABEL_70;
    memset_0(v60, 0, 0x20uLL);
    v60[0] = v69;
    v60[1] = v75;
    v60[2] = SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::GetNonEmptyLanguageName(
               v28,
               v68,
               (struct LANGITEMTYPE *)v67);
    if ( v70
      || (IsLanguageOnUserLanguageList = CAddALanguageData::IsLanguageOnUserLanguageList(v55, v69),
          v61 = 0,
          !IsLanguageOnUserLanguageList) )
    {
      v61 = 1;
    }
    SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::AddAvailableLanguageProfile(
      this,
      (struct _LanguageInformationItem *)v60);
LABEL_51:
    if ( ++v16 >= AvailableLanguagesCount )
      goto LABEL_52;
  }
  v54 = 0LL;
  v56 = &v54;
  v57 = 0LL;
  v58 = 1;
  v30 = CAddALanguageData::CreateInstance(&v57);
  if ( v30 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      667LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)v30);
LABEL_62:
    wil::details::in1diag3::Throw_Hr(
      v18,
      636LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)AvailableLanguageItem);
    goto LABEL_63;
  }
  wil::details::out_param_t<wistd::unique_ptr<CAddALanguageData,wistd::default_delete<CAddALanguageData>>>::~out_param_t<wistd::unique_ptr<CAddALanguageData,wistd::default_delete<CAddALanguageData>>>(
    (__int64)&v56,
    v31);
  v32 = CAddALanguageData::ClearFilters(v54);
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      669LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)v32);
    __debugbreak();
  }
  v33 = (const unsigned __int16 *)*((_QWORD *)this + 33);
  if ( v33 )
  {
    v34 = CAddALanguageData::SetFilter(v54, v33);
    v35 = retaddr;
    if ( v34 < 0 )
      goto LABEL_71;
  }
  v36 = CAddALanguageData::SetParentLanguage(v54, v69);
  if ( v36 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      674LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)v36);
    __debugbreak();
  }
  v37 = CAddALanguageData::GroupLanguagesBy(v54);
  if ( v37 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      675LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)v37);
    __debugbreak();
  }
  v38 = GetUserLanguageList((char *)v54 + 88);
  if ( v38 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      676LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)v38);
    __debugbreak();
  }
  v39 = v54;
  v40 = CAddALanguageData::GetAvailableLanguagesCount(v54);
  v41 = 0;
  if ( v40 <= 0 )
  {
LABEL_49:
    if ( v39 )
      CAddALanguageData::`scalar deleting destructor'(v39, v14);
    goto LABEL_51;
  }
  while ( 1 )
  {
    memset_0(v71, 0, 0x10DEuLL);
    v42 = CAddALanguageData::GetAvailableLanguageItem(v39, v41, (struct LANGITEMTYPE *)v71);
    if ( v42 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        681LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
        (const char *)(unsigned int)v42);
      __debugbreak();
    }
    if ( !*((_QWORD *)this + 33) || AvailableLanguagesCount != 1 || v40 != 1 )
      goto LABEL_44;
    v59 = 0LL;
    v43 = (CSupportedInputMethodsData *)operator new(0x248uLL);
    v66 = v43;
    if ( v43 )
      v44 = CSupportedInputMethodsData::CSupportedInputMethodsData(v43, v73);
    else
      v44 = 0LL;
    std::unique_ptr<CSupportedInputMethodsData>::reset(&v59, v44);
    v45 = v59;
    v46 = CSupportedInputMethodsData::Initialize(v59);
    v47 = retaddr;
    if ( v46 < 0 )
      goto LABEL_72;
    if ( !(unsigned int)((__int64)(*((_QWORD *)v45 + 68) - *((_QWORD *)v45 + 67)) >> 5) )
      break;
    if ( v45 )
      CSupportedInputMethodsData::`scalar deleting destructor'(v45, v14);
LABEL_44:
    memset_0(v75, 0, sizeof(v75));
    v50 = SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::CreateNativeName(
            v48,
            (struct LANGITEMTYPE *)v71,
            (const WCHAR *)v73,
            v49,
            (WCHAR *)v75);
    v51 = retaddr;
    if ( v50 < 0 )
      goto LABEL_73;
    memset_0(v62, 0, 0x20uLL);
    v62[0] = v73;
    v62[1] = v75;
    v62[2] = SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::GetNonEmptyLanguageName(
               v52,
               v72,
               (struct LANGITEMTYPE *)v71);
    if ( v74 || (v53 = CAddALanguageData::IsLanguageOnUserLanguageList(v54, v73), v63 = 0, !v53) )
      v63 = 1;
    SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::AddAvailableLanguageProfile(
      this,
      (struct _LanguageInformationItem *)v62);
    ++v41;
    v39 = v54;
    if ( v41 >= v40 )
      goto LABEL_49;
  }
  if ( v45 )
    CSupportedInputMethodsData::`scalar deleting destructor'(v45, v14);
  if ( v54 )
    CAddALanguageData::`scalar deleting destructor'(v54, v14);
LABEL_52:
  if ( v55 )
    CAddALanguageData::`scalar deleting destructor'(v55, v14);
}
