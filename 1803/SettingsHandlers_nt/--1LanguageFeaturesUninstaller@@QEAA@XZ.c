/*
 * XREFs of ??1LanguageFeaturesUninstaller@@QEAA@XZ @ 0x180162304
 * Callers:
 *     _wil::ResultFromException__lambda_043b0dc60b71e72229d6db1a82df1a8f____::_1_::dtor$2 @ 0x18004D036 (_wil--ResultFromException__lambda_043b0dc60b71e72229d6db1a82df1a8f____--_1_--dtor$2.c)
 * Callees:
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ @ 0x180168688 (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ.c)
 */

void __fastcall LanguageFeaturesUninstaller::~LanguageFeaturesUninstaller(LanguageFeaturesUninstaller *this)
{
  std::vector<CbsLanguageFeature>::_Tidy((char *)this + 24);
  std::vector<std::wstring const>::_Tidy((__int64)this);
}
