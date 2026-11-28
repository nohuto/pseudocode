/*
 * XREFs of ?AddLanguageToUserLanguageList@CAddALanguageData@@QEAAJPEBG@Z @ 0x180227560
 * Callers:
 *     ?Invoke@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800372C0 (-Invoke@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180162A9C (-AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800B4870 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180169314 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V_ea_180169314.c)
 *     ??$DelimitedStringFromItems@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@0G@Z @ 0x1802268CC (--$DelimitedStringFromItems@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string@.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x180226E14 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 *     ??$LanguageProfileChanged@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4LanguageProfileChangeCaller@LanguageTraceLoggingTelemetry@@@LanguageTraceLoggingTelemetry@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAW4LanguageProfileChangeCaller@0@@Z @ 0x180227454 (--$LanguageProfileChanged@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@W4Lan.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAddALanguageData::AddLanguageToUserLanguageList(CAddALanguageData *this, WCHAR *a2)
{
  const WCHAR *v2; // rdi
  unsigned __int16 **v4; // rdx
  int LangDBStringProperty; // ebx
  void *v6; // rbx
  PCWSTR StringRawBuffer; // rax
  HSTRING string; // [rsp+20h] [rbp-288h] BYREF
  const unsigned __int16 *v10; // [rsp+28h] [rbp-280h]
  __int64 v11; // [rsp+30h] [rbp-278h]
  unsigned __int16 *v12[4]; // [rsp+38h] [rbp-270h] BYREF
  void *v13[5]; // [rsp+58h] [rbp-250h] BYREF
  unsigned __int16 v14[264]; // [rsp+80h] [rbp-228h] BYREF

  v11 = -2LL;
  v2 = a2;
  v10 = (const unsigned __int16 *)a2;
  try
  {
    std::wstring::wstring(v13, a2);
    std::vector<std::wstring>::push_back((__int64 *)this + 133, v13);
    std::wstring::_Tidy(v13, 1, 0LL);
    DelimitedStringFromItems<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>>(
      v12,
      *((_QWORD *)this + 133),
      *((_QWORD *)this + 134));
    v4 = v12;
    if ( v12[3] >= (unsigned __int16 *)8 )
      v4 = (unsigned __int16 **)v12[0];
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v13, (const WCHAR *)v4);
    LangDBStringProperty = SetUserLanguages(59LL, v13[0]);
    if ( LangDBStringProperty >= 0 )
    {
      LODWORD(string) = 0;
      LanguageTraceLoggingTelemetry::LanguageProfileChanged<std::wstring &,enum LanguageTraceLoggingTelemetry::LanguageProfileChangeCaller>(
        (__int64)v12,
        (unsigned int *)&string);
    }
    std::wstring::_Tidy((void **)v12, 1, 0LL);
  }
  catch ( std::bad_alloc )
  {
    LODWORD(string) = -2147024882;
    LangDBStringProperty = -2147024882;
    v2 = (const WCHAR *)v10;
  }
  memset_0(v14, 0, 0x20AuLL);
  if ( LangDBStringProperty >= 0 )
  {
    LangDBStringProperty = GetLangDBStringProperty(GetDefaultInputMethodForLanguage, v2, 261, v14);
    if ( LangDBStringProperty >= 0 )
    {
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v13, v2);
      v6 = v13[0];
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)v12,
        (const WCHAR *)v14);
      LangDBStringProperty = TransformInputMethodsForLanguage(v12[0], v6, &string);
      if ( LangDBStringProperty >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( !(unsigned int)InstallLayoutOrTip(StringRawBuffer, 0LL) )
          LangDBStringProperty = -2147467259;
      }
      if ( string )
        WindowsDeleteString(string);
    }
  }
  return (unsigned int)LangDBStringProperty;
}
