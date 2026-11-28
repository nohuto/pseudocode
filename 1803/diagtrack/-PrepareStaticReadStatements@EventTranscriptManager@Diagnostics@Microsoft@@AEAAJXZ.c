/*
 * XREFs of ?PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B23C4
 * Callers:
 *     ?FetchEventTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJPEBGAEAV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x1801AE6B4 (-FetchEventTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJPEBGAEAV-$vector@JV-$allocato.c)
 *     ?FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJPEBGAEAV?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801AE8FC (-FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJPEBGAEAV-$vector@UTagDescript.c)
 *     ?FetchTranscriptRecordPayload@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801AEBFC (-FetchTranscriptRecordPayload@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJJAEAV-$basic_st.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?FinalizeStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AF85C (-FinalizeStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OpenReadAdpiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B05CC (-OpenReadAdpiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1801B3DD8 (-VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x1801B3E48 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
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
    v3 = 2799LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)ApiAvailable);
    return (unsigned int)ApiAvailable;
  }
  ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::OpenReadAdpiConnection(this);
  if ( ApiAvailable < 0 )
  {
    v3 = 2800LL;
    goto LABEL_3;
  }
  if ( !*((_QWORD *)this + 216) || !*((_QWORD *)this + 217) || !*((_QWORD *)this + 218) )
  {
    Microsoft::Diagnostics::EventTranscriptManager::FinalizeStaticReadStatements(this);
    v5 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 6) + 928LL))(
           *((_QWORD *)this + 212),
           "SELECT payload FROM events_persisted WHERE rowid = ?1;",
           0xFFFFFFFFLL,
           (char *)this + 1728,
           0LL);
    ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v5);
    if ( ApiAvailable < 0 )
    {
      v3 = 2808LL;
      goto LABEL_3;
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 6) + 928LL))(
           *((_QWORD *)this + 212),
           "SELECT tag_id, tag_name, description FROM tag_descriptions WHERE locale_name = ?1 ORDER BY tag_name ASC;",
           0xFFFFFFFFLL,
           (char *)this + 1736,
           0LL);
    ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v6);
    if ( ApiAvailable < 0 )
    {
      v3 = 2809LL;
      goto LABEL_3;
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 6) + 928LL))(
           *((_QWORD *)this + 212),
           "SELECT tag_id FROM event_tags WHERE full_event_name_hash = ?1;",
           0xFFFFFFFFLL,
           (char *)this + 1744,
           0LL);
    ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v7);
    if ( ApiAvailable < 0 )
    {
      v3 = 2810LL;
      goto LABEL_3;
    }
  }
  v8 = Microsoft::Diagnostics::EventTranscriptManager::VerifyReadApiAvailable(this);
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xAFE,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
