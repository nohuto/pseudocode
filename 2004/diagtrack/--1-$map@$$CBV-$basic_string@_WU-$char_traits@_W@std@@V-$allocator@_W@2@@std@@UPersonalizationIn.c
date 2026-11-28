/*
 * XREFs of ??1?$map@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18015B974
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$23 @ 0x1802BF4EF (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$23.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$42 @ 0x1802C6F92 (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$42.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::CacheCategoryIds_::_1_::dtor$0 @ 0x1802C734B (_Microsoft--Diagnostics--EventTranscriptManager--CacheCategoryIds_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::PrivacyEvents::PrivacyEvents_::_1_::dtor$1 @ 0x1802C87AD (_Microsoft--Diagnostics--PrivacyEvents--PrivacyEvents_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::map<std::wstring const,Microsoft::Diagnostics::PrivacyEvents::PersonalizationInformation>::~map<std::wstring const,Microsoft::Diagnostics::PrivacyEvents::PersonalizationInformation,std::less<void>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::PrivacyEvents::PersonalizationInformation>>>(
        _QWORD *a1)
{
  return std::_Tree<std::_Tmap_traits<std::wstring const,_GUID,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,_GUID>>,0>>::~_Tree<std::_Tmap_traits<std::wstring const,_GUID,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,_GUID>>,0>>(a1);
}
