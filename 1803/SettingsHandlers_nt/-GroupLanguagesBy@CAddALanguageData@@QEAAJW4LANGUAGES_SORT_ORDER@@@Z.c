/*
 * XREFs of ?GroupLanguagesBy@CAddALanguageData@@QEAAJW4LANGUAGES_SORT_ORDER@@@Z @ 0x1802278C0
 * Callers:
 *     ?GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x1800362A0 (-GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings.c)
 *     ?EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ @ 0x180162E5C (-EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800A9F90 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ??$WstringContainerFromDelimitedString@V?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@@YA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@G@Z @ 0x18015F1F4 (--$WstringContainerFromDelimitedString@V-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ??4?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180162398 (--4-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$$CBV.c)
 *     ?ReleaseAndGetAddressOf@String@Internal@Windows@@QEAAPEAPEAUHSTRING__@@XZ @ 0x180164754 (-ReleaseAndGetAddressOf@String@Internal@Windows@@QEAAPEAPEAUHSTRING__@@XZ.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18016D954 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@StringReference@Internal@Windows@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@12@Udummy_t@_StringDetail@12@@Z @ 0x18016D9E8 (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@StringReference@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAddALanguageData::GroupLanguagesBy(__int64 a1)
{
  __int64 v2; // r14
  __int64 v3; // rdi
  HSTRING *AddressOf; // rax
  int ChildLanguages; // eax
  __int64 v6; // r15
  __int64 v7; // rdi
  int Lpcwstr; // edi
  _QWORD *v9; // rax
  const WCHAR *v11; // [rsp+30h] [rbp-78h] BYREF
  unsigned __int16 *v12; // [rsp+38h] [rbp-70h] BYREF
  HSTRING string[2]; // [rsp+40h] [rbp-68h] BYREF
  _QWORD v14[4]; // [rsp+50h] [rbp-58h] BYREF
  void *v15[4]; // [rsp+70h] [rbp-38h] BYREF

  string[1] = (HSTRING)-2LL;
  v12 = 0LL;
  v2 = 0LL;
  if ( wcsnlen((const wchar_t *)a1, 0x104uLL) )
  {
    v12 = (unsigned __int16 *)a1;
    v2 = a1;
  }
  v11 = 0LL;
  v3 = 0LL;
  if ( wcsnlen((const wchar_t *)(a1 + 520), 0x104uLL) )
  {
    v11 = (const WCHAR *)(a1 + 520);
    v3 = a1 + 520;
  }
  string[0] = 0LL;
  if ( v2 || !*(_DWORD *)(a1 + 1088) )
  {
    if ( v3 )
      v6 = *(_QWORD *)Windows::Internal::StringReference::StringReference(
                        (Windows::Internal::StringReference *)v15,
                        &v11);
    else
      v6 = 0LL;
    if ( v2 )
      v7 = *(_QWORD *)Windows::Internal::StringReference::StringReference(
                        (Windows::Internal::StringReference *)v14,
                        (const WCHAR **)&v12);
    else
      v7 = 0LL;
    Windows::Internal::String::ReleaseAndGetAddressOf(string);
    ChildLanguages = LanguagesDatabaseGetChildLanguages(v7, 2LL, v6);
  }
  else
  {
    if ( v3 )
      v3 = *(_QWORD *)Windows::Internal::StringReference::StringReference(
                        (Windows::Internal::StringReference *)v15,
                        &v11);
    AddressOf = Windows::Internal::String::ReleaseAndGetAddressOf(string);
    ChildLanguages = LanguagesDatabaseGetLeafLanguages(2LL, v3, 59LL, AddressOf);
  }
  Lpcwstr = ChildLanguages;
  v12 = 0LL;
  if ( ChildLanguages >= 0 )
  {
    Lpcwstr = Windows::Internal::String::GetLpcwstr(string, (PCWSTR *)&v12);
    if ( Lpcwstr >= 0 )
    {
      try
      {
        v9 = std::wstring::wstring(v15, v12);
        WstringContainerFromDelimitedString<std::vector<std::wstring const>>(v14, (__int64)v9);
        std::wstring::~wstring(v15);
        std::vector<std::wstring const>::operator=((_QWORD *)(a1 + 1040), v14);
        std::vector<std::wstring const>::_Tidy((__int64)v14);
      }
      catch ( std::bad_alloc )
      {
        LODWORD(v11) = -2147024882;
        Lpcwstr = -2147024882;
      }
    }
  }
  if ( string[0] )
    WindowsDeleteString(string[0]);
  return (unsigned int)Lpcwstr;
}
