/*
 * XREFs of ??4?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005200C
 * Callers:
 *     ?LoadFromRegistry@CLanguageAvailableFeaturesProvider@@MEAAJXZ @ 0x180052330 (-LoadFromRegistry@CLanguageAvailableFeaturesProvider@@MEAAJXZ.c)
 *     ?RefreshAvailableLanguageFeatures@CLanguageAvailableFeaturesProvider@@MEAAJXZ @ 0x180052AF0 (-RefreshAvailableLanguageFeatures@CLanguageAvailableFeaturesProvider@@MEAAJXZ.c)
 *     ?RefreshAvailableLanguagePacks@CLanguageAvailableFeaturesProvider@@MEAAJXZ @ 0x180052F40 (-RefreshAvailableLanguagePacks@CLanguageAvailableFeaturesProvider@@MEAAJXZ.c)
 * Callees:
 *     ?clear@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800267C0 (-clear@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ?swap@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAAXAEAV12@@Z @ 0x18002779C (-swap@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$_.c)
 */

__int64 *__fastcall std::unordered_set<std::wstring>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 *v3; // r11

  if ( a1 != a2 )
  {
    std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::swap(
      a2,
      a1);
    std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::clear(v3);
  }
  return a1;
}
