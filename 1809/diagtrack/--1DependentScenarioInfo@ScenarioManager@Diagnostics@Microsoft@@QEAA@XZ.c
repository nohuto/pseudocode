/*
 * XREFs of ??1DependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010C798
 * Callers:
 *     ??1?$_Uninitialized_backout_al@PEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18010C358 (--1-$_Uninitialized_backout_al@PEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@.c)
 *     ?_Tidy@?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18010C708 (-_Tidy@-$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V-$allocator@UDepe.c)
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@5@AEAUScenarioStorageState@23@_N@Z @ 0x1801165A0 (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioLoadCallback_::_1_::dtor$8 @ 0x1801173AB (_Microsoft--Diagnostics--ScenarioManager--ScenarioLoadCallback_--_1_--dtor$8.c)
 *     ?_Change_array@?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@_K1@Z @ 0x18011C040 (-_Change_array@-$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V-$allocat.c)
 *     ?_Destroy@?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@0@Z @ 0x18011C3B0 (-_Destroy@-$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V-$allocator@UD.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x180094C88 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo::~DependentScenarioInfo(__int64 **this)
{
  void **v1; // rbx
  std::_Ref_count_base *v3; // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (void **)(this + 2);
  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>>,0>>::erase(
    this + 2,
    &v4,
    *this[2],
    this[2]);
  std::_Deallocate<16,0>(*v1, (const struct std::nothrow_t *)0x40);
  v3 = (std::_Ref_count_base *)this[1];
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
