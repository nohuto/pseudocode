/*
 * XREFs of ?CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z @ 0x1801F9AB4
 * Callers:
 *     ?GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18004D7F0 (-GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings.c)
 *     ?Invoke@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18004E860 (-Invoke@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?GetSettingsCollection@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x180121F70 (-GetSettingsCollection@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEA.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018CF4 (--2@YAPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020D8C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CLanguagesHubData@@IEAA@XZ @ 0x18008C540 (--0CLanguagesHubData@@IEAA@XZ.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18008DB18 (-GetUserLanguageList@@YAJPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ??1?$unique_ptr@VCLanguagesHubData@@U?$default_delete@VCLanguagesHubData@@@std@@@std@@QEAA@XZ @ 0x1801F9A98 (--1-$unique_ptr@VCLanguagesHubData@@U-$default_delete@VCLanguagesHubData@@@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguagesHubData::CreateInstance(_RTL_CRITICAL_SECTION **a1)
{
  CLanguagesHubData *v2; // rax
  __int64 v3; // rcx
  _RTL_CRITICAL_SECTION *v4; // rbx
  int UserLanguageList; // eax
  const char *v6; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v9; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  try
  {
    v2 = (CLanguagesHubData *)operator new(0x48uLL);
    if ( v2 )
      v4 = (_RTL_CRITICAL_SECTION *)CLanguagesHubData::CLanguagesHubData(v2);
    else
      v4 = 0LL;
    v9 = v4;
    EnsureLanguageProfileExists(v3);
    UserLanguageList = GetUserLanguageList((__int64)&v4[1]);
    if ( UserLanguageList < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        31LL,
        (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\languageshubdata.cpp",
        (const char *)(unsigned int)UserLanguageList);
      JUMPOUT(0x1801F9B4ALL);
    }
    v9 = 0LL;
    *a1 = v4;
    std::unique_ptr<CLanguagesHubData>::~unique_ptr<CLanguagesHubData>(&v9);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x25,
                           (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\languageshubdata.cpp",
                           v6);
  }
  return result;
}
