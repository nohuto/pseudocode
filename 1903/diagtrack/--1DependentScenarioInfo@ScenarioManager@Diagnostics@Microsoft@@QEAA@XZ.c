/*
 * XREFs of ??1DependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010B144
 * Callers:
 *     ??1?$_Uninitialized_backout_al@PEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18010AC30 (--1-$_Uninitialized_backout_al@PEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@.c)
 *     ??1?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18010B0B4 (--1-$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V-$allocator@UDependen.c)
 *     ??1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18010B2B8 (--1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@5@AEAUScenarioStorageState@23@_N@Z @ 0x180115F48 (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioLoadCallback_::_1_::dtor$8 @ 0x180116D55 (_Microsoft--Diagnostics--ScenarioManager--ScenarioLoadCallback_--_1_--dtor$8.c)
 *     ?_Change_array@?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@_K1@Z @ 0x18011BE74 (-_Change_array@-$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V-$allocat.c)
 *     ?_Destroy@?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@0@Z @ 0x18011C1E4 (-_Destroy@-$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V-$allocator@UD.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800DDB80 (-erase@-$_Tree@V-$_Tmap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$shared_ptr@$$CBVI.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo::~DependentScenarioInfo(__int64 **this)
{
  void **v1; // rbx
  std::_Ref_count_base *v3; // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (void **)(this + 2);
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>::erase(
    this + 2,
    &v4,
    *this[2],
    this[2]);
  std::_Deallocate<16,0>(*v1, 0x40uLL);
  v3 = (std::_Ref_count_base *)this[1];
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
