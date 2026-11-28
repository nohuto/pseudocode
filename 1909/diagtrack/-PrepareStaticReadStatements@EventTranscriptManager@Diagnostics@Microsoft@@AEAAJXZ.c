/*
 * XREFs of ?PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18022400C
 * Callers:
 *     ?FetchEventTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@JV?$allocator@J@std@@@5@@Z @ 0x18021BAB4 (-FetchEventTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x18021C558 (-FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?FetchTranscriptRecordPayload@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021CA10 (-FetchTranscriptRecordPayload@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJJAEAV-$basic_st.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?FinalizeStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021DED8 (-FinalizeStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x180226588 (-VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z @ 0x1802265F4 (-VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::PrepareStaticReadStatements(struct sqlite3 **this)
{
  int ApiAvailable; // eax
  const char *v3; // r9
  unsigned int v4; // edi
  int v6; // eax
  int v7; // eax
  unsigned int v8; // edi
  int v9; // eax
  int v10; // eax
  unsigned int v11; // edi
  int v12; // eax
  int v13; // eax
  unsigned int v14; // edi
  int v15; // eax
  unsigned int v16; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifyReadApiAvailable((Microsoft::Diagnostics::EventTranscriptManager *)this);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE75,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v3);
  }
  v4 = ApiAvailable;
  if ( ApiAvailable < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE65,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)ApiAvailable);
    return v4;
  }
  if ( this[259] && this[260] && this[261] )
    goto LABEL_13;
  Microsoft::Diagnostics::EventTranscriptManager::FinalizeStaticReadStatements((Microsoft::Diagnostics::EventTranscriptManager *)this);
  v6 = (*((__int64 (__fastcall **)(struct sqlite3 *, const char *, __int64, char *, _QWORD))this[7] + 116))(
         this[245],
         "SELECT payload FROM events_persisted WHERE rowid = ?1;",
         0xFFFFFFFFLL,
         (char *)this + 2072,
         0LL);
  v7 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
         (Microsoft::Diagnostics::EventTranscriptManager *)this,
         v6,
         this[245]);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE6D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  v9 = (*((__int64 (__fastcall **)(struct sqlite3 *, const char *, __int64, char *, _QWORD))this[7] + 116))(
         this[245],
         "SELECT tag_id, tag_name, description FROM tag_descriptions WHERE locale_name = ?1 ORDER BY tag_name ASC;",
         0xFFFFFFFFLL,
         (char *)this + 2080,
         0LL);
  v10 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
          (Microsoft::Diagnostics::EventTranscriptManager *)this,
          v9,
          this[245]);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE6E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v10);
    return v11;
  }
  v12 = (*((__int64 (__fastcall **)(struct sqlite3 *, const char *, __int64, char *, _QWORD))this[7] + 116))(
          this[245],
          "SELECT tag_id FROM event_tags WHERE full_event_name_hash = ?1;",
          0xFFFFFFFFLL,
          (char *)this + 2088,
          0LL);
  v13 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
          (Microsoft::Diagnostics::EventTranscriptManager *)this,
          v12,
          this[245]);
  v14 = v13;
  if ( v13 >= 0 )
  {
LABEL_13:
    v15 = Microsoft::Diagnostics::EventTranscriptManager::VerifyReadApiAvailable((Microsoft::Diagnostics::EventTranscriptManager *)this);
    v16 = v15;
    if ( v15 >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE73,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v15);
      return v16;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE6F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v13);
    return v14;
  }
}
