/*
 * XREFs of ??1?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@EU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@E@std@@@2@@std@@QEAA@XZ @ 0x180097EDC
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$9 @ 0x180097C44 (_Microsoft--Diagnostics--UserManager--UserManager_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ParseEscalationActions_::_1_::dtor$10 @ 0x1801516D4 (_Microsoft--Diagnostics--ScenarioDef--ParseEscalationActions_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ParseFilters_::_1_::dtor$4 @ 0x180152042 (_Microsoft--Diagnostics--ScenarioDef--ParseFilters_--_1_--dtor$4.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@EU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@E@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@E@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@E@std@@@std@@@std@@@2@0@Z @ 0x18009CA50 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_18009CA50.c)
 */

void __fastcall std::map<std::wstring,unsigned char>::~map<std::wstring,unsigned char>(void **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<std::wstring,unsigned char,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned char>>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1);
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x48);
}
