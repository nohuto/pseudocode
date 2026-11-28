/*
 * XREFs of ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18014C038
 * Callers:
 *     ?EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18014BF1C (-EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180021080 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180021340 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FinalizeStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008CB6C (-FinalizeStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?reset@?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVSqlConnection@Diagnostics@Microsoft@@@Z @ 0x18008CFA0 (-reset@-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagn.c)
 *     ??4?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18008D71C (--4-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagnosti.c)
 *     ?UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x18008DC4C (-UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18008F120 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18008F1D8 (--1-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1-sqlite_finalize_wrappe.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18009E8D4 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ @ 0x18009FDD0 (--$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x180146F60 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ??1?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801527D8 (--1-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagnosti.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??$make_unique@VSqlConnection@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUOptions@123@$0A@@std@@YA?AV?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEAUOptions@SqlConnection@Diagnostics@Microsoft@@@Z @ 0x1801EFC54 (--$make_unique@VSqlConnection@Diagnostics@Microsoft@@AEAV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ?CacheCategoryIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180259050 (-CacheCategoryIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18025946C (-CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?CacheProducerIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802598EC (-CacheProducerIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Exec@SqlConnection@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18025C628 (-Exec@SqlConnection@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_traits@D@std@@@std.c)
 *     ?GetTranscriptFilePathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18025F35C (-GetTranscriptFilePathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$basic_stri.c)
 *     ?PrePopulateProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180260560 (-PrePopulateProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180260728 (-PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SetNewStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x180264444 (-SetNewStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18026467C (-TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x180264CA8 (-VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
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
  __int64 v20; // rdx
  __int64 v21; // r8
  struct sqlite3_stmt *v22; // rdx
  int v23; // eax
  unsigned int v24; // r14d
  struct sqlite3_stmt *v25; // rdx
  int v26; // eax
  unsigned int v27; // r14d
  struct sqlite3_stmt *v28; // rdx
  int v29; // eax
  unsigned int v30; // r14d
  struct sqlite3_stmt *v31; // rdx
  int v32; // eax
  unsigned int v33; // r14d
  struct sqlite3_stmt *v34; // rdx
  int v35; // eax
  unsigned int v36; // edi
  struct sqlite3_stmt *v37; // rdx
  struct sqlite3_stmt *v38; // rdx
  int v39; // edi
  Microsoft::Diagnostics::EventTranscriptManager *v40; // rbx
  int v41; // eax
  int v42[4]; // [rsp+20h] [rbp-A8h] BYREF
  const char *v43; // [rsp+30h] [rbp-98h] BYREF
  __int64 v44; // [rsp+38h] [rbp-90h]
  unsigned int v45; // [rsp+40h] [rbp-88h] BYREF
  wilp *v46[2]; // [rsp+48h] [rbp-80h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager *v47; // [rsp+58h] [rbp-70h]
  _BYTE v48[32]; // [rsp+60h] [rbp-68h] BYREF
  _QWORD v49[3]; // [rsp+80h] [rbp-48h] BYREF
  LPCWSTR pszPath[4]; // [rsp+98h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v3 = this;
  v47 = this;
  if ( *((_BYTE *)this + 1876) )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    __debugbreak();
    JUMPOUT(0x18014C690LL);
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
  v43 = (char *)this + 1888;
  if ( *((_QWORD *)this + 236) )
  {
    if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 0x100000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_180334118);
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
                                              v49);
    std::wstring::wstring(pszPath, TranscriptFilePathExpanded);
    v7 = (const WCHAR *)pszPath;
    if ( pszPath[3] >= (LPCWSTR)8 )
      v7 = pszPath[0];
    if ( PathFileExistsW(v7) )
    {
      try
      {
        v42[0] = 65792;
        v8 = (__int64 *)std::make_unique<Microsoft::Diagnostics::SqlConnection,std::wstring &,Microsoft::Diagnostics::SqlConnection::Options &,0>(
                          &v45,
                          pszPath,
                          v42);
        std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::operator=(v5, v8);
        std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::~unique_ptr<Microsoft::Diagnostics::SqlConnection>(&v45);
      }
      catch ( ... )
      {
        v39 = wil::ResultFromCaughtException(v9);
        v45 = v39;
        v40 = v47;
        std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::reset((__int64 *)v47 + 236, 0LL);
        v41 = Microsoft::Diagnostics::EventTranscriptManager::TryDeleteStoreFiles(v40);
        v42[0] = v41;
        if ( v41 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x86D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v41);
          std::wstring::_Tidy_deallocate((char **)pszPath);
          return (unsigned int)v42[0];
        }
        if ( v39 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x86F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v39);
          std::wstring::_Tidy_deallocate((char **)pszPath);
          return v45;
        }
        v3 = v47;
        v5 = (__int64 *)v43;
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
          std::wstring::_Tidy_deallocate((char **)pszPath);
          return v12;
        }
        if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 0x100000LL) )
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            (int)&CallbackContext,
            (int)&unk_180334018);
      }
    }
    v13 = 0;
    if ( !*v5 )
    {
      v42[0] = 65793;
      v14 = (__int64 *)std::make_unique<Microsoft::Diagnostics::SqlConnection,std::wstring &,Microsoft::Diagnostics::SqlConnection::Options &,0>(
                         &v43,
                         pszPath,
                         v42);
      std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::operator=(v5, v14);
      std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::~unique_ptr<Microsoft::Diagnostics::SqlConnection>(&v43);
      v15 = Microsoft::Diagnostics::EventTranscriptManager::SetNewStoreConfiguration(v3);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x88E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v15);
        std::wstring::_Tidy_deallocate((char **)pszPath);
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
        std::wstring::_Tidy_deallocate((char **)pszPath);
        return v18;
      }
      v13 = 1;
    }
    v43 = "PRAGMA page_size;";
    v44 = 17LL;
    Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v46, (_QWORD *)*v5, (__int64)&v43);
    v19 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(
                        (__int64)v46,
                        (Microsoft::Diagnostics::SqliteBoundStatement *)v49);
    Microsoft::Diagnostics::SqliteBoundStatement::Step(v19, (__int64)v48);
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v49);
    if ( !v48[24] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x896,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)0x8000FFFFLL);
      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v48);
      wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
        v46,
        v22);
      std::wstring::_Tidy_deallocate((char **)pszPath);
      return 2147549183LL;
    }
    *((_DWORD *)v3 + 384) = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v48, v20, v21);
    v43 = "PRAGMA foreign_keys = ON";
    v44 = 24LL;
    Microsoft::Diagnostics::SqlConnection::Exec(*v5, &v43);
    v43 = "\n"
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
    v44 = 3559LL;
    Microsoft::Diagnostics::SqlConnection::Exec(*v5, &v43);
    if ( v13 )
    {
      v23 = Microsoft::Diagnostics::EventTranscriptManager::PrePopulateProviderGroups(v3);
      v24 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8DC,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v23);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v48);
        wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
          v46,
          v25);
        std::wstring::_Tidy_deallocate((char **)pszPath);
        return v24;
      }
      v26 = Microsoft::Diagnostics::EventTranscriptManager::PrePopulateProducers(v3);
      v27 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8DD,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v26);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v48);
        wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
          v46,
          v28);
        std::wstring::_Tidy_deallocate((char **)pszPath);
        return v27;
      }
    }
    else
    {
      v29 = Microsoft::Diagnostics::EventTranscriptManager::CacheCategoryIds(v3);
      v30 = v29;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8E2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v29);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v48);
        wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
          v46,
          v31);
        std::wstring::_Tidy_deallocate((char **)pszPath);
        return v30;
      }
    }
    v32 = Microsoft::Diagnostics::EventTranscriptManager::CacheGroupIds(v3);
    v33 = v32;
    if ( v32 >= 0 )
    {
      v35 = Microsoft::Diagnostics::EventTranscriptManager::CacheProducerIds(v3);
      v36 = v35;
      if ( v35 >= 0 )
      {
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v48);
        wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
          v46,
          v38);
        std::wstring::_Tidy_deallocate((char **)pszPath);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8E6,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v35);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v48);
        wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
          v46,
          v37);
        std::wstring::_Tidy_deallocate((char **)pszPath);
        return v36;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8E5,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v32);
      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v48);
      wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
        v46,
        v34);
      std::wstring::_Tidy_deallocate((char **)pszPath);
      return v33;
    }
  }
}
