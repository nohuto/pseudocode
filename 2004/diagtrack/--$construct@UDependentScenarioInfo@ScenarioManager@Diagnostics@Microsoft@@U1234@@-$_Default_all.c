/*
 * XREFs of ??$construct@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@1@QEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x1801E3B28
 * Callers:
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@5@AEAUScenarioStorageState@23@_N@Z @ 0x18002F300 (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ??$_Emplace_reallocate@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1801E30F4 (--$_Emplace_reallocate@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@-$vector@U.c)
 *     ?_Umove@?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@PEAU3456@00@Z @ 0x1801EB4F0 (-_Umove@-$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V-$allocator@UDep.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180055D50 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@QEAA@$$QEAV01@@Z @ 0x1801E3D34 (--0-$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$shared_ptr@$$CBVIScenarioSerializable@D.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>>::construct<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo,Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r8
  char result; // al

  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)a2,
    (_QWORD *)a3);
  std::map<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>>::map<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>>(
    a2 + 16,
    v5 + 16);
  *(_BYTE *)(a2 + 32) = *(_BYTE *)(a3 + 32);
  *(_BYTE *)(a2 + 33) = *(_BYTE *)(a3 + 33);
  *(_BYTE *)(a2 + 34) = *(_BYTE *)(a3 + 34);
  result = *(_BYTE *)(a3 + 35);
  *(_BYTE *)(a2 + 35) = result;
  return result;
}
