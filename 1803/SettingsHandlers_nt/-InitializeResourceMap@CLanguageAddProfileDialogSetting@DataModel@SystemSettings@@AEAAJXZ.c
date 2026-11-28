/*
 * XREFs of ?InitializeResourceMap@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180043FFC
 * Callers:
 *     ?RuntimeClassInitialize@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@UEAAJXZ @ 0x180045400 (-RuntimeClassInitialize@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@UEAAJXZ.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180089F80 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV21@@Z @ 0x18009808C (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$less@V-$basic_stri.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall SystemSettings::DataModel::CLanguageAddProfileDialogSetting::InitializeResourceMap(
        SystemSettings::DataModel::CLanguageAddProfileDialogSetting *this)
{
  char *v2; // rbx
  void *v3; // rax
  void *v4; // rax
  void *v5; // rax
  void *v6; // rax
  void *v7; // rax
  void *v8; // rax
  void *v9; // rax
  void *v10; // rax
  void *v11; // rax
  void *v12; // rax
  void *v13; // rax
  void *v14; // rax
  void *v15; // rax
  const char *v16; // r9
  __int64 result; // rax
  void *v18[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    std::wstring::wstring(v18, L"DisplayIconLabel");
    v2 = (char *)this + 344;
    v3 = (void *)std::map<std::wstring,std::wstring>::operator[](v2, v18);
    std::wstring::assign(v3, L"SystemSettings_Language_Add_Profile_Language_Dialog_DisplayIconLabel");
    std::wstring::~wstring(v18);
    std::wstring::wstring(v18, &stru_1802EB140);
    v4 = (void *)std::map<std::wstring,std::wstring>::operator[](v2, v18);
    std::wstring::assign(v4, L"SystemSettings_Language_Add_Profile_Language_Dialog_DisplayIconToolTip");
    std::wstring::~wstring(v18);
    std::wstring::wstring(v18, L"SpeechRecognitionIconLabel");
    v5 = (void *)std::map<std::wstring,std::wstring>::operator[](v2, v18);
    std::wstring::assign(v5, L"SystemSettings_Language_Add_Profile_Language_Dialog_SpeechRecognitionIconLabel");
    std::wstring::~wstring(v18);
    std::wstring::wstring(v18, &stru_1802EB300);
    v6 = (void *)std::map<std::wstring,std::wstring>::operator[](v2, v18);
    std::wstring::assign(v6, L"SystemSettings_Language_Add_Profile_Language_Dialog_SpeechRecognitionIconToolTip");
    std::wstring::~wstring(v18);
    std::wstring::wstring(v18, L"TextToSpeechIconLabel");
    v7 = (void *)std::map<std::wstring,std::wstring>::operator[](v2, v18);
    std::wstring::assign(v7, L"SystemSettings_Language_Add_Profile_Language_Dialog_TextToSpeechIconLabel");
    std::wstring::~wstring(v18);
    std::wstring::wstring(v18, &stru_1802EB370);
    v8 = (void *)std::map<std::wstring,std::wstring>::operator[](v2, v18);
    std::wstring::assign(v8, L"SystemSettings_Language_Add_Profile_Language_Dialog_TextToSpeechIconToolTip");
    std::wstring::~wstring(v18);
    std::wstring::wstring(v18, L"HandwritingIconLabel");
    v9 = (void *)std::map<std::wstring,std::wstring>::operator[](v2, v18);
    std::wstring::assign(v9, L"SystemSettings_Language_Add_Profile_Language_Dialog_HandwritingIconLabel");
    std::wstring::~wstring(v18);
    std::wstring::wstring(v18, &stru_1802EB240);
    v10 = (void *)std::map<std::wstring,std::wstring>::operator[](v2, v18);
    std::wstring::assign(v10, L"SystemSettings_Language_Add_Profile_Language_Dialog_HandwritingIconToolTip");
    std::wstring::~wstring(v18);
    std::wstring::wstring(v18, L"OfflineWarningText");
    v11 = (void *)std::map<std::wstring,std::wstring>::operator[](v2, v18);
    std::wstring::assign(v11, L"SystemSettings_Language_Add_Profile_Language_Dialog_OfflineWarningText");
    std::wstring::~wstring(v18);
    std::wstring::wstring(v18, L"GroupPolicyStatusText");
    v12 = (void *)std::map<std::wstring,std::wstring>::operator[](v2, v18);
    std::wstring::assign(v12, L"SystemSettings_Language_Add_Profile_Language_Dialog_GroupPolicyStatusText");
    std::wstring::~wstring(v18);
    std::wstring::wstring(v18, L"ComponentsDialogDescription");
    v13 = (void *)std::map<std::wstring,std::wstring>::operator[](v2, v18);
    std::wstring::assign(v13, L"SystemSettings_Language_Add_Profile_Components_Dialog_DescriptionLabel");
    std::wstring::~wstring(v18);
    std::wstring::wstring(v18, L"ComponentsDialogSetAsDisplayLanguageLabel");
    v14 = (void *)std::map<std::wstring,std::wstring>::operator[](v2, v18);
    std::wstring::assign(v14, L"SystemSettings_Language_Add_Profile_Components_Dialog_SetAsDisplayLanguageLabel");
    std::wstring::~wstring(v18);
    std::wstring::wstring(v18, L"SearchingForFeaturesDescription");
    v15 = (void *)std::map<std::wstring,std::wstring>::operator[](v2, v18);
    std::wstring::assign(v15, L"SystemSettings_Language_SearchingForFeatures_Description");
    std::wstring::~wstring(v18);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x697,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagehandlers.cpp",
                           v16);
  }
  return result;
}
