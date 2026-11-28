/*
 * XREFs of _lambda_ab8bae663dcf7bbb3897f873bb583a24_::operator() @ 0x18014EA58
 * Callers:
 *     ?GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x18014F300 (-GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$unordered_set@UScenarioDbLooku.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$GetScenarioObjectByHash@VToggleTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVToggleTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180137DD4 (--$GetScenarioObjectByHash@VToggleTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Dia.c)
 *     ??$emplace@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@AEA_K@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@AEA_K@Z @ 0x18014E1A4 (--$emplace@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@AEA_K@-$_Hash@V-$_Uset_traits@UScenar.c)
 */

__int64 __fastcall lambda_ab8bae663dcf7bbb3897f873bb583a24_::operator()(
        __int64 *a1,
        _WORD *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rax
  std::_Ref_count_base *v6; // rcx
  __int16 v7; // ax
  __int64 v8; // rcx
  std::_Ref_count_base *v10[2]; // [rsp+20h] [rbp-20h] BYREF
  __int128 v11; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  __int16 v13; // [rsp+58h] [rbp+18h] BYREF
  __int64 v14; // [rsp+60h] [rbp+20h] BYREF

  if ( *a2 == 22 )
    goto LABEL_15;
  if ( *a2 != 26 )
  {
    if ( *a2 == 29 )
    {
      v11 = *(_OWORD *)a2;
      v5 = *(_QWORD *)(*Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ToggleTraceActionDef>(
                          xmmword_180345070,
                          v10,
                          (unsigned __int16 *)&v11)
                     + 112LL);
      goto LABEL_16;
    }
    if ( *a2 != 33 )
    {
      if ( *a2 != 37 )
      {
        if ( *a2 != 39 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            1629LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            a4);
          __debugbreak();
        }
        *(_OWORD *)v10 = *(_OWORD *)a2;
        v5 = *(_QWORD *)(*Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ToggleTraceActionDef>(
                            xmmword_180345070,
                            &v11,
                            (unsigned __int16 *)v10)
                       + 104LL);
        v6 = (std::_Ref_count_base *)*((_QWORD *)&v11 + 1);
        goto LABEL_17;
      }
      v11 = *(_OWORD *)a2;
      v5 = *(_QWORD *)(*Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ToggleTraceActionDef>(
                          xmmword_180345070,
                          v10,
                          (unsigned __int16 *)&v11)
                     + 120LL);
LABEL_16:
      v6 = v10[1];
LABEL_17:
      v14 = v5;
      if ( v6 )
        std::_Ref_count_base::_Decref(v6);
      v7 = 42;
      goto LABEL_20;
    }
LABEL_15:
    v11 = *(_OWORD *)a2;
    v5 = *(_QWORD *)(*Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ToggleTraceActionDef>(
                        xmmword_180345070,
                        v10,
                        (unsigned __int16 *)&v11)
                   + 104LL);
    goto LABEL_16;
  }
  v11 = *(_OWORD *)a2;
  v14 = *(_QWORD *)(*Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ToggleTraceActionDef>(
                       xmmword_180345070,
                       v10,
                       (unsigned __int16 *)&v11)
                  + 104LL);
  if ( v10[1] )
    std::_Ref_count_base::_Decref(v10[1]);
  v7 = 43;
LABEL_20:
  v8 = *a1;
  v13 = v7;
  return std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbObjectType &,unsigned __int64 &>(
           v8,
           (__int64)&v11,
           &v13,
           &v14);
}
