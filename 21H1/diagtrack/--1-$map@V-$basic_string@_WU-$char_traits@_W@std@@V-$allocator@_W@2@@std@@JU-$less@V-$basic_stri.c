/*
 * XREFs of ??1?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@JU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@QEAA@XZ @ 0x180159570
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioDef::ParseEscalationActions_::_1_::dtor$9 @ 0x1802AA704 (_Microsoft--Diagnostics--ScenarioDef--ParseEscalationActions_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ParseFilters_::_1_::dtor$4 @ 0x1802AA944 (_Microsoft--Diagnostics--ScenarioDef--ParseFilters_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$13 @ 0x1802B90EF (_Microsoft--Diagnostics--UserManager--UserManager_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor$4 @ 0x1802B9E7B (_Microsoft--Diagnostics--SettingsManager--SettingsManager_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$40 @ 0x1802C5830 (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$40.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::CacheProducerIds_::_1_::dtor$0 @ 0x1802C5D29 (_Microsoft--Diagnostics--EventTranscriptManager--CacheProducerIds_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::map<std::wstring,long>::~map<std::wstring,long>(_QWORD *a1)
{
  return std::_Tree<std::_Tmap_traits<std::wstring,bool,std::less<void>,std::allocator<std::pair<std::wstring const,bool>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,bool,std::less<void>,std::allocator<std::pair<std::wstring const,bool>>,0>>(a1);
}
