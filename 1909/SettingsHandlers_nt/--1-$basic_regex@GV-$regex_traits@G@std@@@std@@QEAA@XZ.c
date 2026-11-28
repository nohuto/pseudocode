/*
 * XREFs of ??1?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@XZ @ 0x18012D3AC
 * Callers:
 *     _CbsLanguageFeature::CbsLanguageFeature_::_1_::dtor$3 @ 0x18012D2AD (_CbsLanguageFeature--CbsLanguageFeature_--_1_--dtor$3.c)
 * Callees:
 *     ?_Tidy@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x180132138 (-_Tidy@-$basic_regex@GV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 */

void __fastcall std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::~basic_regex<unsigned short,std::regex_traits<unsigned short>>(
        __int64 a1)
{
  std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Tidy(a1);
  std::locale::~locale((std::locale *)(a1 + 24));
}
