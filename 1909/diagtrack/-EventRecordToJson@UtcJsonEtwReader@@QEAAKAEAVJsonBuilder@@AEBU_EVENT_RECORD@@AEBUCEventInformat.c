/*
 * XREFs of ?EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@3AEAV?$unique_ptr@UProcessKey@@U?$default_delete@UProcessKey@@@std@@@8@PEAUAggregateEventMetadata@Diagnostics@Microsoft@@PEAUViewingMetadata@Diagnostics@Microsoft@@@Z @ 0x180026B68
 * Callers:
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@_N@Z @ 0x1801CC010 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ?IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800FDAA8 (-IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x1801FBFA8 (-EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AE.c)
 */

unsigned int __fastcall UtcJsonEtwReader::EventRecordToJson(
        JsonEventReaderCEventInformation *this,
        struct JsonBuilder *a2,
        struct _EVENT_RECORD *a3,
        struct Performance::TdhTools::CEventInformation *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  unsigned int result; // eax
  const char *v14; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    *((_QWORD *)this + 42) = a5;
    *((_QWORD *)this + 43) = a7;
    *((_QWORD *)this + 44) = a6;
    *((_QWORD *)this + 47) = a8;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180386420, 0LL, 0LL)
      && Microsoft::Diagnostics::EventTranscriptManager::IsEtmEnabledInRegistry(xmmword_180386400) )
    {
      *((_QWORD *)this + 48) = a9;
    }
    else
    {
      *((_QWORD *)this + 48) = 0LL;
    }
    result = JsonEventReaderCEventInformation::EventRecordToJson(this, a2, a3, a4);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(
             retaddr,
             (void *)0x5E,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
             v14);
  }
  return result;
}
