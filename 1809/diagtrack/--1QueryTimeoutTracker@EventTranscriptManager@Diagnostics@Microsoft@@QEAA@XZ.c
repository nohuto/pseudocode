/*
 * XREFs of ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18020691C
 * Callers:
 *     ?FetchEventTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@JV?$allocator@J@std@@@5@@Z @ 0x1802094D0 (-FetchEventTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchEventTags_::_1_::dtor$1 @ 0x18020973F (_Microsoft--Diagnostics--EventTranscriptManager--FetchEventTags_--_1_--dtor$1.c)
 *     ?FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x18020976C (-FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchKnownTags_::_1_::dtor$1 @ 0x180209A93 (_Microsoft--Diagnostics--EventTranscriptManager--FetchKnownTags_--_1_--dtor$1.c)
 *     ?FetchTranscriptRecordPayload@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180209AD8 (-FetchTranscriptRecordPayload@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJJAEAV-$basic_st.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordPayload_::_1_::dtor$1 @ 0x180209D29 (_Microsoft--Diagnostics--EventTranscriptManager--FetchTranscriptRecordPayload_--_1_--dtor$1.c)
 *     ?FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@$$CBJ$0?0@gsl@@_NJJJAEAV?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180209D48 (-FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_str.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordsPage_::_1_::dtor$1 @ 0x18020A1B5 (_Microsoft--Diagnostics--EventTranscriptManager--FetchTranscriptRecordsPage_--_1_--dtor$1.c)
 *     ?FetchTranscriptStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@$$CBJ$0?0@gsl@@_NPEAKPEAJ5@Z @ 0x18020A1EC (-FetchTranscriptStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_string@_W.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptStats_::_1_::dtor$1 @ 0x18020A41B (_Microsoft--Diagnostics--EventTranscriptManager--FetchTranscriptStats_--_1_--dtor$1.c)
 * Callees:
 *     ?ReportQueryTimedOut@EventTranscriptManager@Diagnostics@Microsoft@@AEBAX_N_KVQueryKind@EnumDetails@23@0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K0@Z @ 0x18020E6E4 (-ReportQueryTimedOut@EventTranscriptManager@Diagnostics@Microsoft@@AEBAX_N_KVQueryKind@EnumDetai.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker(
        Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *this)
{
  int v2; // ecx
  ULONGLONG v3; // r8
  ULONGLONG v4; // rdx
  __int128 v5; // [rsp+50h] [rbp-18h] BYREF
  ULONGLONG UnbiasedTime; // [rsp+70h] [rbp+8h] BYREF

  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  v3 = UnbiasedTime / 0x2710 - *((_QWORD *)this + 5);
  v4 = *(unsigned int *)(*(_QWORD *)this + 8LL);
  if ( v3 > v4 )
  {
    v5 = *((_OWORD *)this + 1);
    LOBYTE(v4) = *((_BYTE *)this + 48);
    Microsoft::Diagnostics::EventTranscriptManager::ReportQueryTimedOut(
      v2,
      v4,
      v3,
      *((unsigned __int16 *)this + 4),
      *((_BYTE *)this + 10),
      (__int64)&v5,
      *((_DWORD *)this + 8),
      *((_BYTE *)this + 36));
  }
}
