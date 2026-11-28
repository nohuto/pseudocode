/*
 * XREFs of ?GetAllTransitions@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1801FDA74
 * Callers:
 *     ?ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x1801EE038 (-ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_trait.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$GetScenarioObjectByHash@VTransitionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800913A0 (--$GetScenarioObjectByHash@VTransitionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostic.c)
 *     ?push_back@?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@2@@Z @ 0x180094A60 (-push_back@-$vector@V-$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V-$allocator@V.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18009D24C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBEV-$vector@US.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioStateModelDef::GetAllTransitions(__int64 a1, _QWORD *a2)
{
  char *v3; // r15
  __int64 *v4; // rbx
  __int64 *v5; // rax
  __int128 *v6; // rdi
  __int128 *v7; // r14
  __int64 v9; // [rsp+28h] [rbp-28h] BYREF
  std::_Ref_count_base *v10; // [rsp+30h] [rbp-20h]
  __int128 v11; // [rsp+40h] [rbp-10h] BYREF
  __int64 *v12; // [rsp+80h] [rbp+30h] BYREF
  _QWORD *v13; // [rsp+88h] [rbp+38h]

  v13 = a2;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v3 = (char *)xmmword_180380900;
  v4 = *(__int64 **)(a1 + 72);
  v5 = (__int64 *)*v4;
  v12 = (__int64 *)*v4;
  while ( v5 != v4 )
  {
    v6 = (__int128 *)v5[5];
    v7 = (__int128 *)v5[6];
    while ( v6 != v7 )
    {
      v11 = *v6;
      Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::TransitionDef>(
        v3,
        &v9,
        (unsigned __int16 *)&v11);
      if ( v9 )
        std::vector<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>::push_back((__int64)a2, &v9);
      if ( v10 )
        std::_Ref_count_base::_Decref(v10);
      ++v6;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned char const,std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>>>>,std::_Iterator_base0>::operator++(&v12);
    v5 = v12;
  }
  return a2;
}
