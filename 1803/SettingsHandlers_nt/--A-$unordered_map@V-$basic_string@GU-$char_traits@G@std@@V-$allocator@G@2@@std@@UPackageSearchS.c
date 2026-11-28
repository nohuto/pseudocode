/*
 * XREFs of ??A?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPackageSearchStatus@CLanguageExperiencePackData@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPackageSearchStatus@CLanguageExperiencePackData@@@std@@@2@@std@@QEAAAEAUPackageSearchStatus@CLanguageExperiencePackData@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180056840
 * Callers:
 *     ?BeginSearch@CLanguageExperiencePackData@@QEAAJPEBGP6AJPEAX@ZQEAX@Z @ 0x180056988 (-BeginSearch@CLanguageExperiencePackData@@QEAAJPEBGP6AJPEAX@ZQEAX@Z.c)
 *     ?CompleteSearch@CLanguageExperiencePackData@@AEAAXPEBGW4WINDOWS_UPDATE_SEARCH_STATUS@@_N@Z @ 0x180056C34 (-CompleteSearch@CLanguageExperiencePackData@@AEAAXPEBGW4WINDOWS_UPDATE_SEARCH_STATUS@@_N@Z.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ??$?0V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPackageSearchStatus@CLanguageExperiencePackData@@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPackageSearchStatus@CLanguageExperiencePackData@@@std@@QEAA@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAUPackageSearchStatus@CLanguageExperiencePackData@@PEAPEAX@Z @ 0x180055BD0 (--$-0V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UPackageSearchStatus@CLanguag.c)
 *     ??$insert@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@1@@Z @ 0x1800563A8 (--$insert@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K@std@@@-$_Hash.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPackageSearchStatus@CLanguageExperiencePackData@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPackageSearchStatus@CLanguageExperiencePackData@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPackageSearchStatus@CLanguageExperiencePackData@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800588D8 (-lower_bound@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allo_ea_1800588D8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::unordered_map<std::wstring,CLanguageExperiencePackData::PackageSearchStatus>::operator[](
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  _QWORD v7[2]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v8[16]; // [rsp+30h] [rbp-48h] BYREF
  void *v9[5]; // [rsp+40h] [rbp-38h] BYREF

  v7[1] = -2LL;
  std::_Hash<std::_Umap_traits<std::wstring,CLanguageExperiencePackData::PackageSearchStatus,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,CLanguageExperiencePackData::PackageSearchStatus>>,0>>::lower_bound(
    a1,
    v7,
    a2);
  v4 = v7[0];
  if ( v7[0] == *a1 )
  {
    LODWORD(v7[0]) = 1;
    BYTE4(v7[0]) = 0;
    v5 = std::pair<std::wstring,CLanguageExperiencePackData::PackageSearchStatus>::pair<std::wstring,CLanguageExperiencePackData::PackageSearchStatus>(
           (__int64)v9,
           a2,
           v7);
    v4 = *(_QWORD *)std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::insert<std::pair<std::wstring,unsigned __int64>>(
                      a1,
                      (__int64)v8,
                      v5);
    std::wstring::~wstring(v9);
  }
  return v4 + 48;
}
