/*
 * XREFs of ?VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1802216C8
 * Callers:
 *     ?CancelFetchOperations@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802129E8 (-CancelFetchOperations@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@$$CBJ$0?0@gsl@@_NJJJAEAV?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180217EB8 (-FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_str.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18021B834 (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021CA6C (-PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV.c)
 *     ?PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@$$CBJ$0?0@gsl@@_N@Z @ 0x18021D840 (-PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV-$basic_s.c)
 *     ?PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18021F14C (-PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B1F9C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::VerifyReadApiAvailable(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  __int64 v2; // rdx
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 1714) )
  {
    v2 = 3823LL;
LABEL_3:
    v3 = -2147023838;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)v3);
    return v3;
  }
  if ( !(unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 80) )
  {
    v2 = 3826LL;
    goto LABEL_3;
  }
  if ( *((_BYTE *)this + 1712) )
  {
    v3 = -2147483638;
    v2 = 3828LL;
    goto LABEL_4;
  }
  return 0LL;
}
