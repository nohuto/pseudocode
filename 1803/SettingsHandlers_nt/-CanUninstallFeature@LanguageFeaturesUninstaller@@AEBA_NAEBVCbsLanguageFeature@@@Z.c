/*
 * XREFs of ?CanUninstallFeature@LanguageFeaturesUninstaller@@AEBA_NAEBVCbsLanguageFeature@@@Z @ 0x18004E8F0
 * Callers:
 *     _lambda_d21367d55bfa5157b058c7aa182d460e_::operator() @ 0x18004E7EC (_lambda_d21367d55bfa5157b058c7aa182d460e_--operator().c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?GetLanguagesClosenessScore@@YAHQEBG0@Z @ 0x180163B74 (-GetLanguagesClosenessScore@@YAHQEBG0@Z.c)
 *     ?IsSelfOwned@CbsFeature@@QEBA_NXZ @ 0x180163FFC (-IsSelfOwned@CbsFeature@@QEBA_NXZ.c)
 *     ?Language@CbsLanguageFeature@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180164094 (-Language@CbsLanguageFeature@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 */

bool __fastcall LanguageFeaturesUninstaller::CanUninstallFeature(
        LanguageFeaturesUninstaller *this,
        const struct CbsLanguageFeature *a2)
{
  __int64 v3; // rax
  bool v4; // bl
  void *v6[4]; // [rsp+20h] [rbp-38h] BYREF

  v3 = CbsLanguageFeature::Language(a2, v6);
  if ( *(_QWORD *)(v3 + 24) >= 8uLL )
    v3 = *(_QWORD *)v3;
  v4 = (unsigned int)GetLanguagesClosenessScore(L"zxx", (const unsigned __int16 *const)v3) == 100;
  std::wstring::~wstring(v6);
  return !v4 && CbsFeature::IsSelfOwned(a2);
}
