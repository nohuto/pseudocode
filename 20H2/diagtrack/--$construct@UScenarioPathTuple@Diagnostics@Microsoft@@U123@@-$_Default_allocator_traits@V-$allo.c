/*
 * XREFs of ??$construct@UScenarioPathTuple@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@1@QEAUScenarioPathTuple@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x180130064
 * Callers:
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x18007CC30 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::ScenarioPathTuple>>::construct<Microsoft::Diagnostics::ScenarioPathTuple,Microsoft::Diagnostics::ScenarioPathTuple>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax

  *(_BYTE *)a2 = *(_BYTE *)a3;
  *(_BYTE *)(a2 + 1) = *(_BYTE *)(a3 + 1);
  result = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a3 + 8);
  *(_OWORD *)(a2 + 24) = *(_OWORD *)(a3 + 24);
  *(_QWORD *)(a3 + 24) = 0LL;
  *(_QWORD *)(a3 + 32) = 7LL;
  *(_WORD *)(a3 + 8) = 0;
  return result;
}
