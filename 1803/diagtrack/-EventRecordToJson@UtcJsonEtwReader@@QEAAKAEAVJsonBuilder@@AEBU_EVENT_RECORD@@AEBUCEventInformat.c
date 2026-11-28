/*
 * XREFs of ?EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@PEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAVEventSignatureBuilder@89@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@5AEAV?$unique_ptr@UProcessKey@@U?$default_delete@UProcessKey@@@std@@@std@@PEAUAggregateEventMetadata@89@@Z @ 0x180168D28
 * Callers:
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@PEAVAsimovSyntheticEvent@23@PEAVEventSignatureBuilder@23@_N@Z @ 0x18017169C (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ?EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x180198068 (-EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AE.c)
 */

unsigned int __fastcall UtcJsonEtwReader::EventRecordToJson(
        JsonEventReaderCEventInformation *a1,
        struct JsonBuilder *a2,
        const struct _EVENT_RECORD *a3,
        const struct Performance::TdhTools::CEventInformation *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  unsigned int result; // eax
  const char *v11; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    *((_QWORD *)a1 + 45) = a5;
    *((_QWORD *)a1 + 46) = a6;
    *((_QWORD *)a1 + 47) = a7;
    *((_QWORD *)a1 + 48) = a9;
    *((_QWORD *)a1 + 49) = a8;
    *((_QWORD *)a1 + 51) = a10;
    result = JsonEventReaderCEventInformation::EventRecordToJson(a1, a2, a3, a4);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(
             retaddr,
             (void *)0x46,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
             v11);
  }
  return result;
}
