/*
 * XREFs of ??1?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPackageSearchStatus@CLanguageExperiencePackData@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPackageSearchStatus@CLanguageExperiencePackData@@@std@@@2@@std@@QEAA@XZ @ 0x180056698
 * Callers:
 *     _CLanguageExperiencePackData::CLanguageExperiencePackData_::_1_::dtor$7 @ 0x180056573 (_CLanguageExperiencePackData--CLanguageExperiencePackData_--_1_--dtor$7.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPackageSearchStatus@CLanguageExperiencePackData@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPackageSearchStatus@CLanguageExperiencePackData@@@std@@@2@@std@@QEAAXXZ @ 0x180058790 (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UPackage.c)
 */

void __fastcall std::list<std::pair<std::wstring const,CLanguageExperiencePackData::PackageSearchStatus>>::~list<std::pair<std::wstring const,CLanguageExperiencePackData::PackageSearchStatus>>(
        void **a1)
{
  std::list<std::pair<std::wstring const,CLanguageExperiencePackData::PackageSearchStatus>>::clear();
  operator delete(*a1);
}
