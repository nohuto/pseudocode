/*
 * XREFs of ??$?9V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@std@@YA_NAEBV?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@0@0@Z @ 0x180051970
 * Callers:
 *     ?RefreshAvailableLanguageFeatures@CLanguageAvailableFeaturesProvider@@MEAAJXZ @ 0x180052AF0 (-RefreshAvailableLanguageFeatures@CLanguageAvailableFeaturesProvider@@MEAAJXZ.c)
 *     ?RefreshAvailableLanguagePacks@CLanguageAvailableFeaturesProvider@@MEAAJXZ @ 0x180052F40 (-RefreshAvailableLanguagePacks@CLanguageAvailableFeaturesProvider@@MEAAJXZ.c)
 * Callees:
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPackageSearchStatus@CLanguageExperiencePackData@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPackageSearchStatus@CLanguageExperiencePackData@@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPackageSearchStatus@CLanguageExperiencePackData@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800275DC (-lower_bound@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 */

char __fastcall std::operator!=<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::wstring>>(
        __int64 **a1,
        _QWORD *a2)
{
  const unsigned __int8 *v4; // rbx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( a1[1] != (__int64 *)a2[1] )
    return 1;
  v4 = (const unsigned __int8 *)*a1;
  while ( 1 )
  {
    v4 = *(const unsigned __int8 **)v4;
    if ( v4 == (const unsigned __int8 *)*a1 )
      break;
    std::_Hash<std::_Umap_traits<std::wstring,CLanguageExperiencePackData::PackageSearchStatus,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,CLanguageExperiencePackData::PackageSearchStatus>>,0>>::lower_bound(
      a2,
      &v6,
      v4 + 16);
    if ( v6 == *a2 )
      return 1;
  }
  return 0;
}
