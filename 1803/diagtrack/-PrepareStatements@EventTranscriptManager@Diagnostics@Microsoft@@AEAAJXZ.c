/*
 * XREFs of ?PrepareStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B1EEC
 * Callers:
 *     ?EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801AE364 (-EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x1801B3E48 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::PrepareStatements(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  __int64 v2; // rdx
  int v3; // ebx
  __int64 v5; // rax
  __int64 v6; // rcx
  int v7; // eax
  int v8; // edi
  __int64 v9; // rdx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !*((_BYTE *)this + 1475) )
  {
    v2 = 1955LL;
LABEL_3:
    v3 = -2147418113;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v5 = *((_QWORD *)this + 6);
  if ( !v5 )
  {
    v2 = 1956LL;
    goto LABEL_3;
  }
  v6 = *((_QWORD *)this + 185);
  if ( !v6 )
  {
    v2 = 1957LL;
    goto LABEL_3;
  }
  if ( *((_QWORD *)this + 189) )
  {
    v2 = 1959LL;
    goto LABEL_3;
  }
  if ( *((_QWORD *)this + 190) )
  {
    v2 = 1960LL;
    goto LABEL_3;
  }
  if ( *((_QWORD *)this + 191) )
  {
    v2 = 1961LL;
    goto LABEL_3;
  }
  if ( *((_QWORD *)this + 186) )
  {
    v2 = 1962LL;
    goto LABEL_3;
  }
  if ( *((_QWORD *)this + 187) )
  {
    v2 = 1963LL;
    goto LABEL_3;
  }
  if ( *((_QWORD *)this + 188) )
  {
    v2 = 1964LL;
    goto LABEL_3;
  }
  if ( *((_QWORD *)this + 192) )
  {
    v2 = 1965LL;
    goto LABEL_3;
  }
  if ( *((_QWORD *)this + 193) )
  {
    v2 = 1966LL;
    goto LABEL_3;
  }
  if ( *((_QWORD *)this + 194) )
  {
    v2 = 1967LL;
    goto LABEL_3;
  }
  if ( *((_QWORD *)this + 195) )
  {
    v2 = 1968LL;
    goto LABEL_3;
  }
  if ( *((_QWORD *)this + 196) )
  {
    v2 = 1969LL;
    goto LABEL_3;
  }
  if ( *((_QWORD *)this + 197) )
  {
    v2 = 1970LL;
    goto LABEL_3;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, const char *, __int64))(v5 + 928))(
         v6,
         "INSERT INTO events_persisted(sid, timestamp, payload, full_event_name, full_event_name_hash, event_keywords, is"
         "_core, provider_group_id) VALUES(?1, ?2, ?3, ?4, ?5, ?6, ?7, ?8);",
         0xFFFFFFFFLL);
  v8 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v7);
  if ( v8 < 0 )
  {
    v9 = 1972LL;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 6) + 928LL))(
          *((_QWORD *)this + 185),
          "INSERT INTO event_tags(full_event_name_hash, tag_id) VALUES(?1, ?2);",
          0xFFFFFFFFLL,
          (char *)this + 1520,
          0LL);
  v8 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v10);
  if ( v8 < 0 )
  {
    v9 = 1973LL;
    goto LABEL_35;
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 6) + 928LL))(
          *((_QWORD *)this + 185),
          "INSERT INTO tag_descriptions(tag_id, locale_name, tag_name, description) VALUES(?1, ?2, ?3, ?4);",
          0xFFFFFFFFLL,
          (char *)this + 1528,
          0LL);
  v8 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v11);
  if ( v8 < 0 )
  {
    v9 = 1974LL;
    goto LABEL_35;
  }
  v12 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 6) + 928LL))(
          *((_QWORD *)this + 185),
          "BEGIN TRANSACTION;",
          0xFFFFFFFFLL,
          (char *)this + 1488,
          0LL);
  v8 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v12);
  if ( v8 < 0 )
  {
    v9 = 1975LL;
    goto LABEL_35;
  }
  v13 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 6) + 928LL))(
          *((_QWORD *)this + 185),
          "COMMIT TRANSACTION;",
          0xFFFFFFFFLL,
          (char *)this + 1496,
          0LL);
  v8 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v13);
  if ( v8 < 0 )
  {
    v9 = 1976LL;
    goto LABEL_35;
  }
  v14 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 6) + 928LL))(
          *((_QWORD *)this + 185),
          "ROLLBACK TRANSACTION;",
          0xFFFFFFFFLL,
          (char *)this + 1504,
          0LL);
  v8 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v14);
  if ( v8 < 0 )
  {
    v9 = 1977LL;
    goto LABEL_35;
  }
  v15 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 6) + 928LL))(
          *((_QWORD *)this + 185),
          "DELETE FROM events_persisted WHERE timestamp < ?1;",
          0xFFFFFFFFLL,
          (char *)this + 1536,
          0LL);
  v8 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v15);
  if ( v8 < 0 )
  {
    v9 = 1978LL;
    goto LABEL_35;
  }
  v16 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 6) + 928LL))(
          *((_QWORD *)this + 185),
          "DELETE FROM event_tags;",
          0xFFFFFFFFLL,
          (char *)this + 1544,
          0LL);
  v8 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v16);
  if ( v8 < 0 )
  {
    v9 = 1979LL;
    goto LABEL_35;
  }
  v17 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 6) + 928LL))(
          *((_QWORD *)this + 185),
          "DELETE FROM tag_descriptions;",
          0xFFFFFFFFLL,
          (char *)this + 1552,
          0LL);
  v8 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v17);
  if ( v8 < 0 )
  {
    v9 = 1980LL;
    goto LABEL_35;
  }
  v18 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 6) + 928LL))(
          *((_QWORD *)this + 185),
          "PRAGMA page_count;",
          0xFFFFFFFFLL,
          (char *)this + 1560,
          0LL);
  v8 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v18);
  if ( v8 < 0 )
  {
    v9 = 1981LL;
    goto LABEL_35;
  }
  v19 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 6) + 928LL))(
          *((_QWORD *)this + 185),
          "PRAGMA freelist_count;",
          0xFFFFFFFFLL,
          (char *)this + 1568,
          0LL);
  v8 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v19);
  if ( v8 < 0 )
  {
    v9 = 1982LL;
    goto LABEL_35;
  }
  v20 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 6) + 928LL))(
          *((_QWORD *)this + 185),
          "SELECT MAX(timestamp), MIN(timestamp), COUNT(*) FROM events_persisted;",
          0xFFFFFFFFLL,
          (char *)this + 1576,
          0LL);
  v3 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v20);
  if ( v3 < 0 )
  {
    v2 = 1983LL;
    goto LABEL_4;
  }
  return 0LL;
}
