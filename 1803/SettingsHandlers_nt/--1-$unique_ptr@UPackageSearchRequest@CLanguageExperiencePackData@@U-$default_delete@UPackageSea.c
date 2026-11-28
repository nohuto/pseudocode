/*
 * XREFs of ??1?$unique_ptr@UPackageSearchRequest@CLanguageExperiencePackData@@U?$default_delete@UPackageSearchRequest@CLanguageExperiencePackData@@@std@@@std@@QEAA@XZ @ 0x1800566B8
 * Callers:
 *     _CLanguageExperiencePackData::BeginSearch_::_1_::dtor$3 @ 0x180056BCE (_CLanguageExperiencePackData--BeginSearch_--_1_--dtor$3.c)
 *     _CLanguageExperiencePackData::SearchForLanguagePackWorker_::_1_::dtor$0 @ 0x18005876A (_CLanguageExperiencePackData--SearchForLanguagePackWorker_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<CLanguageExperiencePackData::PackageSearchRequest>::~unique_ptr<CLanguageExperiencePackData::PackageSearchRequest>(
        void ***a1)
{
  void **v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    std::wstring::~wstring(v1 + 1);
    operator delete(v1);
  }
}
