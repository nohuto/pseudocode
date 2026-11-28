/*
 * XREFs of ??$construct@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@1@QEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x1800E0404
 * Callers:
 *     ??$_Uninitialized_move_al_unchecked@PEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@PEAU1234@00AEAV?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1800E0318 (--$_Uninitialized_move_al_unchecked@PEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Micros.c)
 *     ??$emplace_back@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x1800E0E78 (--$emplace_back@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@-$vector@UDepende.c)
 * Callees:
 *     ??0ScenarioParsingState@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x1800E251C (--0ScenarioParsingState@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>>::construct<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo,Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rax
  char result; // al

  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  v5 = *(_QWORD *)(a3 + 8);
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  *(_QWORD *)a2 = *(_QWORD *)a3;
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a3 + 8);
  Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState(a2 + 16, a3 + 16);
  *(_BYTE *)(a2 + 280) = *(_BYTE *)(a3 + 280);
  *(_BYTE *)(a2 + 281) = *(_BYTE *)(a3 + 281);
  *(_BYTE *)(a2 + 282) = *(_BYTE *)(a3 + 282);
  result = *(_BYTE *)(a3 + 283);
  *(_BYTE *)(a2 + 283) = result;
  return result;
}
