/*
 * XREFs of ?GetTransitionFilters@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@XZ @ 0x18015C4E4
 * Callers:
 *     ?BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011FDD4 (-BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18013BB90 (--$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@M.c)
 *     ??$_Emplace_reallocate@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@1@QEAU21@$$QEAU21@@Z @ 0x18015AC68 (--$_Emplace_reallocate@U-$pair@_NV-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TransitionDef::GetTransitionFilters(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::ScenarioObjectCache *v3; // r13
  _BYTE *v4; // rdi
  _BYTE *v5; // r15
  __int128 *v6; // r14
  __int64 *v7; // rax
  __int64 v8; // r12
  volatile signed __int32 *v9; // rsi
  char v10; // al
  __int64 v11; // rdx
  std::_Ref_count_base *v12; // rcx
  __int128 v14; // [rsp+30h] [rbp-50h] BYREF
  __int64 v15; // [rsp+40h] [rbp-40h] BYREF
  std::_Ref_count_base *v16; // [rsp+48h] [rbp-38h]
  __int128 v17; // [rsp+50h] [rbp-30h]
  _BYTE v18[8]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v19; // [rsp+68h] [rbp-18h]
  std::_Ref_count_base *v20; // [rsp+70h] [rbp-10h]

  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v3 = (Microsoft::Diagnostics::ScenarioObjectCache *)*((_QWORD *)&xmmword_180381350 + 1);
  v4 = *(_BYTE **)(a1 + 72);
  v5 = *(_BYTE **)(a1 + 80);
  if ( v4 != v5 )
  {
    v17 = 0LL;
    v6 = (__int128 *)(v4 + 8);
    do
    {
      v14 = *v6;
      v7 = Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::IFilterDef>(
             v3,
             &v15,
             (unsigned __int16 *)&v14);
      v8 = *v7;
      v9 = (volatile signed __int32 *)v7[1];
      if ( v9 )
      {
        _InterlockedIncrement(v9 + 2);
        v9 = (volatile signed __int32 *)v7[1];
      }
      if ( v16 )
        std::_Ref_count_base::_Decref(v16);
      v10 = *v4;
      v18[0] = *v4;
      v19 = v8;
      v20 = (std::_Ref_count_base *)v9;
      v11 = *(_QWORD *)(a2 + 8);
      if ( *(_QWORD *)(a2 + 16) == v11 )
      {
        std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>::_Emplace_reallocate<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>(
          (char **)a2,
          (char *)v11,
          (__int64)v18);
        v12 = v20;
      }
      else
      {
        *(_BYTE *)v11 = v10;
        *(_QWORD *)(v11 + 8) = v8;
        *(_QWORD *)(v11 + 16) = v9;
        v12 = 0LL;
        v20 = 0LL;
        *(_QWORD *)(a2 + 8) += 24LL;
      }
      if ( v12 )
        std::_Ref_count_base::_Decref(v12);
      v4 += 24;
      v6 = (__int128 *)((char *)v6 + 24);
    }
    while ( v4 != v5 );
  }
  return a2;
}
