/*
 * XREFs of ?GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x18014B580
 * Callers:
 *     ?GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x18014F300 (-GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$unordered_set@UScenarioDbLooku.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?clear@?$list@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18001C9F4 (-clear@-$list@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair@Di.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??0?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@QEAA@XZ @ 0x18010B484 (--0-$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U-$hash@UScenarioDbLookupPair@Di.c)
 *     ??$GetScenarioObjectByHash@VTransitionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180149E18 (--$GetScenarioObjectByHash@VTransitionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostic.c)
 *     ??$emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18014AB20 (--$emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@-$_Hash@V-$_Uset_traits@UScenarioDbL.c)
 *     ??4?$insert_iterator@V?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@@std@@QEAAAEAV01@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18014ADD8 (--4-$insert_iterator@V-$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U-$hash@UScen.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ScenarioStateModelDef::GetAllStateModelDbKeys(_QWORD *a1, __int64 a2)
{
  unsigned int v4; // r15d
  __int64 v5; // rsi
  __int64 i; // rbx
  __int64 v7; // rsi
  __int64 j; // rbx
  __int64 *v9; // rdi
  __int64 v10; // rax
  __int128 *v11; // rsi
  __int128 *v12; // r12
  unsigned int v13; // r13d
  std::_Ref_count_base *v14; // rbx
  __int64 v15; // r15
  __int64 k; // rbx
  _QWORD *v17; // r15
  _QWORD *m; // rbx
  __int128 v20; // [rsp+38h] [rbp-89h]
  __int128 v21; // [rsp+38h] [rbp-89h]
  __int128 v22; // [rsp+38h] [rbp-89h]
  std::_Ref_count_base *v23[2]; // [rsp+48h] [rbp-79h] BYREF
  __int128 v24; // [rsp+58h] [rbp-69h] BYREF
  __int64 v25; // [rsp+68h] [rbp-59h] BYREF
  _QWORD *v26; // [rsp+70h] [rbp-51h] BYREF
  void *v27; // [rsp+80h] [rbp-41h]
  __int128 v28; // [rsp+88h] [rbp-39h]
  __int64 v29; // [rsp+A8h] [rbp-19h]
  _BYTE v30[16]; // [rsp+B0h] [rbp-11h] BYREF
  _BYTE v31[16]; // [rsp+C0h] [rbp-1h] BYREF
  _BYTE v32[72]; // [rsp+D0h] [rbp+Fh] BYREF
  __int64 v33; // [rsp+128h] [rbp+67h] BYREF
  __int64 v34; // [rsp+130h] [rbp+6Fh]

  v34 = a2;
  v29 = -2LL;
  std::unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>::unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>((_QWORD *)a2);
  v4 = 1;
  *(_QWORD *)&v20 = a2;
  *((_QWORD *)&v20 + 1) = **(_QWORD **)(a2 + 8);
  v5 = a1[4];
  *(_OWORD *)v23 = v20;
  for ( i = a1[3]; i != v5; i += 16LL )
    std::insert_iterator<std::unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>>::operator=(
      (__int64 *)v23,
      i);
  *(_QWORD *)&v21 = a2;
  *((_QWORD *)&v21 + 1) = **(_QWORD **)(a2 + 8);
  v7 = a1[7];
  *(_OWORD *)v23 = v21;
  for ( j = a1[6]; j != v7; j += 16LL )
    std::insert_iterator<std::unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>>::operator=(
      (__int64 *)v23,
      j);
  v9 = (__int64 *)a1[9];
  v10 = *v9;
  v33 = *v9;
  while ( (__int64 *)v10 != v9 )
  {
    v11 = *(__int128 **)(v10 + 40);
    v12 = *(__int128 **)(v10 + 48);
    while ( v11 != v12 )
    {
      v13 = v4;
      std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair const &>(
        a2,
        (__int64)v30,
        v11);
      v24 = *v11;
      Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::TransitionDef>(
        xmmword_180345070,
        v23,
        (unsigned __int16 *)&v24);
      v14 = v23[0];
      if ( v23[0] )
      {
        std::unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>::unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>(&v25);
        std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair const &>(
          (__int64)&v25,
          (__int64)v31,
          (std::_Ref_count_base *)((char *)v14 + 56));
        v15 = *((_QWORD *)v14 + 10);
        for ( k = *((_QWORD *)v14 + 9); k != v15; k += 24LL )
          std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair const &>(
            (__int64)&v25,
            (__int64)v32,
            (_OWORD *)(k + 8));
        *(_QWORD *)&v22 = a2;
        *((_QWORD *)&v22 + 1) = **(_QWORD **)(a2 + 8);
        v17 = v26;
        v24 = v22;
        for ( m = (_QWORD *)*v26; m != v17; m = (_QWORD *)*m )
          std::insert_iterator<std::unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>>::operator=(
            (__int64 *)&v24,
            (__int64)(m + 2));
        v4 = v13 & 0xFFFFFFFD;
        if ( v27 )
        {
          std::_Deallocate<16,0>(
            v27,
            (const struct std::nothrow_t *)((*((_QWORD *)&v28 + 1) - (_QWORD)v27) & 0xFFFFFFFFFFFFFFF8uLL));
          v27 = 0LL;
          v28 = 0LL;
        }
        std::list<Microsoft::Diagnostics::ScenarioDbLookupPair>::clear((__int64)&v26);
        std::_Deallocate<16,0>(v26, (const struct std::nothrow_t *)0x20);
      }
      if ( v23[1] )
        std::_Ref_count_base::_Decref(v23[1]);
      ++v11;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v33);
    v10 = v33;
  }
  return a2;
}
