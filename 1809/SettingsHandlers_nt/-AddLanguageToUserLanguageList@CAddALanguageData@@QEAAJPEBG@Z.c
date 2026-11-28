/*
 * XREFs of ?AddLanguageToUserLanguageList@CAddALanguageData@@QEAAJPEBG@Z @ 0x180228E84
 * Callers:
 *     ?Invoke@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18003D7E0 (-Invoke@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000DB60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011770 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180012E50 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180095374 (--1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?ReleaseAndGetAddressOf@String@Internal@Windows@@QEAAPEAPEAUHSTRING__@@XZ @ 0x180095C68 (-ReleaseAndGetAddressOf@String@Internal@Windows@@QEAAPEAPEAUHSTRING__@@XZ.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800B6454 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800BE39C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C8B80 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??$DelimitedStringFromItems@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@0G@Z @ 0x180227F0C (--$DelimitedStringFromItems@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string@.c)
 *     ??$LanguageProfileChanged@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4LanguageProfileChangeCaller@LanguageTraceLoggingTelemetry@@@LanguageTraceLoggingTelemetry@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAW4LanguageProfileChangeCaller@0@@Z @ 0x180228D60 (--$LanguageProfileChanged@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@W4Lan.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAddALanguageData::AddLanguageToUserLanguageList(CAddALanguageData *this, WCHAR *a2)
{
  unsigned __int16 **v4; // rdx
  int v5; // eax
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  __int64 v9; // rbx
  HSTRING *AddressOf; // rax
  int DefaultInputMethodForLanguage; // eax
  unsigned int v12; // ebx
  int v13; // eax
  unsigned int v14; // ebx
  PCWSTR StringRawBuffer; // rax
  int v16; // [rsp+20h] [rbp-78h] BYREF
  HSTRING string; // [rsp+28h] [rbp-70h] BYREF
  HSTRING v18; // [rsp+30h] [rbp-68h] BYREF
  const WCHAR *v19[2]; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int16 *v20[4]; // [rsp+48h] [rbp-50h] BYREF
  void *v21[4]; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v19[1] = (const WCHAR *)-2LL;
  try
  {
    v19[0] = a2;
    std::wstring::wstring(v21, a2);
    std::vector<std::wstring>::push_back((__int64 *)this + 11, v21);
    std::wstring::~wstring(v21);
    DelimitedStringFromItems<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>>(
      v20,
      *((_QWORD *)this + 11),
      *((_QWORD *)this + 12));
    v4 = v20;
    if ( v20[3] >= (unsigned __int16 *)8 )
      v4 = (unsigned __int16 **)v20[0];
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v21, (const WCHAR *)v4);
    v5 = SetUserLanguages(59LL, v21[0]);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v16 = 0;
      LanguageTraceLoggingTelemetry::LanguageProfileChanged<std::wstring &,enum LanguageTraceLoggingTelemetry::LanguageProfileChangeCaller>(
        (__int64)v20,
        (unsigned int *)&v16);
      v18 = 0LL;
      v9 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v21, v19) + 24);
      AddressOf = Windows::Internal::String::ReleaseAndGetAddressOf(&v18);
      DefaultInputMethodForLanguage = GetDefaultInputMethodForLanguage(v9, AddressOf);
      v12 = DefaultInputMethodForLanguage;
      if ( DefaultInputMethodForLanguage >= 0 )
      {
        string = 0LL;
        WindowsDeleteString(0LL);
        string = 0LL;
        Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v21, a2);
        v13 = TransformInputMethodsForLanguage(v18, v21[0], &string);
        v14 = v13;
        if ( v13 >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          if ( (unsigned int)InstallLayoutOrTip(StringRawBuffer, 0LL) )
          {
            Windows::Internal::String::~String(&string);
            SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(&v18);
            std::wstring::~wstring((void **)v20);
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              137LL,
              (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\addalanguagedata.cpp",
              (const char *)0x80004005LL);
            Windows::Internal::String::~String(&string);
            SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(&v18);
            std::wstring::~wstring((void **)v20);
            result = 2147500037LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            136LL,
            (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\addalanguagedata.cpp",
            (const char *)(unsigned int)v13);
          Windows::Internal::String::~String(&string);
          SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(&v18);
          std::wstring::~wstring((void **)v20);
          result = v14;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          132LL,
          (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\addalanguagedata.cpp",
          (const char *)(unsigned int)DefaultInputMethodForLanguage);
        SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(&v18);
        std::wstring::~wstring((void **)v20);
        result = v12;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        127LL,
        (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\addalanguagedata.cpp",
        (const char *)(unsigned int)v5);
      std::wstring::~wstring((void **)v20);
      result = v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           140LL,
                           (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\addalanguagedata.cpp",
                           v7);
  }
  return result;
}
