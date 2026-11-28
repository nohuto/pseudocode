/*
 * XREFs of ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020AF34
 * Callers:
 *     ?EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020918C (-EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::ScopeExitFn__lambda_5860f1bef0106e5b7b4a47ede0a89104___::_ScopeExitFn__lambda_5860f1bef0106e5b7b4a47ede0a89104___ @ 0x180026808 (wil--details--ScopeExitFn__lambda_5860f1bef0106e5b7b4a47ede0a89104___--_ScopeExitFn__lambda_5860.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800453F8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     _TlgCreateSz @ 0x18004697C (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180052708 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18005BCEC (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180206EE4 (-CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?FinalizeStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18020A530 (-FinalizeStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetTranscriptPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18020AA68 (-GetTranscriptPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_.c)
 *     ?PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18020C310 (-PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?SetExistingStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18020F128 (-SetExistingStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?SetNewStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18020F280 (-SetNewStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020F928 (-TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18020FBC8 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 *     ?VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18020FD7C (-VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::InitializeStore(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  char v2; // r13
  __int64 v3; // rdx
  _QWORD *v5; // r14
  const GUID *v6; // r8
  const GUID *v7; // r9
  char *v8; // rsi
  LPCWSTR *v9; // rax
  __int64 v10; // rax
  const WCHAR *v11; // rcx
  char *v12; // rcx
  int v13; // eax
  int v14; // ebx
  int v15; // eax
  int v16; // eax
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  int v20; // eax
  const GUID *v21; // r8
  const GUID *v22; // r9
  __int64 v23; // rcx
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  __int64 v29; // rdx
  int v30; // eax
  int v31; // eax
  LPCGUID v32; // r8
  LPCGUID v33; // r9
  int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // [rsp+38h] [rbp-59h] BYREF
  LPCSTR psz[2]; // [rsp+40h] [rbp-51h] BYREF
  LPCWSTR pszPath[3]; // [rsp+50h] [rbp-41h] BYREF
  unsigned __int64 v39; // [rsp+68h] [rbp-29h]
  __int128 v40; // [rsp+78h] [rbp-19h] BYREF
  char v41; // [rsp+88h] [rbp-9h]
  char v42[16]; // [rsp+98h] [rbp+7h] BYREF
  __int128 pData; // [rsp+A8h] [rbp+17h] BYREF
  char v44; // [rsp+B8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  psz[1] = (LPCSTR)-2LL;
  v2 = 0;
  if ( !*((_BYTE *)this + 1491) )
  {
    v3 = 1641LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  if ( *((_BYTE *)this + 1492) )
  {
    v3 = 1642LL;
    goto LABEL_3;
  }
  v5 = (_QWORD *)((char *)this + 1496);
  if ( *((_QWORD *)this + 187) )
  {
    if ( hProvider > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802BB2D7, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
    }
    return 2147549183LL;
  }
  Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptPathExpanded((__int64)this, (__int64)pszPath);
  std::wstring::append((void **)pszPath, L"\\EventTranscript.db", 0x13uLL);
  v8 = (char *)this + 16;
  if ( !*((_QWORD *)this + 4) )
  {
    v9 = pszPath;
    if ( v39 >= 8 )
      v9 = (LPCWSTR *)pszPath[0];
    *(_QWORD *)&v40 = v9;
    *((LPCWSTR *)&v40 + 1) = pszPath[2];
    v10 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)&pData, (__int64)&v40);
    std::string::operator=((_OWORD *)this + 1, v10);
    std::string::_Tidy_deallocate((__int64)&pData);
  }
  v11 = (const WCHAR *)pszPath;
  if ( v39 >= 8 )
    v11 = pszPath[0];
  if ( !PathFileExistsW(v11) )
    goto LABEL_34;
  v12 = (char *)this + 16;
  if ( *((_QWORD *)this + 5) >= 0x10uLL )
    v12 = *(char **)v8;
  v13 = (*(__int64 (__fastcall **)(char *, _QWORD *))(*((_QWORD *)this + 7) + 560LL))(v12, v5);
  v14 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v13);
  if ( v14 < 0 )
  {
    v15 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 128LL))(*v5);
    v16 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v15);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1669LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v16);
    *v5 = 0LL;
    v17 = (unsigned int)v14;
    v18 = 1671LL;
    goto LABEL_46;
  }
  v19 = Microsoft::Diagnostics::EventTranscriptManager::SetExistingStoreConfiguration(this);
  v14 = v19;
  if ( v19 >= 0 )
  {
    if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifyStoreConfiguration(this) < 0 )
    {
      Microsoft::Diagnostics::EventTranscriptManager::FinalizeStatements(this);
      v20 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 128LL))(*v5);
      v19 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v20);
      v14 = v19;
      if ( v19 < 0 )
      {
        v18 = 1679LL;
        goto LABEL_45;
      }
      *v5 = 0LL;
      v19 = Microsoft::Diagnostics::EventTranscriptManager::TryDeleteStoreFiles(this);
      v14 = v19;
      if ( v19 < 0 )
      {
        v18 = 1683LL;
        goto LABEL_45;
      }
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802BB266, v21, v22, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
    }
LABEL_34:
    v23 = *v5;
    if ( !*v5 )
    {
      if ( *((_QWORD *)this + 5) >= 0x10uLL )
        v8 = *(char **)v8;
      v24 = (*(__int64 (__fastcall **)(char *, _QWORD *))(*((_QWORD *)this + 7) + 560LL))(v8, v5);
      v14 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v24);
      if ( v14 < 0 )
      {
        v25 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 128LL))(*v5);
        v26 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v25);
        if ( v26 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1699LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v26);
        *v5 = 0LL;
        v17 = (unsigned int)v14;
        v18 = 1701LL;
        goto LABEL_46;
      }
      v19 = Microsoft::Diagnostics::EventTranscriptManager::SetNewStoreConfiguration(this);
      v14 = v19;
      if ( v19 < 0 )
      {
        v18 = 1704LL;
        goto LABEL_45;
      }
      v19 = Microsoft::Diagnostics::EventTranscriptManager::VerifyStoreConfiguration(this);
      v14 = v19;
      if ( v19 < 0 )
      {
        v18 = 1705LL;
        goto LABEL_45;
      }
      v2 = 1;
      v23 = *((_QWORD *)this + 187);
    }
    v36 = 0LL;
    *(_QWORD *)&v40 = this;
    *((_QWORD *)&v40 + 1) = &v36;
    pData = v40;
    v44 = 1;
    v27 = (*(__int64 (__fastcall **)(__int64, const char *, __int64, __int64 *, _QWORD))(*((_QWORD *)this + 7) + 928LL))(
            v23,
            "PRAGMA page_size;",
            0xFFFFFFFFLL,
            &v36,
            0LL);
    v28 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v27);
    v14 = v28;
    if ( v28 < 0 )
    {
      v29 = 1716LL;
LABEL_58:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v29,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v28);
LABEL_67:
      wil::details::ScopeExitFn__lambda_5860f1bef0106e5b7b4a47ede0a89104___::_ScopeExitFn__lambda_5860f1bef0106e5b7b4a47ede0a89104___((__int64)&pData);
      goto LABEL_68;
    }
    v30 = (*(__int64 (__fastcall **)(__int64))(*((_QWORD *)this + 7) + 752LL))(v36);
    if ( v30 == 100 )
    {
      *((_DWORD *)this + 304) = (*(__int64 (__fastcall **)(__int64, _QWORD))(*((_QWORD *)this + 7) + 224LL))(v36, 0LL);
    }
    else
    {
      v28 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v30);
      v14 = v28;
      if ( v28 < 0 )
      {
        v29 = 1725LL;
        goto LABEL_58;
      }
    }
    psz[0] = 0LL;
    *(_QWORD *)&v40 = this;
    *((_QWORD *)&v40 + 1) = psz;
    v41 = 1;
    v31 = (*(__int64 (__fastcall **)(_QWORD, const char *, _QWORD, _QWORD, LPCSTR *))(*((_QWORD *)this + 7) + 440LL))(
            *v5,
            "\n"
            "            CREATE TABLE IF NOT EXISTS events_persisted (\n"
            "                sid                   TEXT,\n"
            "                timestamp             INTEGER,\n"
            "                payload               TEXT,\n"
            "                full_event_name       TEXT,\n"
            "                full_event_name_hash  INTEGER,\n"
            "                event_keywords        INTEGER,\n"
            "                is_core               INTEGER,\n"
            "                provider_group_id     INTEGER,\n"
            "                FOREIGN KEY(provider_group_id) REFERENCES provider_groups(group_id));\n"
            "            CREATE INDEX IF NOT EXISTS idx_events_persisted_sid ON events_persisted(sid);\n"
            "            CREATE INDEX IF NOT EXISTS idx_events_persisted_full_event_name_hash ON events_persisted(full_ev"
            "ent_name_hash);\n"
            "            CREATE INDEX IF NOT EXISTS idx_events_persisted_timestamp ON events_persisted(timestamp);\n"
            "            CREATE TABLE IF NOT EXISTS provider_groups (\n"
            "                group_id                     INTEGER PRIMARY KEY AUTOINCREMENT,\n"
            "                group_guid                   TEXT);\n"
            "            CREATE TABLE IF NOT EXISTS event_tags (\n"
            "                full_event_name_hash  INTEGER,\n"
            "                tag_id                INTEGER);\n"
            "            CREATE INDEX IF NOT EXISTS idx_event_tags_full_event_name_hash ON event_tags(full_event_name_has"
            "h);\n"
            "            CREATE TABLE IF NOT EXISTS tag_descriptions (\n"
            "                tag_id                INTEGER,\n"
            "                locale_name           TEXT,\n"
            "                tag_name              TEXT,\n"
            "                description           TEXT);",
            0LL,
            0LL,
            psz);
    v14 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v31);
    if ( v14 < 0 )
    {
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      {
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, psz[0]);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802BB295, v32, v33, 3u, (EVENT_DATA_DESCRIPTOR *)&v40);
      }
      goto LABEL_66;
    }
    if ( v2
      && (v34 = Microsoft::Diagnostics::EventTranscriptManager::PrePopulateProviderGroups(this), v14 = v34, v34 < 0) )
    {
      v35 = 1776LL;
    }
    else
    {
      v34 = Microsoft::Diagnostics::EventTranscriptManager::CacheGroupIds(this);
      v14 = v34;
      if ( v34 >= 0 )
      {
        v14 = 0;
        goto LABEL_66;
      }
      v35 = 1779LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v35,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v34);
LABEL_66:
    (*(void (__fastcall **)(LPCSTR))(*((_QWORD *)this + 7) + 464LL))(psz[0]);
    goto LABEL_67;
  }
  v18 = 1674LL;
LABEL_45:
  v17 = (unsigned int)v19;
LABEL_46:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
    (const char *)v17);
LABEL_68:
  std::wstring::_Tidy_deallocate((__int64)pszPath);
  return (unsigned int)v14;
}
