/*
 * XREFs of ?GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@E@Z @ 0x18014C09C
 * Callers:
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x18011F238 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 *     ?BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011FA44 (-BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft.c)
 *     ?UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011FD04 (-UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetTransitionDefFromPathTuple@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBAPEBVTransitionDef@23@AEBUScenarioPathTuple@23@@Z @ 0x18014BFC8 (-GetTransitionDefFromPathTuple@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBAPEBVTransitionDe.c)
 *     ?IsSourceTrigger@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x18014C1E4 (-IsSourceTrigger@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x1800F981C (--$_Emplace_reallocate@V-$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@-$vector@V.c)
 *     ??$GetScenarioObjectByHash@VTransitionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18014A1E8 (--$GetScenarioObjectByHash@VTransitionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostic.c)
 *     ??$_Lbound@E@?$_Tree@V?$_Tmap_traits@EV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@AEBE@Z @ 0x18014AF3C (--$_Lbound@E@-$_Tree@V-$_Tmap_traits@EV-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioStateModelDef::GetTransitionsByStateOrdinal(
        __int64 a1,
        _QWORD *a2,
        char a3)
{
  Microsoft::Diagnostics::ScenarioObjectCache *v4; // r15
  __int64 *v5; // rax
  __int64 **v6; // r9
  __int64 v7; // r10
  unsigned __int8 v8; // r11
  __int128 *v9; // rsi
  __int128 *v10; // r14
  __int64 v11; // rdi
  std::_Ref_count_base *v13[2]; // [rsp+28h] [rbp-48h] BYREF
  __int128 v14; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+50h] [rbp-20h] BYREF
  __int128 v16; // [rsp+58h] [rbp-18h]
  char v17; // [rsp+A0h] [rbp+30h] BYREF

  v17 = a3;
  v15 = 0LL;
  v16 = 0LL;
  v4 = (Microsoft::Diagnostics::ScenarioObjectCache *)*((_QWORD *)&xmmword_180386460 + 1);
  v5 = std::_Tree<std::_Tmap_traits<unsigned char,std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>,std::less<unsigned char>,std::allocator<std::pair<unsigned char const,std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>>>,0>>::_Lbound<unsigned char>(
         (__int64 *)(a1 + 72),
         &v17);
  if ( v5 == *v6 || v8 < *((_BYTE *)v5 + 32) )
    v5 = *v6;
  if ( v5 == *v6 )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
  }
  else
  {
    v9 = (__int128 *)v5[5];
    v10 = (__int128 *)v5[6];
    v11 = v16;
    if ( v9 != v10 )
    {
      do
      {
        v14 = *v9;
        Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::TransitionDef>(
          v4,
          v13,
          (unsigned __int16 *)&v14);
        if ( v13[0] )
        {
          if ( *((_QWORD *)&v16 + 1) == v11 )
          {
            std::vector<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>(
              &v15,
              (_QWORD *)v11,
              v13);
            v11 = v16;
          }
          else
          {
            *(std::_Ref_count_base **)v11 = v13[0];
            *(std::_Ref_count_base **)(v11 + 8) = v13[1];
            *(_OWORD *)v13 = 0LL;
            v11 += 16LL;
            *(_QWORD *)&v16 = v11;
          }
        }
        if ( v13[1] )
          std::_Ref_count_base::_Decref(v13[1]);
        ++v9;
      }
      while ( v9 != v10 );
      v7 = v15;
    }
    *a2 = v7;
    a2[1] = v11;
    a2[2] = *((_QWORD *)&v16 + 1);
  }
  return a2;
}
