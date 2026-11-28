/*
 * XREFs of ??1?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18000B58C
 * Callers:
 *     _Microsoft::Diagnostics::UtcManaged::Api_GetApiByName_::_2_::_dynamic_atexit_destructor_for__k_apiLookup__ @ 0x180038F20 (_Microsoft--Diagnostics--UtcManaged--Api_GetApiByName_--_2_--_dynamic_atexit_destructor_for__k_a.c)
 *     _std::map_std::basic_string_view_wchar_t_std::char_traits_wchar_t____void___Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate_std::allocator_std::pair_std::basic_string_view_wchar_t_std::char_traits_wchar_t____const__void_______::map_std::basic_string_view_wchar_t_std::char_traits_wchar_t____void___Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate_std::allocator_std::pair_std::basic_string_view_wchar_t_std::char_traits_wchar_t____const__void________::_1_::dtor$0 @ 0x1800F7A6A (_std--map_std--basic_string_view_wchar_t_std--char_traits_wchar_t____void___Microsoft--Diagnosti.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@std@@@std@@@2@0@Z @ 0x1800F8C1C (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@PEAXUCaseInse.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<std::wstring_view,void *,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring_view const,void *>>,0>>::~_Tree<std::_Tmap_traits<std::wstring_view,void *,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring_view const,void *>>,0>>(
        __int64 a1)
{
  __int64 v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  std::_Tree<std::_Tmap_traits<std::wstring_view,void *,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring_view const,void *>>,0>>::erase(
    a1,
    &v1,
    *(_QWORD *)qword_1803888B8);
  std::_Deallocate<16,0>((void *)qword_1803888B8, 0x38uLL);
}
