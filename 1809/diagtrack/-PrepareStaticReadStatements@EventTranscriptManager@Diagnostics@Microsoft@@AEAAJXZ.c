/*
 * XREFs of ?PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020D960
 * Callers:
 *     ?FetchEventTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@JV?$allocator@J@std@@@5@@Z @ 0x1802094D0 (-FetchEventTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x18020976C (-FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?FetchTranscriptRecordPayload@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180209AD8 (-FetchTranscriptRecordPayload@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJJAEAV-$basic_st.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?FinalizeStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18020A8C4 (-FinalizeStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18020FB5C (-VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18020FBC8 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::PrepareStaticReadStatements(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  int ApiAvailable; // edi
  __int64 v3; // rdx
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifyReadApiAvailable(this);
  if ( ApiAvailable < 0 )
  {
    v3 = 3020LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)ApiAvailable);
    return (unsigned int)ApiAvailable;
  }
  if ( !*((_QWORD *)this + 229) || !*((_QWORD *)this + 230) || !*((_QWORD *)this + 231) )
  {
    Microsoft::Diagnostics::EventTranscriptManager::FinalizeStaticReadStatements(this);
    v5 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 7) + 928LL))(
           *((_QWORD *)this + 215),
           "SELECT payload FROM events_persisted WHERE rowid = ?1;",
           0xFFFFFFFFLL,
           (char *)this + 1832,
           0LL);
    ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v5);
    if ( ApiAvailable < 0 )
    {
      v3 = 3028LL;
      goto LABEL_3;
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 7) + 928LL))(
           *((_QWORD *)this + 215),
           "SELECT tag_id, tag_name, description FROM tag_descriptions WHERE locale_name = ?1 ORDER BY tag_name ASC;",
           0xFFFFFFFFLL,
           (char *)this + 1840,
           0LL);
    ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v6);
    if ( ApiAvailable < 0 )
    {
      v3 = 3029LL;
      goto LABEL_3;
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 7) + 928LL))(
           *((_QWORD *)this + 215),
           "SELECT tag_id FROM event_tags WHERE full_event_name_hash = ?1;",
           0xFFFFFFFFLL,
           (char *)this + 1848,
           0LL);
    ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v7);
    if ( ApiAvailable < 0 )
    {
      v3 = 3030LL;
      goto LABEL_3;
    }
  }
  v8 = Microsoft::Diagnostics::EventTranscriptManager::VerifyReadApiAvailable(this);
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xBDA,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
