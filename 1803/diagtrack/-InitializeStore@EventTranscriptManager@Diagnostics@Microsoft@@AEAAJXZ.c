/*
 * XREFs of ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801AFE2C
 * Callers:
 *     ?EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801AE364 (-EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180037B84 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     _TlgCreateSz @ 0x180038C58 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004122C (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@K@Z @ 0x180049560 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     _lambda_c3e496b475a742bd117902187d14de5c_::operator() @ 0x1801ABB84 (_lambda_c3e496b475a742bd117902187d14de5c_--operator().c)
 *     ?CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801AC174 (-CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?FinalizeStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AF510 (-FinalizeStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetTranscriptPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801AF9B8 (-GetTranscriptPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEBA-AV-$basic_string@G.c)
 *     ?PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1801B0E54 (-PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?SetExistingStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1801B342C (-SetExistingStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?SetNewStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1801B3588 (-SetNewStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B3C24 (-TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x1801B3E48 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 *     ?VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1801B3F84 (-VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::InitializeStore(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  __int64 v5; // rdx
  _QWORD *v7; // r15
  char *v8; // rsi
  __int64 v9; // rax
  const WCHAR *v10; // rcx
  char *v11; // rcx
  int v12; // eax
  int v13; // eax
  int v14; // ebx
  __int64 v15; // rdx
  int v16; // eax
  const GUID *v17; // r8
  const GUID *v18; // r9
  char v19; // r12
  __int64 v20; // rcx
  int v21; // eax
  int v22; // eax
  int v23; // eax
  __int64 v24; // rdx
  int v25; // eax
  int v26; // eax
  LPCGUID v27; // r8
  LPCGUID v28; // r9
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // [rsp+38h] [rbp-59h] BYREF
  LPCSTR psz[2]; // [rsp+40h] [rbp-51h] BYREF
  LPCWSTR pszPath[4]; // [rsp+50h] [rbp-41h] BYREF
  __int128 pData; // [rsp+70h] [rbp-21h] BYREF
  char v35; // [rsp+80h] [rbp-11h]
  __int128 v36; // [rsp+90h] [rbp-1h] BYREF
  char v37; // [rsp+A0h] [rbp+Fh]
  char v38[16]; // [rsp+B0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  psz[1] = (LPCSTR)-2LL;
  if ( !*((_BYTE *)this + 1475) )
  {
    v5 = 1537LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  if ( *((_BYTE *)this + 1476) )
  {
    v5 = 1538LL;
    goto LABEL_3;
  }
  v7 = (_QWORD *)((char *)this + 1480);
  if ( *((_QWORD *)this + 185) )
  {
    if ( (unsigned int)hProvider > 5
      && (qword_1802D0100 & 0x100000) != 0
      && (qword_1802D0108 & 0x100000) == qword_1802D0108 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180239077, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
    }
    return 2147549183LL;
  }
  Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptPathExpanded((__int64)this, (char *)pszPath);
  std::wstring::append((const void **)pszPath, L"\\EventTranscript.db", 0x13uLL);
  v8 = (char *)this + 8;
  if ( !*((_QWORD *)this + 3) )
  {
    v9 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString(
           (__int64)&pData,
           (__int64 *)pszPath,
           0xFDE9u);
    std::string::operator=((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 8), v9);
    std::string::_Tidy_deallocate((__int64)&pData);
  }
  v10 = (const WCHAR *)pszPath;
  if ( pszPath[3] >= (LPCWSTR)8 )
    v10 = pszPath[0];
  if ( !PathFileExistsW(v10) )
    goto LABEL_32;
  v11 = (char *)this + 8;
  if ( *((_QWORD *)this + 4) >= 0x10uLL )
    v11 = *(char **)v8;
  v12 = (*(__int64 (__fastcall **)(char *, _QWORD *))(*((_QWORD *)this + 6) + 560LL))(v11, v7);
  v13 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v12);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v13 = Microsoft::Diagnostics::EventTranscriptManager::SetExistingStoreConfiguration(this);
    v14 = v13;
    if ( v13 < 0 )
    {
      v15 = 1563LL;
      goto LABEL_41;
    }
    if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifyStoreConfiguration(this) < 0 )
    {
      Microsoft::Diagnostics::EventTranscriptManager::FinalizeStatements(this);
      v16 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 6) + 128LL))(*v7);
      v13 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v16);
      v14 = v13;
      if ( v13 < 0 )
      {
        v15 = 1568LL;
        goto LABEL_41;
      }
      *v7 = 0LL;
      v13 = Microsoft::Diagnostics::EventTranscriptManager::TryDeleteStoreFiles(this);
      v14 = v13;
      if ( v13 < 0 )
      {
        v15 = 1572LL;
        goto LABEL_41;
      }
      if ( (unsigned int)hProvider > 5
        && (qword_1802D0100 & 0x100000) != 0
        && (qword_1802D0108 & 0x100000) == qword_1802D0108 )
      {
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180239048, v17, v18, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
      }
    }
LABEL_32:
    v19 = 0;
    v20 = *v7;
    if ( !*v7 )
    {
      if ( *((_QWORD *)this + 4) >= 0x10uLL )
        v8 = *(char **)v8;
      v21 = (*(__int64 (__fastcall **)(char *, _QWORD *))(*((_QWORD *)this + 6) + 560LL))(v8, v7);
      v13 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v21);
      v14 = v13;
      if ( v13 < 0 )
      {
        v15 = 1585LL;
        goto LABEL_41;
      }
      v13 = Microsoft::Diagnostics::EventTranscriptManager::SetNewStoreConfiguration(this);
      v14 = v13;
      if ( v13 < 0 )
      {
        v15 = 1586LL;
        goto LABEL_41;
      }
      v13 = Microsoft::Diagnostics::EventTranscriptManager::VerifyStoreConfiguration(this);
      v14 = v13;
      if ( v13 < 0 )
      {
        v15 = 1587LL;
        goto LABEL_41;
      }
      v19 = 1;
      v20 = *((_QWORD *)this + 185);
    }
    v31 = 0LL;
    *(_QWORD *)&v36 = this;
    *((_QWORD *)&v36 + 1) = &v31;
    pData = v36;
    v35 = 1;
    v22 = (*(__int64 (__fastcall **)(__int64, const char *, __int64, __int64 *, _QWORD))(*((_QWORD *)this + 6) + 928LL))(
            v20,
            "PRAGMA page_size;",
            0xFFFFFFFFLL,
            &v31,
            0LL);
    v23 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v22);
    v14 = v23;
    if ( v23 < 0 )
    {
      v24 = 1598LL;
LABEL_54:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v23);
LABEL_63:
      v35 = 0;
      lambda_c3e496b475a742bd117902187d14de5c_::operator()((Microsoft::Diagnostics::EventTranscriptManager **)&pData);
      goto LABEL_64;
    }
    v25 = (*(__int64 (__fastcall **)(__int64))(*((_QWORD *)this + 6) + 752LL))(v31);
    if ( v25 == 100 )
    {
      *((_DWORD *)this + 302) = (*(__int64 (__fastcall **)(__int64, _QWORD))(*((_QWORD *)this + 6) + 224LL))(v31, 0LL);
    }
    else
    {
      v23 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v25);
      v14 = v23;
      if ( v23 < 0 )
      {
        v24 = 1607LL;
        goto LABEL_54;
      }
    }
    psz[0] = 0LL;
    *(_QWORD *)&v36 = this;
    *((_QWORD *)&v36 + 1) = psz;
    v37 = 1;
    v26 = (*(__int64 (__fastcall **)(_QWORD, const char *, _QWORD, _QWORD, LPCSTR *))(*((_QWORD *)this + 6) + 440LL))(
            *v7,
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
    v14 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v26);
    if ( v14 < 0 )
    {
      if ( (unsigned int)hProvider > 2
        && (qword_1802D0100 & 0x100000) != 0
        && (qword_1802D0108 & 0x100000) == qword_1802D0108 )
      {
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, psz[0]);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180239006, v27, v28, 3u, (EVENT_DATA_DESCRIPTOR *)&v36);
      }
      goto LABEL_62;
    }
    if ( v19
      && (v29 = Microsoft::Diagnostics::EventTranscriptManager::PrePopulateProviderGroups(this), v14 = v29, v29 < 0) )
    {
      v30 = 1657LL;
    }
    else
    {
      v29 = Microsoft::Diagnostics::EventTranscriptManager::CacheGroupIds(this);
      v14 = v29;
      if ( v29 >= 0 )
      {
        v14 = 0;
        goto LABEL_62;
      }
      v30 = 1660LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v29);
LABEL_62:
    (*(void (__fastcall **)(LPCSTR))(*((_QWORD *)this + 6) + 464LL))(psz[0]);
    goto LABEL_63;
  }
  v15 = 1562LL;
LABEL_41:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
    (const char *)(unsigned int)v13);
LABEL_64:
  std::wstring::_Tidy_deallocate((__int64)pszPath);
  return (unsigned int)v14;
}
