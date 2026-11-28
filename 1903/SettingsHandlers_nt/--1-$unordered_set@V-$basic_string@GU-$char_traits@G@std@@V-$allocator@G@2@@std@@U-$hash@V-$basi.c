/*
 * XREFs of ??1?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x18001821C
 * Callers:
 *     __lambda_d6be27003d456e2c08b569babc080681_::operator()_::_1_::dtor$0 @ 0x180016155 (__lambda_d6be27003d456e2c08b569babc080681_--operator()_--_1_--dtor$0.c)
 *     _SystemSettings::Speech::AddVoicesSingleton::AddVoicesSingleton_::_1_::dtor$3 @ 0x180016E39 (_SystemSettings--Speech--AddVoicesSingleton--AddVoicesSingleton_--_1_--dtor$3.c)
 *     _SystemSettings::Speech::AddVoicesAction::AddVoicesAction_::_1_::dtor$2 @ 0x18005575E (_SystemSettings--Speech--AddVoicesAction--AddVoicesAction_--_1_--dtor$2.c)
 *     _anonymous_namespace_::_dynamic_atexit_destructor_for__c_supportedDevices__ @ 0x1800A6FC0 (_anonymous_namespace_--_dynamic_atexit_destructor_for__c_supportedDevices__.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180014928 (-_Tidy@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@J@std@@@std.c)
 *     ?clear@?$list@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXXZ @ 0x18002A4C8 (-clear@-$list@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basi.c)
 */

void __fastcall std::unordered_set<std::wstring>::~unordered_set<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::wstring>>(
        void **a1)
{
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)(a1 + 2));
  std::list<std::wstring>::clear(a1);
  operator delete(*a1);
}
