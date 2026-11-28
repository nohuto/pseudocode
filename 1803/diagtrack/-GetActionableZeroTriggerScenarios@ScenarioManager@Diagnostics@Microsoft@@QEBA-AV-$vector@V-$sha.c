/*
 * XREFs of ?GetActionableZeroTriggerScenarios@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1800E7310
 * Callers:
 *     ?FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800FAFD8 (-FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::Diagnostics::ScenarioManager::GetActionableZeroTriggerScenarios(__int64 a1, __int64 *a2)
{
  __int64 v3; // rsi
  __int64 v4; // rbx
  std::_Ref_count_base *v5; // rcx

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, __int64 *))(**(_QWORD **)(a1 + 664) + 24LL))(
         *(_QWORD *)(a1 + 664),
         a1 + 768,
         a2) < 0 )
  {
    v3 = a2[1];
    v4 = *a2;
    if ( *a2 != v3 )
    {
      do
      {
        v5 = *(std::_Ref_count_base **)(v4 + 8);
        if ( v5 )
          std::_Ref_count_base::_Decref(v5);
        v4 += 16LL;
      }
      while ( v4 != v3 );
      v4 = *a2;
    }
    a2[1] = v4;
  }
  return a2;
}
