/*
 * XREFs of ??1?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x180017F18
 * Callers:
 *     _CLanguageAvailableFeaturesProvider::CLanguageAvailableFeaturesProvider_::_1_::dtor$2 @ 0x18001616D (_CLanguageAvailableFeaturesProvider--CLanguageAvailableFeaturesProvider_--_1_--dtor$2.c)
 *     _CLanguageAvailableFeaturesProvider::CLanguageAvailableFeaturesProvider_::_1_::dtor$3 @ 0x180016180 (_CLanguageAvailableFeaturesProvider--CLanguageAvailableFeaturesProvider_--_1_--dtor$3.c)
 *     _CLanguageAvailableFeaturesProvider::CLanguageAvailableFeaturesProvider_::_1_::dtor$4 @ 0x180016193 (_CLanguageAvailableFeaturesProvider--CLanguageAvailableFeaturesProvider_--_1_--dtor$4.c)
 *     __lambda_e4f70745e252841f9cd32fc57060f519_::operator()_::_1_::dtor$0 @ 0x180017503 (__lambda_e4f70745e252841f9cd32fc57060f519_--operator()_--_1_--dtor$0.c)
 *     _CLanguageAvailableFeaturesProvider::LoadFromRegistry_::_1_::dtor$1 @ 0x18005270D (_CLanguageAvailableFeaturesProvider--LoadFromRegistry_--_1_--dtor$1.c)
 *     _CLanguageAvailableFeaturesProvider::LoadFromRegistry_::_1_::dtor$5 @ 0x180052731 (_CLanguageAvailableFeaturesProvider--LoadFromRegistry_--_1_--dtor$5.c)
 *     _CLanguageAvailableFeaturesProvider::LoadFromRegistry_::_1_::dtor$9 @ 0x180052755 (_CLanguageAvailableFeaturesProvider--LoadFromRegistry_--_1_--dtor$9.c)
 *     _CLanguageAvailableFeaturesProvider::LoadFromRegistry_::_1_::dtor$13 @ 0x180052779 (_CLanguageAvailableFeaturesProvider--LoadFromRegistry_--_1_--dtor$13.c)
 *     _CLanguageAvailableFeaturesProvider::RefreshAvailableLanguageFeatures_::_1_::dtor$1 @ 0x180052ECF (_CLanguageAvailableFeaturesProvider--RefreshAvailableLanguageFeatures_--_1_--dtor$1.c)
 *     _CLanguageAvailableFeaturesProvider::RefreshAvailableLanguageFeatures_::_1_::dtor$2 @ 0x180052EDB (_CLanguageAvailableFeaturesProvider--RefreshAvailableLanguageFeatures_--_1_--dtor$2.c)
 *     _CLanguageAvailableFeaturesProvider::RefreshAvailableLanguageFeatures_::_1_::dtor$3 @ 0x180052EE7 (_CLanguageAvailableFeaturesProvider--RefreshAvailableLanguageFeatures_--_1_--dtor$3.c)
 *     _CLanguageAvailableFeaturesProvider::RefreshAvailableLanguagePacks_::_1_::dtor$1 @ 0x1800530B6 (_CLanguageAvailableFeaturesProvider--RefreshAvailableLanguagePacks_--_1_--dtor$1.c)
 *     _anonymous_namespace_::_dynamic_atexit_destructor_for__c_supportedDevices__ @ 0x180087560 (_anonymous_namespace_--_dynamic_atexit_destructor_for__c_supportedDevices__.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180015A40 (-_Tidy@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@J@std@@@std.c)
 *     ?clear@?$list@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXXZ @ 0x180026880 (-clear@-$list@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basi.c)
 */

void __fastcall std::unordered_set<std::wstring>::~unordered_set<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::wstring>>(
        void **a1)
{
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)(a1 + 2));
  std::list<std::wstring>::clear(a1);
  operator delete(*a1);
}
