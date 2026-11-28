/*
 * XREFs of _lambda_36ca87fc392c755c785ae8c1d0060693_::operator() @ 0x180026C18
 * Callers:
 *     ?GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x180027E00 (-GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$unordered_set@UScenarioDbLooku.c)
 * Callees:
 *     ??$GetScenarioObjectByHash@VToggleTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVToggleTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180025B8C (--$GetScenarioObjectByHash@VToggleTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Dia.c)
 *     ??$_Insert@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@AEA_K@?$list@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@AEA_K@Z @ 0x180026B74 (--$_Insert@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@AEA_K@-$list@UScenarioDbLookupPair@Di.c)
 *     ??$_Insert_unverified@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@$$QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x180029ED0 (--$_Insert_unverified@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$_List_unchecked_const_iter.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180048578 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$GetScenarioObjectByHash@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVGetShutdownTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18011DA2C (--$GetScenarioObjectByHash@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCach.c)
 */

__int64 __fastcall lambda_36ca87fc392c755c785ae8c1d0060693_::operator()(
        __int64 *a1,
        _WORD *a2,
        __int64 a3,
        const char *a4)
{
  bool v4; // zf
  __int64 v6; // rax
  _QWORD *ShutdownTraceAction; // rax
  std::_Ref_count_base *v8; // rcx
  __int64 v9; // rdi
  std::_Ref_count_base *v11[2]; // [rsp+20h] [rbp-20h] BYREF
  __int128 v12; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  __int16 v14; // [rsp+58h] [rbp+18h] BYREF
  __int64 v15; // [rsp+60h] [rbp+20h] BYREF

  v4 = *a2 == 34;
  v14 = 43;
  if ( v4 )
    goto LABEL_4;
  switch ( *a2 )
  {
    case 0x26:
      v12 = *(_OWORD *)a2;
      v6 = *(_QWORD *)(*Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ToggleTraceActionDef>(
                          xmmword_180382A90,
                          v11,
                          (unsigned __int16 *)&v12)
                     + 120LL);
LABEL_6:
      v8 = v11[1];
      goto LABEL_7;
    case 0x1E:
      v12 = *(_OWORD *)a2;
      v6 = *(_QWORD *)(*Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ToggleTraceActionDef>(
                          xmmword_180382A90,
                          v11,
                          (unsigned __int16 *)&v12)
                     + 112LL);
      goto LABEL_6;
    case 0x1B:
    case 0x28:
LABEL_4:
      v12 = *(_OWORD *)a2;
      ShutdownTraceAction = Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ToggleTraceActionDef>(
                              xmmword_180382A90,
                              v11,
                              (unsigned __int16 *)&v12);
LABEL_5:
      v6 = *(_QWORD *)(*ShutdownTraceAction + 104LL);
      goto LABEL_6;
    case 0x16:
      v12 = *(_OWORD *)a2;
      ShutdownTraceAction = (_QWORD *)Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::GetShutdownTraceActionDef>(xmmword_180382A90);
      goto LABEL_5;
  }
  if ( *a2 != 46 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x6AB,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
      a4);
    __debugbreak();
  }
  *(_OWORD *)v11 = *(_OWORD *)a2;
  v6 = *(_QWORD *)(*Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ToggleTraceActionDef>(
                      xmmword_180382A90,
                      &v12,
                      (unsigned __int16 *)v11)
                 + 104LL);
  v8 = (std::_Ref_count_base *)*((_QWORD *)&v12 + 1);
LABEL_7:
  v15 = v6;
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  v9 = *a1;
  std::list<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Insert<Microsoft::Diagnostics::ScenarioDbObjectType &,unsigned __int64 &>(
    v9 + 8,
    **(_QWORD **)(v9 + 8),
    &v14,
    &v15);
  return std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::_Insert_unverified<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ScenarioDbLookupPair>>,std::_Iterator_base0>>(
           v9,
           &v12,
           **(_QWORD **)(v9 + 8) + 16LL);
}
