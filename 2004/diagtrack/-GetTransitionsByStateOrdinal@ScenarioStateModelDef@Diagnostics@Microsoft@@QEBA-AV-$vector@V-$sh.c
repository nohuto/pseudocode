/*
 * XREFs of ?GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@E@Z @ 0x180081E20
 * Callers:
 *     ?GetTransitionDefFromPathTuple@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBAPEBVTransitionDef@23@AEBUScenarioPathTuple@23@@Z @ 0x1801FC6BC (-GetTransitionDefFromPathTuple@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBAPEBVTransitionDe.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x1800649FC (-_Tidy@-$vector@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$GetScenarioObjectByHash@VTransitionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180080850 (--$GetScenarioObjectByHash@VTransitionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostic.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x180083C18 (--$_Emplace_reallocate@V-$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@-$vector@V.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioStateModelDef::GetTransitionsByStateOrdinal(
        __int64 a1,
        _QWORD *a2,
        unsigned __int8 a3)
{
  std::_Ref_count_base **v4; // r14
  char *v5; // r15
  __int64 *v6; // rdx
  __int64 *v7; // rax
  __int64 *v8; // rcx
  __int128 *v9; // rbx
  __int128 *v10; // rbp
  std::_Ref_count_base **i; // rsi
  std::_Ref_count_base *v13[2]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v14; // [rsp+30h] [rbp-48h] BYREF
  __int128 v15; // [rsp+40h] [rbp-38h] BYREF
  std::_Ref_count_base **v16; // [rsp+50h] [rbp-28h]

  v15 = 0LL;
  v4 = 0LL;
  v16 = 0LL;
  v5 = (char *)xmmword_180382A90;
  v6 = *(__int64 **)(a1 + 72);
  v7 = v6;
  v8 = (__int64 *)v6[1];
  if ( *((_BYTE *)v8 + 25) )
    goto LABEL_18;
  do
  {
    if ( *((_BYTE *)v8 + 32) >= a3 )
    {
      v7 = v8;
      v8 = (__int64 *)*v8;
    }
    else
    {
      v8 = (__int64 *)v8[2];
    }
  }
  while ( !*((_BYTE *)v8 + 25) );
  if ( v7 == v6 || a3 < *((_BYTE *)v7 + 32) )
LABEL_18:
    v7 = v6;
  if ( v7 == v6 )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
  }
  else
  {
    v9 = (__int128 *)v7[5];
    v10 = (__int128 *)v7[6];
    for ( i = (std::_Ref_count_base **)*((_QWORD *)&v15 + 1); v9 != v10; ++v9 )
    {
      v14 = *v9;
      Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::TransitionDef>(
        v5,
        v13,
        (unsigned __int16 *)&v14);
      if ( v13[0] )
      {
        if ( v4 == i )
        {
          std::vector<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>(
            &v15,
            i,
            v13);
          v4 = v16;
          i = (std::_Ref_count_base **)*((_QWORD *)&v15 + 1);
        }
        else
        {
          *i = v13[0];
          i[1] = v13[1];
          *(_OWORD *)v13 = 0LL;
          i += 2;
          *((_QWORD *)&v15 + 1) = i;
        }
      }
      if ( v13[1] )
        std::_Ref_count_base::_Decref(v13[1]);
    }
    *a2 = v15;
    a2[1] = i;
    a2[2] = v4;
  }
  v16 = 0LL;
  v15 = 0LL;
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::_Tidy((__int64)&v15);
  return a2;
}
