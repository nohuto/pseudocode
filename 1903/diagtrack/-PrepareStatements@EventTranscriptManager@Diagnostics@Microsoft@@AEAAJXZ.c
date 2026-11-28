/*
 * XREFs of ?PrepareStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18021E8D4
 * Callers:
 *     ?EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180215FC8 (-EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z @ 0x180221734 (-VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::PrepareStatements(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  int v5; // eax
  int v6; // eax
  const char *v7; // r9
  unsigned int v8; // edi
  int v9; // eax
  int v10; // eax
  unsigned int v11; // edi
  int v12; // eax
  int v13; // eax
  unsigned int v14; // edi
  int v15; // eax
  int v16; // eax
  unsigned int v17; // edi
  int v18; // eax
  int v19; // eax
  unsigned int v20; // edi
  int v21; // eax
  int v22; // eax
  unsigned int v23; // edi
  int v24; // eax
  int v25; // eax
  unsigned int v26; // edi
  int v27; // eax
  int v28; // eax
  unsigned int v29; // edi
  int v30; // eax
  int v31; // eax
  unsigned int v32; // edi
  int v33; // eax
  int v34; // eax
  unsigned int v35; // edi
  int v36; // eax
  int v37; // eax
  unsigned int v38; // edi
  int v39; // eax
  int v40; // eax
  unsigned int v41; // edi
  int v42; // eax
  int v43; // eax
  unsigned int v44; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !*((_BYTE *)this + 1715) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA13,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  v3 = *((_QWORD *)this + 7);
  if ( !v3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA14,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  v4 = *((_QWORD *)this + 215);
  if ( !v4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA15,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  if ( *((_QWORD *)this + 219) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA17,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  if ( *((_QWORD *)this + 220) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA18,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  if ( *((_QWORD *)this + 221) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA19,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  if ( *((_QWORD *)this + 216) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA1A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  if ( *((_QWORD *)this + 217) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA1B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  if ( *((_QWORD *)this + 218) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA1C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  if ( *((_QWORD *)this + 222) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA1D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  if ( *((_QWORD *)this + 223) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA1E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  if ( *((_QWORD *)this + 224) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA1F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  if ( *((_QWORD *)this + 225) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA20,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  if ( *((_QWORD *)this + 226) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA21,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  if ( *((_QWORD *)this + 227) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA22,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  if ( *((_QWORD *)this + 228) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA23,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  try
  {
    v5 = (*(__int64 (__fastcall **)(__int64, const char *, __int64))(v3 + 928))(
           v4,
           "INSERT INTO events_persisted(sid, timestamp, payload, full_event_name, full_event_name_hash, event_keywords, "
           "is_core, provider_group_id, logging_binary_name, friendly_logging_binary_name, compressed_payload_size) VALUE"
           "S(?1, ?2, ?3, ?4, ?5, ?6, ?7, ?8, ?9, ?10, ?11);",
           0xFFFFFFFFLL);
    v6 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(this, v5, *((struct sqlite3 **)this + 215));
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA33,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v7);
  }
  v8 = v6;
  if ( v6 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 7) + 928LL))(
           *((_QWORD *)this + 215),
           "INSERT INTO event_tags(full_event_name_hash, tag_id) VALUES(?1, ?2);",
           0xFFFFFFFFLL,
           (char *)this + 1760,
           0LL);
    v10 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
            this,
            v9,
            *((struct sqlite3 **)this + 215));
    v11 = v10;
    if ( v10 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 7) + 928LL))(
              *((_QWORD *)this + 215),
              "INSERT INTO tag_descriptions(tag_id, locale_name, tag_name, description) VALUES(?1, ?2, ?3, ?4);",
              0xFFFFFFFFLL,
              (char *)this + 1768,
              0LL);
      v13 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
              this,
              v12,
              *((struct sqlite3 **)this + 215));
      v14 = v13;
      if ( v13 >= 0 )
      {
        v15 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 7) + 928LL))(
                *((_QWORD *)this + 215),
                "BEGIN TRANSACTION;",
                0xFFFFFFFFLL,
                (char *)this + 1728,
                0LL);
        v16 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                this,
                v15,
                *((struct sqlite3 **)this + 215));
        v17 = v16;
        if ( v16 >= 0 )
        {
          v18 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 7) + 928LL))(
                  *((_QWORD *)this + 215),
                  "COMMIT TRANSACTION;",
                  0xFFFFFFFFLL,
                  (char *)this + 1736,
                  0LL);
          v19 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                  this,
                  v18,
                  *((struct sqlite3 **)this + 215));
          v20 = v19;
          if ( v19 >= 0 )
          {
            v21 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 7)
                                                                                           + 928LL))(
                    *((_QWORD *)this + 215),
                    "ROLLBACK TRANSACTION;",
                    0xFFFFFFFFLL,
                    (char *)this + 1744,
                    0LL);
            v22 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                    this,
                    v21,
                    *((struct sqlite3 **)this + 215));
            v23 = v22;
            if ( v22 >= 0 )
            {
              v24 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 7)
                                                                                             + 928LL))(
                      *((_QWORD *)this + 215),
                      "DELETE FROM events_persisted WHERE timestamp < ?1;",
                      0xFFFFFFFFLL,
                      (char *)this + 1776,
                      0LL);
              v25 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                      this,
                      v24,
                      *((struct sqlite3 **)this + 215));
              v26 = v25;
              if ( v25 >= 0 )
              {
                v27 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 7)
                                                                                               + 928LL))(
                        *((_QWORD *)this + 215),
                        "DELETE FROM event_tags;",
                        0xFFFFFFFFLL,
                        (char *)this + 1784,
                        0LL);
                v28 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                        this,
                        v27,
                        *((struct sqlite3 **)this + 215));
                v29 = v28;
                if ( v28 >= 0 )
                {
                  v30 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 7)
                                                                                                 + 928LL))(
                          *((_QWORD *)this + 215),
                          "DELETE FROM tag_descriptions;",
                          0xFFFFFFFFLL,
                          (char *)this + 1792,
                          0LL);
                  v31 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                          this,
                          v30,
                          *((struct sqlite3 **)this + 215));
                  v32 = v31;
                  if ( v31 >= 0 )
                  {
                    v33 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 7) + 928LL))(
                            *((_QWORD *)this + 215),
                            "PRAGMA page_count;",
                            0xFFFFFFFFLL,
                            (char *)this + 1800,
                            0LL);
                    v34 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                            this,
                            v33,
                            *((struct sqlite3 **)this + 215));
                    v35 = v34;
                    if ( v34 >= 0 )
                    {
                      v36 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 7) + 928LL))(
                              *((_QWORD *)this + 215),
                              "PRAGMA freelist_count;",
                              0xFFFFFFFFLL,
                              (char *)this + 1808,
                              0LL);
                      v37 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                              this,
                              v36,
                              *((struct sqlite3 **)this + 215));
                      v38 = v37;
                      if ( v37 >= 0 )
                      {
                        v39 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 7) + 928LL))(
                                *((_QWORD *)this + 215),
                                "SELECT COUNT(*) FROM events_persisted;",
                                0xFFFFFFFFLL,
                                (char *)this + 1816,
                                0LL);
                        v40 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                                this,
                                v39,
                                *((struct sqlite3 **)this + 215));
                        v41 = v40;
                        if ( v40 >= 0 )
                        {
                          v42 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 7) + 928LL))(
                                  *((_QWORD *)this + 215),
                                  "SELECT timestamp FROM events_persisted ORDER BY rowid ASC LIMIT 1;",
                                  0xFFFFFFFFLL,
                                  (char *)this + 1824,
                                  0LL);
                          v43 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                                  this,
                                  v42,
                                  *((struct sqlite3 **)this + 215));
                          v44 = v43;
                          if ( v43 >= 0 )
                          {
                            return 0LL;
                          }
                          else
                          {
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              (void *)0xA31,
                              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                              (const char *)(unsigned int)v43);
                            return v44;
                          }
                        }
                        else
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)0xA30,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                            (const char *)(unsigned int)v40);
                          return v41;
                        }
                      }
                      else
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0xA2F,
                          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                          (const char *)(unsigned int)v37);
                        return v38;
                      }
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0xA2E,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                        (const char *)(unsigned int)v34);
                      return v35;
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0xA2D,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                      (const char *)(unsigned int)v31);
                    return v32;
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0xA2C,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                    (const char *)(unsigned int)v28);
                  return v29;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xA2B,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                  (const char *)(unsigned int)v25);
                return v26;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xA2A,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                (const char *)(unsigned int)v22);
              return v23;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xA29,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)(unsigned int)v19);
            return v20;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xA28,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v16);
          return v17;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA27,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v13);
        return v14;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA26,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v10);
      return v11;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA25,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v6);
    return v8;
  }
}
