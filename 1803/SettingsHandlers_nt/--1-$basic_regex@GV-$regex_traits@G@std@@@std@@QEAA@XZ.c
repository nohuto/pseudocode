/*
 * XREFs of ??1?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@XZ @ 0x180014614
 * Callers:
 *     WUUtil::_anonymous_namespace_::_dynamic_atexit_destructor_for__titleMatchRegex__ @ 0x180087E70 (WUUtil--_anonymous_namespace_--_dynamic_atexit_destructor_for__titleMatchRegex__.c)
 *     _CbsLanguageFeature::CbsLanguageFeature_::_1_::dtor$3 @ 0x180161E13 (_CbsLanguageFeature--CbsLanguageFeature_--_1_--dtor$3.c)
 * Callees:
 *     ?_Tidy@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x18016865C (-_Tidy@-$basic_regex@GV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 */

void __fastcall std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::~basic_regex<unsigned short,std::regex_traits<unsigned short>>(
        __int64 a1)
{
  std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Tidy();
  std::locale::~locale((std::locale *)(a1 + 24));
}
