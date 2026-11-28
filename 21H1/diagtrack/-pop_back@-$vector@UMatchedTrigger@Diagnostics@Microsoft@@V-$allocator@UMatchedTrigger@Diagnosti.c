/*
 * XREFs of ?pop_back@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18009555C
 * Callers:
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x180095590 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::MatchedTrigger>::pop_back(__int64 a1)
{
  __int64 v1; // rax
  std::_Ref_count_base *v3; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(std::_Ref_count_base **)(v1 - 16);
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
    v1 = *(_QWORD *)(a1 + 8);
  }
  result = v1 - 24;
  *(_QWORD *)(a1 + 8) = result;
  return result;
}
