/*
 * XREFs of ?GroupLanguagesBy@CAddALanguageData@@QEAAJW4LANGUAGES_SORT_ORDER@@@Z @ 0x180229328
 * Callers:
 *     ?GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18003C7A0 (-GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000DB60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180012E50 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180020330 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReleaseAndGetAddressOf@String@Internal@Windows@@QEAAPEAPEAUHSTRING__@@XZ @ 0x180095C68 (-ReleaseAndGetAddressOf@String@Internal@Windows@@QEAAPEAPEAUHSTRING__@@XZ.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800B33E0 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?empty@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NXZ @ 0x1800B4708 (-empty@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C8B80 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??$?0PEBG@StringReference@Internal@Windows@@QEAA@AEBQEBGUdummy_t@_StringDetail@12@@Z @ 0x1800FAE10 (--$-0PEBG@StringReference@Internal@Windows@@QEAA@AEBQEBGUdummy_t@_StringDetail@12@@Z.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1801A029C (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ??4?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180227FB8 (--4-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$$CBV.c)
 *     ??$WstringContainerFromDelimitedString@V?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@@YA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@G@Z @ 0x1802281E0 (--$WstringContainerFromDelimitedString@V-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 */

// Hidden C++ exception states: #wind=3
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
  _WORD *v13; // rdx
  const char *v14; // r9
  HSTRING v15; // [rsp+30h] [rbp-78h] BYREF
  unsigned __int16 *v16; // [rsp+38h] [rbp-70h] BYREF
  const WCHAR *v17[2]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v18[4]; // [rsp+50h] [rbp-58h] BYREF
  void *v19[4]; // [rsp+70h] [rbp-38h] BYREF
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
  if ( v2 || !*(_DWORD *)(a1 + 112) )
  {
    if ( v3 )
      v3 = *(const WCHAR **)Windows::Internal::StringReference::StringReference(
                              (Windows::Internal::StringReference *)v19,
                              v17);
    if ( v2 )
      v2 = *(unsigned __int16 **)Windows::Internal::StringReference::StringReference(
                                   (Windows::Internal::StringReference *)v18,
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
      Windows::Internal::String::~String(&v15);
      return v10;
    }
  }
  else
  {
    if ( v3 )
      v4 = *(_QWORD *)Windows::Internal::StringReference::StringReference(
                        (Windows::Internal::StringReference *)v19,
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
      Windows::Internal::String::~String(&v15);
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
      v13 = std::wstring::wstring(v19, v16);
      WstringContainerFromDelimitedString<std::vector<std::wstring const>>(v18, v13);
      std::wstring::~wstring(v19);
      std::vector<std::wstring const>::operator=((_QWORD *)(a1 + 64), v18);
      std::vector<std::wstring const>::_Tidy((__int64)v18);
      Windows::Internal::String::~String(&v15);
      result = 0LL;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             93LL,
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
    Windows::Internal::String::~String(&v15);
    return v12;
  }
  return result;
}
