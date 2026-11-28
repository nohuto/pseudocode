/*
 * XREFs of ?_InstallInputMethodForLanguage@CLanguagesHubData@@IEAAJPEBG@Z @ 0x18008D200
 * Callers:
 *     ?AddLanguageToUserLanguageList@CLanguagesHubData@@QEAAJPEBGPEAI@Z @ 0x18008C96C (-AddLanguageToUserLanguageList@CLanguagesHubData@@QEAAJPEBGPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     IsWGIGetDefaultInputMethodForLanguagePresent @ 0x18001E11C (IsWGIGetDefaultInputMethodForLanguagePresent.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180032004 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_OneCoreInputProfileManager@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18008D020 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_OneCoreInputProfileManager@@@wil@@CA.c)
 *     ??1_AutoDeleteChore@Custom@@QEAA@XZ @ 0x18008D1B8 (--1_AutoDeleteChore@Custom@@QEAA@XZ.c)
 *     TransformInputMethodsForLanguage @ 0x18008D590 (TransformInputMethodsForLanguage.c)
 *     ?AddDefaultKeyboard@CCoreKeyboardHandler@@QEAAJPEBG@Z @ 0x18008F44C (-AddDefaultKeyboard@CCoreKeyboardHandler@@QEAAJPEBG@Z.c)
 *     ?CreateInstance@CCoreKeyboardHandler@@SAJPEAPEAV1@@Z @ 0x18008F920 (-CreateInstance@CCoreKeyboardHandler@@SAJPEAPEAV1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800DC338 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CLanguagesHubData::_InstallInputMethodForLanguage(
        CLanguagesHubData *this,
        const unsigned __int16 *a2)
{
  Custom::_AutoDeleteChore *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // eax
  int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  PCWSTR StringRawBuffer; // rax
  struct CCoreKeyboardHandler *v12; // rsi
  Custom::_AutoDeleteChore *v13; // rdi
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  HSTRING string; // [rsp+20h] [rbp-40h] BYREF
  HSTRING v19[2]; // [rsp+28h] [rbp-38h] BYREF
  Custom::_AutoDeleteChore *p_string; // [rsp+38h] [rbp-28h] BYREF
  struct CCoreKeyboardHandler *v21; // [rsp+40h] [rbp-20h] BYREF
  char v22; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v19[1] = (HSTRING)-2LL;
  v19[0] = 0LL;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&p_string, a2);
  v3 = p_string;
  if ( !IsWGIGetDefaultInputMethodForLanguagePresent() || (int)WGIGetDefaultInputMethodForLanguage(v3, v19) < 0 )
  {
    wil::Feature<__WilFeatureTraits_Feature_OneCoreInputProfileManager>::ReportUsageToService(v5, v4, v6);
    if ( RtlIsStateSeparationEnabled() )
    {
      string = 0LL;
      p_string = (Custom::_AutoDeleteChore *)&string;
      v21 = 0LL;
      v22 = 1;
      v8 = CCoreKeyboardHandler::CreateInstance(&v21);
      if ( v22 )
      {
        v12 = v21;
        v13 = p_string;
        if ( v21 != *(struct CCoreKeyboardHandler **)p_string )
        {
          Custom::_AutoDeleteChore::~_AutoDeleteChore(p_string);
          *(_QWORD *)v13 = v12;
        }
      }
      if ( v8 >= 0 )
      {
        v16 = CCoreKeyboardHandler::AddDefaultKeyboard((CCoreKeyboardHandler *)string, a2);
        v8 = v16;
        if ( v16 >= 0 )
        {
          Custom::_AutoDeleteChore::~_AutoDeleteChore((Custom::_AutoDeleteChore *)&string);
          goto LABEL_19;
        }
        v14 = (unsigned int)v16;
        v15 = 329LL;
      }
      else
      {
        v14 = (unsigned int)v8;
        v15 = 328LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (unsigned int)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\languageshubdata.cpp",
        (const char *)v14,
        (int)string);
      Custom::_AutoDeleteChore::~_AutoDeleteChore((Custom::_AutoDeleteChore *)&string);
      goto LABEL_20;
    }
LABEL_19:
    v8 = 0;
    goto LABEL_20;
  }
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&p_string, a2);
  WindowsDeleteString(0LL);
  string = 0LL;
  v7 = TransformInputMethodsForLanguage(v19[0], p_string, &string);
  v8 = v7;
  if ( v7 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( !(unsigned int)InstallLayoutOrTip(StringRawBuffer, 0LL) )
    {
      v8 = -2147467259;
      v9 = 2147500037LL;
      v10 = 323LL;
      goto LABEL_7;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
    goto LABEL_19;
  }
  v9 = (unsigned int)v7;
  v10 = 322LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (unsigned int)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\languageshubdata.cpp",
    (const char *)v9,
    (int)string);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
LABEL_20:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(v19);
  return (unsigned int)v8;
}
