/*
 * XREFs of ?IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800FDAA8
 * Callers:
 *     ?EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@3AEAV?$unique_ptr@UProcessKey@@U?$default_delete@UProcessKey@@@std@@@8@PEAUAggregateEventMetadata@Diagnostics@Microsoft@@PEAUViewingMetadata@Diagnostics@Microsoft@@@Z @ 0x180026B68 (-EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformat.c)
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1800FB810 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?WmiBinaryPathEventHandler@ETWConsumer@Diagnostics@Microsoft@@SAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801BBC50 (-WmiBinaryPathEventHandler@ETWConsumer@Diagnostics@Microsoft@@SAXAEBU_GUID@@V-$basic_string_view.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B93FC (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::EventTranscriptManager::IsEtmEnabledInRegistry(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  return (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 80) != 0;
}
