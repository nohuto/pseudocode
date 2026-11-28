/*
 * XREFs of ?VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1801B3DD8
 * Callers:
 *     ?FetchEventTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJPEBGAEAV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x1801AE6B4 (-FetchEventTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJPEBGAEAV-$vector@JV-$allocato.c)
 *     ?FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJPEBGAEAV?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801AE8FC (-FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJPEBGAEAV-$vector@UTagDescript.c)
 *     ?FetchTranscriptRecordPayload@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801AEBFC (-FetchTranscriptRecordPayload@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJJAEAV-$basic_st.c)
 *     ?FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAJK_NJJJAEAV?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1801AEE00 (-FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_str.c)
 *     ?FetchTranscriptStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAJK_NPEAK22@Z @ 0x1801AF22C (-FetchTranscriptStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_string@GU.c)
 *     ?OpenReadAdpiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B05CC (-OpenReadAdpiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAJK_N@Z @ 0x1801B1220 (-PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV-$basic_s.c)
 *     ?PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B23C4 (-PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::VerifyReadApiAvailable(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  __int64 result; // rax
  __int64 v2; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = 0LL;
  if ( !*((_BYTE *)this + 1476) )
  {
    v2 = 2884LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x80070422LL);
    return 2147943458LL;
  }
  if ( *((_BYTE *)this + 1473) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB45,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000000ALL);
    return 2147483658LL;
  }
  if ( *((_BYTE *)this + 1474) )
  {
    v2 = 2886LL;
    goto LABEL_7;
  }
  return result;
}
