/*
 * XREFs of ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000D0C4
 * Callers:
 *     ?FetchEventTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAHPEAK@Z @ 0x1800BB20C (-FetchEventTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAHPEAK@Z.c)
 *     ?FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAUtagUTC_EVENT_TAG_DESCRIPTION@@PEAK@Z @ 0x1800BB370 (-FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAUtagUTC_EVENT_TAG_DESCRIPTIO.c)
 *     ?FetchTranscriptRecordPayload@UtcApiManager@Diagnostics@Microsoft@@QEAAJHPEAPEAG@Z @ 0x1800BB628 (-FetchTranscriptRecordPayload@UtcApiManager@Diagnostics@Microsoft@@QEAAJHPEAPEAG@Z.c)
 *     ?FetchTranscriptRecordsPage2@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAHKHHHHPEAPEAUtagUTC_TRANSCRIPT_RECORD_V2@@PEAK@Z @ 0x1800BB764 (-FetchTranscriptRecordsPage2@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAHKHHHHPEAPEAUtagUT.c)
 *     ?FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAHKHHHHPEAPEAUtagUTC_TRANSCRIPT_RECORD@@PEAK@Z @ 0x1800BBAE4 (-FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAHKHHHHPEAPEAUtagUTC.c)
 *     ?GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEAPEAUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAK@Z @ 0x1800BC2AC (-GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEAPEAUtagDIAGTRACK_SCENARIO_IN.c)
 *     ?GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAPEAGPEAK@Z @ 0x1800BCC7C (-GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAPEAGPEAK@Z.c)
 *     ?GetKnownTraceList@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEAPEAUtagDIAGTRACK_TRACE_INFORMATION@@PEAK@Z @ 0x1800BD168 (-GetKnownTraceList@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEA.c)
 *     MIDL_user_allocate @ 0x18017CB60 (MIDL_user_allocate.c)
 *     ?FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z @ 0x1801F1980 (-FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__fastcall operator new[](size_t a1, const struct std::nothrow_t *a2)
{
  return operator new(a1, a2);
}
