/*
 * XREFs of ??1?$vector@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@2@@std@@QEAA@XZ @ 0x180040D04
 * Callers:
 *     UtcSysprepGeneralize$dtor$9 @ 0x180046912 (UtcSysprepGeneralize$dtor$9.c)
 *     ?FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAUtagUTC_EVENT_TAG_DESCRIPTION@@PEAK@Z @ 0x1800E093C (-FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAUtagUTC_EVENT_TAG_DESCRIPTI.c)
 *     _Microsoft::Diagnostics::UtcApiManager::FetchKnownTags_::_1_::dtor$0 @ 0x1800E0C82 (_Microsoft--Diagnostics--UtcApiManager--FetchKnownTags_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::~vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>()
{
  return std::vector<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>::_Tidy();
}
