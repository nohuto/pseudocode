/*
 * XREFs of ?PrepareStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020D428
 * Callers:
 *     ?EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020918C (-EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18020FBC8 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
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
  int v21; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !*((_BYTE *)this + 1491) )
  {
    v2 = 2074LL;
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
  v5 = *((_QWORD *)this + 7);
  if ( !v5 )
  {
    v2 = 2075LL;
    goto LABEL_3;
  }
  v6 = *((_QWORD *)this + 187);
  if ( !v6 )
  {
    v2 = 2076LL;
    goto LABEL_3;
  }
  if ( *((_QWORD *)this + 191) )
  {
    v2 = 2078LL;
    goto LABEL_3;
  }
  if ( *((_QWORD *)this + 192) )
  {
    v2 = 2079LL;
    goto LABEL_3;
  }
  if ( *((_QWORD *)this + 193) )
  {
    v2 = 2080LL;
    goto LABEL_3;
  }
  if ( *((_QWORD *)this + 188) )
  {
    v2 = 2081LL;
    goto LABEL_3;
  }
  if ( *((_QWORD *)this + 189) )
  {
    v2 = 2082LL;
    goto LABEL_3;
  }
  if ( *((_QWORD *)this + 190) )
  {
    v2 = 2083LL;
    goto LABEL_3;
  }
  if ( *((_QWORD *)this + 194) )
  {
    v2 = 2084LL;
    goto LABEL_3;
  }
  if ( *((_QWORD *)this + 195) )
  {
    v2 = 2085LL;
    goto LABEL_3;
  }
  if ( *((_QWORD *)this + 196) )
  {
    v2 = 2086LL;
    goto LABEL_3;
  }
  if ( *((_QWORD *)this + 197) )
  {
    v2 = 2087LL;
    goto LABEL_3;
  }
  if ( *((_QWORD *)this + 198) )
  {
    v2 = 2088LL;
    goto LABEL_3;
  }
  if ( *((_QWORD *)this + 199) )
  {
    v2 = 2089LL;
    goto LABEL_3;
  }
  if ( *((_QWORD *)this + 200) )
  {
    v2 = 2090LL;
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
    v9 = 2092LL;
LABEL_37:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 7) + 928LL))(
          *((_QWORD *)this + 187),
          "INSERT INTO event_tags(full_event_name_hash, tag_id) VALUES(?1, ?2);",
          0xFFFFFFFFLL,
          (char *)this + 1536,
          0LL);
  v8 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v10);
  if ( v8 < 0 )
  {
    v9 = 2093LL;
    goto LABEL_37;
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 7) + 928LL))(
          *((_QWORD *)this + 187),
          "INSERT INTO tag_descriptions(tag_id, locale_name, tag_name, description) VALUES(?1, ?2, ?3, ?4);",
          0xFFFFFFFFLL,
          (char *)this + 1544,
          0LL);
  v8 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v11);
  if ( v8 < 0 )
  {
    v9 = 2094LL;
    goto LABEL_37;
  }
  v12 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 7) + 928LL))(
          *((_QWORD *)this + 187),
          "BEGIN TRANSACTION;",
          0xFFFFFFFFLL,
          (char *)this + 1504,
          0LL);
  v8 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v12);
  if ( v8 < 0 )
  {
    v9 = 2095LL;
    goto LABEL_37;
  }
  v13 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 7) + 928LL))(
          *((_QWORD *)this + 187),
          "COMMIT TRANSACTION;",
          0xFFFFFFFFLL,
          (char *)this + 1512,
          0LL);
  v8 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v13);
  if ( v8 < 0 )
  {
    v9 = 2096LL;
    goto LABEL_37;
  }
  v14 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 7) + 928LL))(
          *((_QWORD *)this + 187),
          "ROLLBACK TRANSACTION;",
          0xFFFFFFFFLL,
          (char *)this + 1520,
          0LL);
  v8 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v14);
  if ( v8 < 0 )
  {
    v9 = 2097LL;
    goto LABEL_37;
  }
  v15 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 7) + 928LL))(
          *((_QWORD *)this + 187),
          "DELETE FROM events_persisted WHERE timestamp < ?1;",
          0xFFFFFFFFLL,
          (char *)this + 1552,
          0LL);
  v8 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v15);
  if ( v8 < 0 )
  {
    v9 = 2098LL;
    goto LABEL_37;
  }
  v16 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 7) + 928LL))(
          *((_QWORD *)this + 187),
          "DELETE FROM event_tags;",
          0xFFFFFFFFLL,
          (char *)this + 1560,
          0LL);
  v8 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v16);
  if ( v8 < 0 )
  {
    v9 = 2099LL;
    goto LABEL_37;
  }
  v17 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 7) + 928LL))(
          *((_QWORD *)this + 187),
          "DELETE FROM tag_descriptions;",
          0xFFFFFFFFLL,
          (char *)this + 1568,
          0LL);
  v8 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v17);
  if ( v8 < 0 )
  {
    v9 = 2100LL;
    goto LABEL_37;
  }
  v18 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 7) + 928LL))(
          *((_QWORD *)this + 187),
          "PRAGMA page_count;",
          0xFFFFFFFFLL,
          (char *)this + 1576,
          0LL);
  v8 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v18);
  if ( v8 < 0 )
  {
    v9 = 2101LL;
    goto LABEL_37;
  }
  v19 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 7) + 928LL))(
          *((_QWORD *)this + 187),
          "PRAGMA freelist_count;",
          0xFFFFFFFFLL,
          (char *)this + 1584,
          0LL);
  v8 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v19);
  if ( v8 < 0 )
  {
    v9 = 2102LL;
    goto LABEL_37;
  }
  v20 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 7) + 928LL))(
          *((_QWORD *)this + 187),
          "SELECT COUNT(*) FROM events_persisted;",
          0xFFFFFFFFLL,
          (char *)this + 1592,
          0LL);
  v8 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v20);
  if ( v8 < 0 )
  {
    v9 = 2103LL;
    goto LABEL_37;
  }
  v21 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 7) + 928LL))(
          *((_QWORD *)this + 187),
          "SELECT timestamp FROM events_persisted ORDER BY rowid ASC LIMIT 1;",
          0xFFFFFFFFLL,
          (char *)this + 1600,
          0LL);
  v3 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v21);
  if ( v3 < 0 )
  {
    v2 = 2104LL;
    goto LABEL_4;
  }
  return 0LL;
}
