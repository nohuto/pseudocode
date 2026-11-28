/*
 * XREFs of ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18021FB90
 * Callers:
 *     ?EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18021AE88 (-EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::lambda_call__lambda_77a6db2512878946ed8c51fb26183eb5___::_lambda_call__lambda_77a6db2512878946ed8c51fb26183eb5___ @ 0x1800292E0 (wil--details--lambda_call__lambda_77a6db2512878946ed8c51fb26183eb5___--_lambda_call__lambda_77a6.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003F4B0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgCreateSz @ 0x180046B50 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18004ACE4 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004C744 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180064090 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802173DC (-CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?FinalizeStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021DAE8 (-FinalizeStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetTranscriptPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18021F2E8 (-GetTranscriptPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_.c)
 *     ?PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18022149C (-PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?SetExistingStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x180225878 (-SetExistingStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?SetNewStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x180225A30 (-SetNewStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802262C4 (-TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z @ 0x1802265F4 (-VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z.c)
 *     ?VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x180226918 (-VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::InitializeStore(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  __int64 result; // rax
  struct sqlite3 **v3; // rdi
  const GUID *v4; // r8
  const GUID *v5; // r9
  char *v6; // rsi
  LPCWSTR *v7; // rax
  __int64 v8; // rax
  const WCHAR *v9; // rcx
  char *v10; // rcx
  int v11; // eax
  int v12; // r14d
  int v13; // eax
  int v14; // eax
  const char *v15; // r9
  int v16; // eax
  unsigned int v17; // r14d
  int v18; // eax
  int v19; // eax
  unsigned int v20; // r14d
  int v21; // eax
  unsigned int v22; // r14d
  const GUID *v23; // r8
  const GUID *v24; // r9
  char v25; // r14
  struct sqlite3 *v26; // rcx
  int v27; // eax
  int v28; // esi
  int v29; // eax
  int v30; // eax
  int v31; // eax
  unsigned int v32; // esi
  int v33; // eax
  unsigned int v34; // esi
  int v35; // eax
  int v36; // eax
  unsigned int v37; // esi
  int v38; // eax
  int v39; // eax
  unsigned int v40; // esi
  int v41; // eax
  int v42; // edi
  LPCGUID v43; // r8
  LPCGUID v44; // r9
  int v45; // eax
  unsigned int v46; // edi
  int v47; // eax
  unsigned int v48; // edi
  LPCSTR psz; // [rsp+30h] [rbp-A8h] BYREF
  _QWORD v50[2]; // [rsp+38h] [rbp-A0h] BYREF
  LPCWSTR pszPath[3]; // [rsp+48h] [rbp-90h] BYREF
  unsigned __int64 v52; // [rsp+60h] [rbp-78h]
  __int128 pData; // [rsp+68h] [rbp-70h] BYREF
  char v54; // [rsp+78h] [rbp-60h]
  __int128 v55; // [rsp+90h] [rbp-48h] BYREF
  char v56; // [rsp+A0h] [rbp-38h]
  char v57[16]; // [rsp+B0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v50[1] = -2LL;
  if ( !*((_BYTE *)this + 1715) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x844,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  if ( *((_BYTE *)this + 1716) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x845,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  v3 = (struct sqlite3 **)((char *)this + 1720);
  if ( *((_QWORD *)this + 215) )
  {
    if ( hProvider > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802EA053, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x84F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  try
  {
    Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptPathExpanded((__int64)this, (WCHAR *)pszPath);
    std::wstring::append((void **)pszPath, L"\\EventTranscript.db", 0x13uLL);
    v6 = (char *)this + 16;
    if ( !*((_QWORD *)this + 4) )
    {
      v7 = pszPath;
      if ( v52 >= 8 )
        v7 = (LPCWSTR *)pszPath[0];
      *(_QWORD *)&v55 = v7;
      *((LPCWSTR *)&v55 + 1) = pszPath[2];
      v8 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)&pData, (__int64)&v55);
      std::string::operator=((_OWORD *)this + 1, v8);
      std::string::_Tidy_deallocate((__int64)&pData);
    }
    v9 = (const WCHAR *)pszPath;
    if ( v52 >= 8 )
      v9 = pszPath[0];
    if ( PathFileExistsW(v9) )
    {
      v10 = (char *)this + 16;
      if ( *((_QWORD *)this + 5) >= 0x10uLL )
        v10 = *(char **)v6;
      v11 = (*(__int64 (__fastcall **)(char *, struct sqlite3 **))(*((_QWORD *)this + 7) + 560LL))(v10, v3);
      v12 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(this, v11, *v3);
      if ( v12 < 0 )
      {
        v13 = (*(__int64 (__fastcall **)(struct sqlite3 *))(*((_QWORD *)this + 7) + 128LL))(*v3);
        v14 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(this, v13, *v3);
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2144LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v14);
        *v3 = 0LL;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x862,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v12);
        std::wstring::_Tidy_deallocate((__int64)pszPath);
        return (unsigned int)v12;
      }
      v16 = Microsoft::Diagnostics::EventTranscriptManager::SetExistingStoreConfiguration(this);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x865,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v16);
        std::wstring::_Tidy_deallocate((__int64)pszPath);
        return v17;
      }
      if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifyStoreConfiguration(this) < 0 )
      {
        Microsoft::Diagnostics::EventTranscriptManager::FinalizeStatements(this);
        v18 = (*(__int64 (__fastcall **)(struct sqlite3 *))(*((_QWORD *)this + 7) + 128LL))(*v3);
        v19 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(this, v18, *v3);
        v20 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x86A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v19);
          std::wstring::_Tidy_deallocate((__int64)pszPath);
          return v20;
        }
        *v3 = 0LL;
        v21 = Microsoft::Diagnostics::EventTranscriptManager::TryDeleteStoreFiles(this);
        v22 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x86E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v21);
          std::wstring::_Tidy_deallocate((__int64)pszPath);
          return v22;
        }
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E9F90, v23, v24, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
      }
    }
    v25 = 0;
    v26 = *v3;
    if ( !*v3 )
    {
      if ( *((_QWORD *)this + 5) >= 0x10uLL )
        v6 = *(char **)v6;
      v27 = (*(__int64 (__fastcall **)(char *, struct sqlite3 **))(*((_QWORD *)this + 7) + 560LL))(v6, v3);
      v28 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(this, v27, *v3);
      if ( v28 < 0 )
      {
        v29 = (*(__int64 (__fastcall **)(struct sqlite3 *))(*((_QWORD *)this + 7) + 128LL))(*v3);
        v30 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(this, v29, *v3);
        if ( v30 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2174LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v30);
        *v3 = 0LL;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x880,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v28);
        std::wstring::_Tidy_deallocate((__int64)pszPath);
        return (unsigned int)v28;
      }
      v31 = Microsoft::Diagnostics::EventTranscriptManager::SetNewStoreConfiguration(this);
      v32 = v31;
      if ( v31 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x883,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v31);
        std::wstring::_Tidy_deallocate((__int64)pszPath);
        return v32;
      }
      v33 = Microsoft::Diagnostics::EventTranscriptManager::VerifyStoreConfiguration(this);
      v34 = v33;
      if ( v33 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x884,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v33);
        std::wstring::_Tidy_deallocate((__int64)pszPath);
        return v34;
      }
      v25 = 1;
      v26 = (struct sqlite3 *)*((_QWORD *)this + 215);
    }
    v50[0] = 0LL;
    *(_QWORD *)&v55 = this;
    *((_QWORD *)&v55 + 1) = v50;
    pData = v55;
    v54 = 1;
    v35 = (*(__int64 (__fastcall **)(struct sqlite3 *, const char *, __int64, _QWORD *, _QWORD))(*((_QWORD *)this + 7)
                                                                                               + 928LL))(
            v26,
            "PRAGMA page_size;",
            0xFFFFFFFFLL,
            v50,
            0LL);
    v36 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(this, v35, *v3);
    v37 = v36;
    if ( v36 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x88F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v36);
      wil::details::lambda_call__lambda_77a6db2512878946ed8c51fb26183eb5___::_lambda_call__lambda_77a6db2512878946ed8c51fb26183eb5___((__int64)&pData);
      std::wstring::_Tidy_deallocate((__int64)pszPath);
      return v37;
    }
    v38 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 752LL))(v50[0]);
    if ( v38 == 100 )
    {
      *((_DWORD *)this + 360) = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)this + 7) + 224LL))(v50[0], 0LL);
      goto LABEL_51;
    }
    v39 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(this, v38, *v3);
    v40 = v39;
    if ( v39 >= 0 )
    {
LABEL_51:
      psz = 0LL;
      *(_QWORD *)&v55 = this;
      *((_QWORD *)&v55 + 1) = &psz;
      v56 = 1;
      v41 = (*(__int64 (__fastcall **)(struct sqlite3 *, const char *, _QWORD, _QWORD, LPCSTR *))(*((_QWORD *)this + 7)
                                                                                                + 440LL))(
              *v3,
              "\n"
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
              "                FOREIGN KEY(provider_group_id) REFERENCES provider_groups(group_id));\n"
              "            CREATE INDEX IF NOT EXISTS idx_events_persisted_sid ON events_persisted(sid);\n"
              "            CREATE INDEX IF NOT EXISTS idx_events_persisted_full_event_name_hash ON events_persisted(full_"
              "event_name_hash);\n"
              "            CREATE INDEX IF NOT EXISTS idx_events_persisted_timestamp ON events_persisted(timestamp);\n"
              "            CREATE INDEX IF NOT EXISTS idx_logging_binary_name ON events_persisted(logging_binary_name);\n"
              "            CREATE TABLE IF NOT EXISTS provider_groups (\n"
              "                group_id                     INTEGER PRIMARY KEY AUTOINCREMENT,\n"
              "                group_guid                   TEXT);\n"
              "            CREATE TABLE IF NOT EXISTS event_tags (\n"
              "                full_event_name_hash  INTEGER,\n"
              "                tag_id                INTEGER);\n"
              "            CREATE INDEX IF NOT EXISTS idx_event_tags_full_event_name_hash ON event_tags(full_event_name_h"
              "ash);\n"
              "            CREATE TABLE IF NOT EXISTS tag_descriptions (\n"
              "                tag_id                INTEGER,\n"
              "                locale_name           TEXT,\n"
              "                tag_name              TEXT,\n"
              "                description           TEXT);",
              0LL,
              0LL,
              &psz);
      v42 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(this, v41, *v3);
      if ( v42 >= 0 )
      {
        if ( v25
          && (v45 = Microsoft::Diagnostics::EventTranscriptManager::PrePopulateProviderGroups(this), v46 = v45, v45 < 0) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x8CF,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v45);
          (*(void (__fastcall **)(LPCSTR))(*((_QWORD *)this + 7) + 464LL))(psz);
          wil::details::lambda_call__lambda_77a6db2512878946ed8c51fb26183eb5___::_lambda_call__lambda_77a6db2512878946ed8c51fb26183eb5___((__int64)&pData);
          std::wstring::_Tidy_deallocate((__int64)pszPath);
          return v46;
        }
        else
        {
          v47 = Microsoft::Diagnostics::EventTranscriptManager::CacheGroupIds(this);
          v48 = v47;
          if ( v47 >= 0 )
          {
            (*(void (__fastcall **)(LPCSTR))(*((_QWORD *)this + 7) + 464LL))(psz);
            wil::details::lambda_call__lambda_77a6db2512878946ed8c51fb26183eb5___::_lambda_call__lambda_77a6db2512878946ed8c51fb26183eb5___((__int64)&pData);
            std::wstring::_Tidy_deallocate((__int64)pszPath);
            return 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x8D2,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)(unsigned int)v47);
            (*(void (__fastcall **)(LPCSTR))(*((_QWORD *)this + 7) + 464LL))(psz);
            wil::details::lambda_call__lambda_77a6db2512878946ed8c51fb26183eb5___::_lambda_call__lambda_77a6db2512878946ed8c51fb26183eb5___((__int64)&pData);
            std::wstring::_Tidy_deallocate((__int64)pszPath);
            return v48;
          }
        }
      }
      else
      {
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, psz);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E9FBF, v43, v44, 3u, (EVENT_DATA_DESCRIPTOR *)&v55);
        }
        (*(void (__fastcall **)(LPCSTR))(*((_QWORD *)this + 7) + 464LL))(psz);
        wil::details::lambda_call__lambda_77a6db2512878946ed8c51fb26183eb5___::_lambda_call__lambda_77a6db2512878946ed8c51fb26183eb5___((__int64)&pData);
        std::wstring::_Tidy_deallocate((__int64)pszPath);
        return (unsigned int)v42;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x898,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v39);
    wil::details::lambda_call__lambda_77a6db2512878946ed8c51fb26183eb5___::_lambda_call__lambda_77a6db2512878946ed8c51fb26183eb5___((__int64)&pData);
    std::wstring::_Tidy_deallocate((__int64)pszPath);
    result = v40;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x8D4,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v15);
  }
  return result;
}
