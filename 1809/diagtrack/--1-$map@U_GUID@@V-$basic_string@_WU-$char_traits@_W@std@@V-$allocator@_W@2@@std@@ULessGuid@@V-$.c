/*
 * XREFs of ??1?$map@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@@std@@QEAA@XZ @ 0x18010C490
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::DoCaptureState_::_1_::dtor$0 @ 0x1801106AB (_Microsoft--Diagnostics--ScenarioManager--DoCaptureState_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioIds_::_1_::dtor$1 @ 0x180132BFC (_Microsoft--Diagnostics--ScenariosSqliteTable--GetAllKnownScenarioIds_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportToEtw_::_1_::dtor$5 @ 0x180200A80 (_Microsoft--Diagnostics--UsageAnalyzer--LogScenarioReportToEtw_--_1_--dtor$5.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x18011CB44 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 */

void __fastcall std::map<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>>::~map<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>>(
        void **a1)
{
  std::_Tree<std::_Tmap_traits<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::clear();
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x50);
}
