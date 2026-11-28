/*
 * XREFs of ??1?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@JU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@QEAA@XZ @ 0x180152E00
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioDef::ParseEscalationActions_::_1_::dtor$9 @ 0x1802B2522 (_Microsoft--Diagnostics--ScenarioDef--ParseEscalationActions_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ParseFilters_::_1_::dtor$4 @ 0x1802B25B2 (_Microsoft--Diagnostics--ScenarioDef--ParseFilters_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$13 @ 0x1802B9E59 (_Microsoft--Diagnostics--UserManager--UserManager_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor$4 @ 0x1802BAC4C (_Microsoft--Diagnostics--SettingsManager--SettingsManager_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$40 @ 0x1802C6F60 (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$40.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::CacheProducerIds_::_1_::dtor$0 @ 0x1802C7459 (_Microsoft--Diagnostics--EventTranscriptManager--CacheProducerIds_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::map<std::wstring,long>::~map<std::wstring,long>(_QWORD *a1)
{
  return std::_Tree<std::_Tmap_traits<std::wstring,bool,std::less<void>,std::allocator<std::pair<std::wstring const,bool>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,bool,std::less<void>,std::allocator<std::pair<std::wstring const,bool>>,0>>(a1);
}
