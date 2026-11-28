/*
 * XREFs of ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18015A3E4
 * Callers:
 *     ?EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18015A2C8 (-EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?FinalizeStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001312C (-FinalizeStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?reset@?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVSqlConnection@Diagnostics@Microsoft@@@Z @ 0x180013560 (-reset@-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagn.c)
 *     ??4?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180013A1C (--4-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagnosti.c)
 *     ?UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x180013F1C (-UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180014868 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180014920 (--1-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1-sqlite_finalize_wrappe.c)
 *     ??$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ @ 0x180015370 (--$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18008FDA0 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180090060 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18012903C (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x180155F60 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ??1?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180161458 (--1-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagnosti.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??$make_unique@VSqlConnection@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUOptions@123@$0A@@std@@YA?AV?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEAUOptions@SqlConnection@Diagnostics@Microsoft@@@Z @ 0x1801F1C14 (--$make_unique@VSqlConnection@Diagnostics@Microsoft@@AEAV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ?CacheCategoryIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180256050 (-CacheCategoryIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18025646C (-CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?CacheProducerIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802568EC (-CacheProducerIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Exec@SqlConnection@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180259628 (-Exec@SqlConnection@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_traits@D@std@@@std.c)
 *     ?GetTranscriptFilePathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18025C35C (-GetTranscriptFilePathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$basic_stri.c)
 *     ?PrePopulateProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18025D560 (-PrePopulateProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18025D728 (-PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SetNewStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x180261444 (-SetNewStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18026167C (-TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x180261CA8 (-VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::InitializeStore(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int64 a2,
        __int64 a3)
{
  Microsoft::Diagnostics::EventTranscriptManager *v3; // rdi
  __int64 *v5; // r14
  __m128i *TranscriptFilePathExpanded; // rax
  const WCHAR *v7; // rcx
  __int64 *v8; // rax
  wil *v9; // rcx
  int v10; // eax
  int v11; // eax
  unsigned int v12; // r15d
  char v13; // r15
  __int64 *v14; // rax
  int v15; // eax
  unsigned int v16; // r15d
  int v17; // eax
  unsigned int v18; // r15d
  __int64 **v19; // rax
  struct sqlite3_stmt *v20; // rdx
  int v21; // eax
  unsigned int v22; // r14d
  struct sqlite3_stmt *v23; // rdx
  int v24; // eax
  unsigned int v25; // r14d
  struct sqlite3_stmt *v26; // rdx
  int v27; // eax
  unsigned int v28; // r14d
  struct sqlite3_stmt *v29; // rdx
  int v30; // eax
  unsigned int v31; // r14d
  struct sqlite3_stmt *v32; // rdx
  int v33; // eax
  unsigned int v34; // edi
  struct sqlite3_stmt *v35; // rdx
  struct sqlite3_stmt *v36; // rdx
  int v37; // edi
  Microsoft::Diagnostics::EventTranscriptManager *v38; // rbx
  int v39; // eax
  int v40[4]; // [rsp+20h] [rbp-A8h] BYREF
  const char *v41; // [rsp+30h] [rbp-98h] BYREF
  __int64 v42; // [rsp+38h] [rbp-90h]
  unsigned int v43; // [rsp+40h] [rbp-88h] BYREF
  wilp *v44[2]; // [rsp+48h] [rbp-80h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager *v45; // [rsp+58h] [rbp-70h]
  _BYTE v46[32]; // [rsp+60h] [rbp-68h] BYREF
  _QWORD v47[3]; // [rsp+80h] [rbp-48h] BYREF
  LPCWSTR pszPath[4]; // [rsp+98h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v3 = this;
  v45 = this;
  if ( *((_BYTE *)this + 1876) )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    __debugbreak();
    JUMPOUT(0x18015AA3CLL);
  }
  if ( !*((_BYTE *)this + 1875) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x84C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x80070426LL);
    return 2147943462LL;
  }
  v5 = (__int64 *)((char *)this + 1888);
  v41 = (char *)this + 1888;
  if ( *((_QWORD *)this + 236) )
  {
    if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 0x100000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_18033003A);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x856,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  else
  {
    TranscriptFilePathExpanded = (__m128i *)Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptFilePathExpanded(
                                              this,
                                              v47);
    std::wstring::wstring(pszPath, TranscriptFilePathExpanded);
    v7 = (const WCHAR *)pszPath;
    if ( pszPath[3] >= (LPCWSTR)8 )
      v7 = pszPath[0];
    if ( PathFileExistsW(v7) )
    {
      try
      {
        v40[0] = 65792;
        v8 = (__int64 *)std::make_unique<Microsoft::Diagnostics::SqlConnection,std::wstring &,Microsoft::Diagnostics::SqlConnection::Options &,0>(
                          &v43,
                          pszPath,
                          v40);
        std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::operator=(v5, v8);
        std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::~unique_ptr<Microsoft::Diagnostics::SqlConnection>(&v43);
      }
      catch ( ... )
      {
        v37 = wil::ResultFromCaughtException(v9);
        v43 = v37;
        v38 = v45;
        std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::reset((__int64 *)v45 + 236, 0LL);
        v39 = Microsoft::Diagnostics::EventTranscriptManager::TryDeleteStoreFiles(v38);
        v40[0] = v39;
        if ( v39 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x86D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v39);
          std::wstring::_Tidy_deallocate((__int64)pszPath);
          return (unsigned int)v40[0];
        }
        if ( v37 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x86F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v37);
          std::wstring::_Tidy_deallocate((__int64)pszPath);
          return v43;
        }
        v3 = v45;
        v5 = (__int64 *)v41;
      }
      Microsoft::Diagnostics::SqlConnection::UpdateWalJournalSize(
        *((Microsoft::Diagnostics::SqlConnection **)v3 + 236),
        0,
        0x3E8u);
      v10 = Microsoft::Diagnostics::EventTranscriptManager::VerifyStoreConfiguration(v3);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x875,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v10);
        Microsoft::Diagnostics::EventTranscriptManager::FinalizeStatements(v3);
        std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::reset((__int64 *)v3 + 236, 0LL);
        v11 = Microsoft::Diagnostics::EventTranscriptManager::TryDeleteStoreFiles(v3);
        v12 = v11;
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x87A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v11);
          std::wstring::_Tidy_deallocate((__int64)pszPath);
          return v12;
        }
        if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 0x100000LL) )
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            (int)&CallbackContext,
            (int)&unk_18033000B);
      }
    }
    v13 = 0;
    if ( !*v5 )
    {
      v40[0] = 65793;
      v14 = (__int64 *)std::make_unique<Microsoft::Diagnostics::SqlConnection,std::wstring &,Microsoft::Diagnostics::SqlConnection::Options &,0>(
                         &v41,
                         pszPath,
                         v40);
      std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::operator=(v5, v14);
      std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::~unique_ptr<Microsoft::Diagnostics::SqlConnection>(&v41);
      v15 = Microsoft::Diagnostics::EventTranscriptManager::SetNewStoreConfiguration(v3);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x88E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v15);
        std::wstring::_Tidy_deallocate((__int64)pszPath);
        return v16;
      }
      v17 = Microsoft::Diagnostics::EventTranscriptManager::VerifyStoreConfiguration(v3);
      v18 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x88F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v17);
        std::wstring::_Tidy_deallocate((__int64)pszPath);
        return v18;
      }
      v13 = 1;
    }
    v41 = "PRAGMA page_size;";
    v42 = 17LL;
    Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v44, (_QWORD *)*v5, (__int64)&v41);
    v19 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(
                        (__int64)v44,
                        (Microsoft::Diagnostics::SqliteBoundStatement *)v47);
    Microsoft::Diagnostics::SqliteBoundStatement::Step(v19, (__int64)v46);
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v47);
    if ( !v46[24] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x896,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)0x8000FFFFLL);
      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v46);
      wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
        v44,
        v20);
      std::wstring::_Tidy_deallocate((__int64)pszPath);
      return 2147549183LL;
    }
    *((_DWORD *)v3 + 384) = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v46);
    v41 = "PRAGMA foreign_keys = ON";
    v42 = 24LL;
    Microsoft::Diagnostics::SqlConnection::Exec(*v5, &v41);
    v41 = "\n"
          "            CREATE TABLE IF NOT EXISTS events_persisted (\n"
          "                sid                             TEXT,\n"
          "                timestamp                       INTEGER,\n"
          "                payload                         TEXT,\n"
          "                full_event_name                 TEXT,\n"
          "                full_event_name_hash            INTEGER,\n"
          "                event_keywords                  INTEGER,\n"
          "                is_core                         INTEGER,\n"
          "                provider_group_id               INTEGER,\n"
          "                logging_binary_name             TEXT,\n"
          "                friendly_logging_binary_name    TEXT,\n"
          "                compressed_payload_size         INTEGER,\n"
          "                producer_id                     INTEGER,\n"
          "                extra1                          TEXT,\n"
          "                extra2                          TEXT,\n"
          "                extra3                          TEXT,\n"
          "                FOREIGN KEY(provider_group_id)  REFERENCES provider_groups(group_id),\n"
          "                CONSTRAINT fk_producer_id\n"
          "                    FOREIGN KEY(producer_id)\n"
          "                    REFERENCES producers(producer_id)\n"
          "                    ON DELETE CASCADE);\n"
          "            CREATE INDEX IF NOT EXISTS idx_events_persisted_sid ON events_persisted(sid);\n"
          "            CREATE INDEX IF NOT EXISTS idx_events_persisted_full_event_name_hash ON events_persisted(full_even"
          "t_name_hash);\n"
          "            CREATE INDEX IF NOT EXISTS idx_events_persisted_timestamp ON events_persisted(timestamp);\n"
          "            CREATE INDEX IF NOT EXISTS idx_events_persisted_logging_binary_name ON events_persisted(logging_bi"
          "nary_name);\n"
          "            CREATE INDEX IF NOT EXISTS idx_events_persisted_producer_id ON events_persisted(producer_id);\n"
          "            CREATE TABLE IF NOT EXISTS provider_groups (\n"
          "                group_id                        INTEGER PRIMARY KEY AUTOINCREMENT,\n"
          "                group_guid                      TEXT);\n"
          "            CREATE TABLE IF NOT EXISTS event_tags (\n"
          "                full_event_name_hash            INTEGER,\n"
          "                tag_id                          INTEGER);\n"
          "            CREATE INDEX IF NOT EXISTS idx_event_tags_full_event_name_hash ON event_tags(full_event_name_hash)"
          ";\n"
          "            CREATE TABLE IF NOT EXISTS tag_descriptions (\n"
          "                tag_id                          INTEGER,\n"
          "                locale_name                     TEXT,\n"
          "                tag_name                        TEXT,\n"
          "                description                     TEXT);\n"
          "            CREATE TABLE IF NOT EXISTS producers (\n"
          "                producer_id                     INTEGER PRIMARY KEY AUTOINCREMENT,\n"
          "                producer_id_text                TEXT);\n"
          "            CREATE TABLE IF NOT EXISTS event_categories (\n"
          "                full_event_name_hash            INTEGER,\n"
          "                category_id                     INTEGER,\n"
          "                CONSTRAINT fk_category_id\n"
          "                    FOREIGN KEY(category_id)\n"
          "                    REFERENCES categories(category_id)\n"
          "                    ON DELETE CASCADE);\n"
          "            CREATE INDEX IF NOT EXISTS idx_event_categories_full_event_name_hash ON event_categories(full_even"
          "t_name_hash);\n"
          "            CREATE TABLE IF NOT EXISTS categories (\n"
          "                category_id                     INTEGER PRIMARY KEY AUTOINCREMENT,\n"
          "                category_id_text                TEXT,\n"
          "                producer_id                     INTEGER,\n"
          "                CONSTRAINT fk_producer_id\n"
          "                    FOREIGN KEY(producer_id)\n"
          "                    REFERENCES producers(producer_id)\n"
          "                    ON DELETE CASCADE);\n"
          "            ";
    v42 = 3559LL;
    Microsoft::Diagnostics::SqlConnection::Exec(*v5, &v41);
    if ( v13 )
    {
      v21 = Microsoft::Diagnostics::EventTranscriptManager::PrePopulateProviderGroups(v3);
      v22 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8DC,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v21);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v46);
        wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
          v44,
          v23);
        std::wstring::_Tidy_deallocate((__int64)pszPath);
        return v22;
      }
      v24 = Microsoft::Diagnostics::EventTranscriptManager::PrePopulateProducers(v3);
      v25 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8DD,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v24);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v46);
        wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
          v44,
          v26);
        std::wstring::_Tidy_deallocate((__int64)pszPath);
        return v25;
      }
    }
    else
    {
      v27 = Microsoft::Diagnostics::EventTranscriptManager::CacheCategoryIds(v3);
      v28 = v27;
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8E2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v27);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v46);
        wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
          v44,
          v29);
        std::wstring::_Tidy_deallocate((__int64)pszPath);
        return v28;
      }
    }
    v30 = Microsoft::Diagnostics::EventTranscriptManager::CacheGroupIds(v3);
    v31 = v30;
    if ( v30 >= 0 )
    {
      v33 = Microsoft::Diagnostics::EventTranscriptManager::CacheProducerIds(v3);
      v34 = v33;
      if ( v33 >= 0 )
      {
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v46);
        wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
          v44,
          v36);
        std::wstring::_Tidy_deallocate((__int64)pszPath);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8E6,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v33);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v46);
        wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
          v44,
          v35);
        std::wstring::_Tidy_deallocate((__int64)pszPath);
        return v34;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8E5,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v30);
      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v46);
      wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
        v44,
        v32);
      std::wstring::_Tidy_deallocate((__int64)pszPath);
      return v31;
    }
  }
}
