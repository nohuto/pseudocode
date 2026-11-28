/*
 * XREFs of ?GetActionableZeroTriggerScenarios@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180111200
 * Callers:
 *     ?FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x180128F50 (-FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::Diagnostics::ScenarioManager::GetActionableZeroTriggerScenarios(__int64 a1, __int64 *a2)
{
  __int64 v3; // rsi
  __int64 i; // rdi
  std::_Ref_count_base *v5; // rcx

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, __int64 *))(**(_QWORD **)(a1 + 600) + 24LL))(
         *(_QWORD *)(a1 + 600),
         a1 + 704,
         a2) < 0 )
  {
    v3 = a2[1];
    for ( i = *a2; i != v3; i += 16LL )
    {
      v5 = *(std::_Ref_count_base **)(i + 8);
      if ( v5 )
        std::_Ref_count_base::_Decref(v5);
    }
    a2[1] = *a2;
  }
  return a2;
}
