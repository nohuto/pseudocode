/*
 * XREFs of ??1?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@QEAA@XZ @ 0x18010C6A8
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$30 @ 0x18010BFE9 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$30.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$31 @ 0x18010BFFC (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$31.c)
 *     _Microsoft::Diagnostics::ScenarioManager::FinishLoadingScenariosWithDependencies_::_1_::dtor$3 @ 0x18011113D (_Microsoft--Diagnostics--ScenarioManager--FinishLoadingScenariosWithDependencies_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ScenarioStorageSql::LoadSqlParseRequiredScenarioObjects_::_1_::dtor$1 @ 0x18013B291 (_Microsoft--Diagnostics--ScenarioStorageSql--LoadSqlParseRequiredScenarioObjects_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioStorageSql::NotifyNamespaceUnregistered_::_1_::dtor$1 @ 0x18013B665 (_Microsoft--Diagnostics--ScenarioStorageSql--NotifyNamespaceUnregistered_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioStorageSql::NotifyNamespaceUnregistered_::_1_::dtor$2 @ 0x18013B671 (_Microsoft--Diagnostics--ScenarioStorageSql--NotifyNamespaceUnregistered_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioStorageSql::RemoveScenarioByHash_::_1_::dtor$1 @ 0x18013C5AE (_Microsoft--Diagnostics--ScenarioStorageSql--RemoveScenarioByHash_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioStateModelDef::GetAllStateModelDbKeys_::_1_::dtor$0 @ 0x18014B7B3 (_Microsoft--Diagnostics--ScenarioStateModelDef--GetAllStateModelDbKeys_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioStateModelDef::GetAllStateModelDbKeys_::_1_::dtor$71 @ 0x18014B7E8 (_Microsoft--Diagnostics--ScenarioStateModelDef--GetAllStateModelDbKeys_--_1_--dtor$71.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ScenarioDef_::_1_::dtor$5 @ 0x18014E5D1 (_Microsoft--Diagnostics--ScenarioDef--ScenarioDef_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ScenarioDef::GetAllScenarioDbKeys_::_1_::dtor$0 @ 0x18014F54D (_Microsoft--Diagnostics--ScenarioDef--GetAllScenarioDbKeys_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioDef::GetAllScenarioDbKeys_::_1_::dtor$2 @ 0x18014F582 (_Microsoft--Diagnostics--ScenarioDef--GetAllScenarioDbKeys_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioDependencyResolver::Resolve_::_1_::dtor$0 @ 0x1801581B3 (_Microsoft--Diagnostics--ScenarioDependencyResolver--Resolve_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioDependencyResolver::ResolveHelper_::_1_::dtor$0 @ 0x180158630 (_Microsoft--Diagnostics--ScenarioDependencyResolver--ResolveHelper_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?clear@?$list@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18001C9F4 (-clear@-$list@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair@Di.c)
 */

void __fastcall std::unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>::~unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 24);
  if ( v2 )
  {
    std::_Deallocate<16,0>(
      v2,
      (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 40) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL));
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  std::list<Microsoft::Diagnostics::ScenarioDbLookupPair>::clear(a1 + 8);
  std::_Deallocate<16,0>(*(void **)(a1 + 8), (const struct std::nothrow_t *)0x20);
}
