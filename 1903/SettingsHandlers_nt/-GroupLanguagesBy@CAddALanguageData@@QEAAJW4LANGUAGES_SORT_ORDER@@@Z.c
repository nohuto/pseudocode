/*
 * XREFs of ?GroupLanguagesBy@CAddALanguageData@@QEAAJW4LANGUAGES_SORT_ORDER@@@Z @ 0x1801FA46C
 * Callers:
 *     ?GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18004D7F0 (-GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180020DC0 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180032004 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ??4?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180058FBC (--4-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic_.c)
 *     ?VectorFromDelimitedString@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEBGG@Z @ 0x18008DC60 (-VectorFromDelimitedString@@YA-AV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReleaseAndGetAddressOf@String@Internal@Windows@@QEAAPEAPEAUHSTRING__@@XZ @ 0x1800AF8A8 (-ReleaseAndGetAddressOf@String@Internal@Windows@@QEAAPEAPEAUHSTRING__@@XZ.c)
 *     ??1?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x1800B7934 (--1-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic_.c)
 *     ?empty@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NXZ @ 0x1800CD7E8 (-empty@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NXZ.c)
 *     ??$?0PEBG@StringReference@Internal@Windows@@QEAA@AEBQEBGUdummy_t@_StringDetail@12@@Z @ 0x1801167D0 (--$-0PEBG@StringReference@Internal@Windows@@QEAA@AEBQEBGUdummy_t@_StringDetail@12@@Z.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x180175138 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAddALanguageData::GroupLanguagesBy(__int64 a1)
{
  unsigned __int16 *v2; // rdi
  const WCHAR *v3; // rsi
  __int64 v4; // rdi
  HSTRING *AddressOf; // rax
  int LeafLanguages; // eax
  unsigned int v7; // edi
  __int64 result; // rax
  int ChildLanguages; // eax
  unsigned int v10; // edi
  int Lpcwstr; // eax
  unsigned int v12; // edi
  _QWORD *v13; // rax
  const char *v14; // r9
  HSTRING v15; // [rsp+30h] [rbp-78h] BYREF
  unsigned __int16 *v16; // [rsp+38h] [rbp-70h] BYREF
  const WCHAR *v17[2]; // [rsp+40h] [rbp-68h] BYREF
  _QWORD v18[4]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v19[32]; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v17[1] = (const WCHAR *)-2LL;
  v16 = 0LL;
  v2 = 0LL;
  if ( !std::wstring::empty(a1) )
  {
    v2 = (unsigned __int16 *)std::wstring::c_str((_QWORD *)a1);
    v16 = v2;
  }
  v17[0] = 0LL;
  v3 = 0LL;
  if ( !std::wstring::empty(a1 + 32) )
  {
    v3 = (const WCHAR *)std::wstring::c_str((_QWORD *)(a1 + 32));
    v17[0] = v3;
  }
  v15 = 0LL;
  if ( v2 || !*(_DWORD *)(a1 + 88) )
  {
    if ( v3 )
      v3 = *(const WCHAR **)Windows::Internal::StringReference::StringReference(
                              (Windows::Internal::StringReference *)v18,
                              v17);
    if ( v2 )
      v2 = *(unsigned __int16 **)Windows::Internal::StringReference::StringReference(
                                   (Windows::Internal::StringReference *)v19,
                                   (const WCHAR **)&v16);
    Windows::Internal::String::ReleaseAndGetAddressOf(&v15);
    ChildLanguages = LanguagesDatabaseGetChildLanguages(v2, 2LL, v3);
    v10 = ChildLanguages;
    if ( ChildLanguages < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        76LL,
        (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\addalanguagedata.cpp",
        (const char *)(unsigned int)ChildLanguages);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v15);
      return v10;
    }
  }
  else
  {
    if ( v3 )
      v4 = *(_QWORD *)Windows::Internal::StringReference::StringReference(
                        (Windows::Internal::StringReference *)v18,
                        v17);
    else
      v4 = 0LL;
    AddressOf = Windows::Internal::String::ReleaseAndGetAddressOf(&v15);
    LeafLanguages = LanguagesDatabaseGetLeafLanguages(2LL, v4, 59LL, AddressOf);
    v7 = LeafLanguages;
    if ( LeafLanguages < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        84LL,
        (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\addalanguagedata.cpp",
        (const char *)(unsigned int)LeafLanguages);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v15);
      return v7;
    }
  }
  v16 = 0LL;
  Lpcwstr = Windows::Internal::String::GetLpcwstr(&v15, (PCWSTR *)&v16);
  v12 = Lpcwstr;
  if ( Lpcwstr >= 0 )
  {
    try
    {
      v13 = VectorFromDelimitedString(v18, v16);
      std::vector<std::wstring>::operator=((_QWORD *)(a1 + 64), v13);
      std::vector<std::wstring>::~vector<std::wstring>((__int64)v18);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v15);
      result = 0LL;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x5D,
                             (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\addalanguagedata.cpp",
                             v14);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      88LL,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\addalanguagedata.cpp",
      (const char *)(unsigned int)Lpcwstr);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v15);
    return v12;
  }
  return result;
}
