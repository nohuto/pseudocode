/*
 * XREFs of ??$?0V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPackageSearchStatus@CLanguageExperiencePackData@@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPackageSearchStatus@CLanguageExperiencePackData@@@std@@QEAA@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAUPackageSearchStatus@CLanguageExperiencePackData@@PEAPEAX@Z @ 0x180055BD0
 * Callers:
 *     ??A?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPackageSearchStatus@CLanguageExperiencePackData@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPackageSearchStatus@CLanguageExperiencePackData@@@std@@@2@@std@@QEAAAEAUPackageSearchStatus@CLanguageExperiencePackData@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180056840 (--A-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UPackageSearchS.c)
 *     ?BeginSearch@CLanguageExperiencePackData@@QEAAJPEBGP6AJPEAX@ZQEAX@Z @ 0x180056988 (-BeginSearch@CLanguageExperiencePackData@@QEAAJPEBGP6AJPEAX@ZQEAX@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18008A0A8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::pair<std::wstring,CLanguageExperiencePackData::PackageSearchStatus>::pair<std::wstring,CLanguageExperiencePackData::PackageSearchStatus>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  std::wstring::wstring(a1, a2);
  *(_QWORD *)(a1 + 32) = *a3;
  return a1;
}
