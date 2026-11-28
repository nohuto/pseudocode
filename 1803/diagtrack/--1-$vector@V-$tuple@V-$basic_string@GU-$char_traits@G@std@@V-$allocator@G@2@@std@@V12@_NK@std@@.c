/*
 * XREFs of ??1?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@2@@std@@QEAA@XZ @ 0x180034A2C
 * Callers:
 *     UtcSysprepGeneralize$dtor$19 @ 0x180038BF3 (UtcSysprepGeneralize$dtor$19.c)
 *     ?FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAUtagUTC_EVENT_TAG_DESCRIPTION@@PEAK@Z @ 0x1800BB370 (-FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAUtagUTC_EVENT_TAG_DESCRIPTIO.c)
 *     _Microsoft::Diagnostics::UtcApiManager::FetchKnownTags_::_1_::dtor$0 @ 0x1800BB61B (_Microsoft--Diagnostics--UtcApiManager--FetchKnownTags_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::~vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>()
{
  return std::vector<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>::_Tidy();
}
