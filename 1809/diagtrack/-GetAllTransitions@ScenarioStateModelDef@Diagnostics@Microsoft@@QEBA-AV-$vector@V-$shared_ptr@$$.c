/*
 * XREFs of ?GetAllTransitions@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18014B814
 * Callers:
 *     ?ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x1801237F4 (-ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_trait.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x1800F824C (--$_Emplace_reallocate@V-$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@-$vector@V.c)
 *     ??$GetScenarioObjectByHash@VTransitionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180149E18 (--$GetScenarioObjectByHash@VTransitionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostic.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ScenarioStateModelDef::GetAllTransitions(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::ScenarioObjectCache *v3; // r15
  __int64 *v4; // rbx
  __int64 v5; // rax
  __int128 *v6; // rsi
  __int128 *v7; // r14
  __int64 v8; // rdx
  std::_Ref_count_base *v10[2]; // [rsp+30h] [rbp-20h] BYREF
  __int128 v11; // [rsp+40h] [rbp-10h] BYREF
  __int64 v12; // [rsp+80h] [rbp+30h] BYREF
  __int64 v13; // [rsp+88h] [rbp+38h]

  v13 = a2;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v3 = xmmword_180345070;
  v4 = *(__int64 **)(a1 + 72);
  v5 = *v4;
  v12 = *v4;
  while ( (__int64 *)v5 != v4 )
  {
    v6 = *(__int128 **)(v5 + 40);
    v7 = *(__int128 **)(v5 + 48);
    while ( v6 != v7 )
    {
      v11 = *v6;
      Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::TransitionDef>(
        v3,
        v10,
        (unsigned __int16 *)&v11);
      if ( v10[0] )
      {
        v8 = *(_QWORD *)(a2 + 8);
        if ( *(_QWORD *)(a2 + 16) == v8 )
        {
          std::vector<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>(
            (char **)a2,
            (char *)v8,
            v10);
        }
        else
        {
          *(std::_Ref_count_base **)v8 = v10[0];
          *(std::_Ref_count_base **)(v8 + 8) = v10[1];
          *(_OWORD *)v10 = 0LL;
          *(_QWORD *)(a2 + 8) += 16LL;
        }
      }
      if ( v10[1] )
        std::_Ref_count_base::_Decref(v10[1]);
      ++v6;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v12);
    v5 = v12;
  }
  return a2;
}
