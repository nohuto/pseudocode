/*
 * XREFs of ?CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z @ 0x18022800C
 * Callers:
 *     ?GetSettingsCollection@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x180106F90 (-GetSettingsCollection@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??B?$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ @ 0x18002CC4C (--B-$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ.c)
 *     ??1?$unique_ptr@VCLanguagesHubData@@U?$default_delete@VCLanguagesHubData@@@wistd@@@wistd@@QEAA@XZ @ 0x180039CC0 (--1-$unique_ptr@VCLanguagesHubData@@U-$default_delete@VCLanguagesHubData@@@wistd@@@wistd@@QEAA@X.c)
 *     ??0CLanguagesHubData@@IEAA@XZ @ 0x180078DFC (--0CLanguagesHubData@@IEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180228A28 (-GetUserLanguageList@@YAJPEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguagesHubData::CreateInstance(_RTL_CRITICAL_SECTION **a1)
{
  _RTL_CRITICAL_SECTION *v2; // rax
  _RTL_CRITICAL_SECTION *v3; // rdi
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  int UserLanguageList; // eax
  unsigned int v9; // edx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v12; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (_RTL_CRITICAL_SECTION *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v2;
  if ( v2 )
    v3 = (_RTL_CRITICAL_SECTION *)CLanguagesHubData::CLanguagesHubData((CLanguagesHubData *)v2);
  else
    v3 = 0LL;
  v12 = v3;
  if ( (unsigned int)Microsoft::WRL::ComPtr<IAgileReference>::operator int Microsoft::WRL::Details::BoolStruct::*(&v12) == -1 )
  {
    v5 = -2147024882;
    v6 = 2147942414LL;
    v7 = 23LL;
  }
  else
  {
    EnsureLanguageProfileExists(v4);
    UserLanguageList = GetUserLanguageList(&v3[1]);
    v5 = UserLanguageList;
    if ( UserLanguageList >= 0 )
    {
      v12 = 0LL;
      *a1 = v3;
      v5 = 0;
      goto LABEL_10;
    }
    v6 = (unsigned int)UserLanguageList;
    v7 = 26LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\languageshubdata.cpp",
    (const char *)v6);
LABEL_10:
  wistd::unique_ptr<CLanguagesHubData,wistd::default_delete<CLanguagesHubData>>::~unique_ptr<CLanguagesHubData,wistd::default_delete<CLanguagesHubData>>(
    &v12,
    v9);
  return v5;
}
