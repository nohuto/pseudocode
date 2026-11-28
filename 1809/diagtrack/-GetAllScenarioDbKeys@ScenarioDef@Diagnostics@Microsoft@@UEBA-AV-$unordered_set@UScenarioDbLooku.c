/*
 * XREFs of ?GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x18014F300
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?clear@?$list@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18001C9F4 (-clear@-$list@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair@Di.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??0?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@QEAA@XZ @ 0x18010B484 (--0-$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U-$hash@UScenarioDbLookupPair@Di.c)
 *     ??$emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18014AB20 (--$emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@-$_Hash@V-$_Uset_traits@UScenarioDbL.c)
 *     ??4?$insert_iterator@V?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@@std@@QEAAAEAV01@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18014ADD8 (--4-$insert_iterator@V-$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U-$hash@UScen.c)
 *     ?GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x18014B580 (-GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$unordered_set@USce.c)
 *     _lambda_ab8bae663dcf7bbb3897f873bb583a24_::operator() @ 0x18014EA58 (_lambda_ab8bae663dcf7bbb3897f873bb583a24_--operator().c)
 *     ?IsTracingActionType@ScenarioDbLookupPair@Diagnostics@Microsoft@@SA_NVScenarioDbObjectType@23@@Z @ 0x18014FB78 (-IsTracingActionType@ScenarioDbLookupPair@Diagnostics@Microsoft@@SA_NVScenarioDbObjectType@23@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::GetAllScenarioDbKeys(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // r14
  __int64 i; // rbx
  __int64 v7; // rax
  __int64 v8; // r14
  __int64 j; // rbx
  __int64 v10; // rax
  __int64 v11; // r14
  __int64 k; // rbx
  __int64 v13; // rax
  _QWORD *v14; // r14
  _QWORD *m; // rbx
  _WORD *v16; // r14
  _WORD *n; // rbx
  __int64 v18; // r8
  const char *v19; // r9
  _WORD *v20; // r14
  _WORD *ii; // rbx
  __int64 v22; // r8
  const char *v23; // r9
  __int64 v25; // [rsp+38h] [rbp-29h] BYREF
  __int64 v26; // [rsp+40h] [rbp-21h]
  _QWORD *v27; // [rsp+48h] [rbp-19h] BYREF
  std::_Ref_count_base *v28; // [rsp+50h] [rbp-11h]
  _BYTE v29[8]; // [rsp+58h] [rbp-9h] BYREF
  _QWORD *v30; // [rsp+60h] [rbp-1h] BYREF
  void *v31; // [rsp+70h] [rbp+Fh]
  __int128 v32; // [rsp+78h] [rbp+17h]
  __int64 v33; // [rsp+C8h] [rbp+67h] BYREF
  __int64 v34; // [rsp+D0h] [rbp+6Fh]

  v34 = a2;
  std::unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>::unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>((_QWORD *)a2);
  v4 = **(_QWORD **)(a2 + 8);
  v25 = a2;
  v26 = v4;
  v5 = *(_QWORD *)(a1 + 528);
  for ( i = *(_QWORD *)(a1 + 520); i != v5; i += 16LL )
    std::insert_iterator<std::unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>>::operator=(
      &v25,
      i);
  v7 = **(_QWORD **)(a2 + 8);
  v25 = a2;
  v26 = v7;
  v8 = *(_QWORD *)(a1 + 552);
  for ( j = *(_QWORD *)(a1 + 544); j != v8; j += 16LL )
    std::insert_iterator<std::unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>>::operator=(
      &v25,
      j);
  v10 = **(_QWORD **)(a2 + 8);
  v25 = a2;
  v26 = v10;
  v11 = *(_QWORD *)(a1 + 576);
  for ( k = *(_QWORD *)(a1 + 568); k != v11; k += 16LL )
    std::insert_iterator<std::unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>>::operator=(
      &v25,
      k);
  (*(void (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)a1 + 200LL))(a1, &v27);
  Microsoft::Diagnostics::ScenarioStateModelDef::GetAllStateModelDbKeys(v27, (__int64)v29);
  v13 = **(_QWORD **)(a2 + 8);
  v25 = a2;
  v26 = v13;
  v14 = v30;
  for ( m = (_QWORD *)*v30; m != v14; m = (_QWORD *)*m )
    std::insert_iterator<std::unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>>::operator=(
      &v25,
      (__int64)(m + 2));
  v33 = a2;
  v16 = *(_WORD **)(a1 + 552);
  for ( n = *(_WORD **)(a1 + 544); n != v16; n += 8 )
  {
    if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioDbLookupPair::IsTracingActionType((unsigned __int16)*n) )
      lambda_ab8bae663dcf7bbb3897f873bb583a24_::operator()(&v33, n, v18, v19);
  }
  v20 = *(_WORD **)(a1 + 576);
  for ( ii = *(_WORD **)(a1 + 568); ii != v20; ii += 8 )
  {
    if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioDbLookupPair::IsTracingActionType((unsigned __int16)*ii) )
      lambda_ab8bae663dcf7bbb3897f873bb583a24_::operator()(&v33, ii, v22, v23);
  }
  std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair const &>(
    a2,
    (__int64)&v25,
    (_OWORD *)(a1 + 504));
  if ( *(_WORD *)(a1 + 488) )
    std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair const &>(
      a2,
      (__int64)&v25,
      (_OWORD *)(a1 + 488));
  if ( v31 )
  {
    std::_Deallocate<16,0>(
      v31,
      (const struct std::nothrow_t *)((*((_QWORD *)&v32 + 1) - (_QWORD)v31) & 0xFFFFFFFFFFFFFFF8uLL));
    v31 = 0LL;
    v32 = 0LL;
  }
  std::list<Microsoft::Diagnostics::ScenarioDbLookupPair>::clear((__int64)&v30);
  std::_Deallocate<16,0>(v30, (const struct std::nothrow_t *)0x20);
  if ( v28 )
    std::_Ref_count_base::_Decref(v28);
  return a2;
}
