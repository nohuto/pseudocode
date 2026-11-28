/*
 * XREFs of ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003E584
 * Callers:
 *     ??0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@5@_N@Z @ 0x18003CE94 (--0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV-$basic_string@GU-$char_tra.c)
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@AEAAXJ@Z @ 0x18003EDDC (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@AEAAXJ@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800059C0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18003C2B8 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??0SqlConnection@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003CD94 (--0SqlConnection@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ??1SqliteTable@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003D594 (--1SqliteTable@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x18003F100 (-SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAXK_N@Z.c)
 *     ?sqlite_close_wrapper@wilp@@YAXPEAUsqlite3@@@Z @ 0x180040054 (-sqlite_close_wrapper@wilp@@YAXPEAUsqlite3@@@Z.c)
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180040114 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 *     ??0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@_N@Z @ 0x180046968 (--0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV-$vector.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall Microsoft::Diagnostics::SqliteEventStore::Initialize(Microsoft::Diagnostics::SqliteEventStore *this)
{
  __int64 v2; // rax
  struct sqlite3 *v3; // rdx
  wilp **v4; // rbx
  Microsoft::Diagnostics::SqlConnection **v5; // rsi
  wilp **v6; // rdi
  __int64 v7; // rax
  Microsoft::Diagnostics::SqliteTable *v8; // rbx
  Microsoft::Diagnostics::SqliteTable **v9; // rcx
  wilp **v10; // rdx
  Microsoft::Diagnostics::SqliteTable *v11; // rdi
  int v12; // eax
  const GUID *v13; // r8
  unsigned __int64 v14; // r9
  int v15; // eax
  const GUID *v16; // r8
  unsigned __int64 v17; // r9
  int v18; // eax
  struct sqlite3_stmt *v19; // rdx
  const GUID *v20; // r8
  unsigned __int64 v21; // r9
  struct sqlite3_stmt *v22; // rdx
  char *v23; // [rsp+48h] [rbp-79h] BYREF
  wilp *v24; // [rsp+50h] [rbp-71h] BYREF
  wilp *v25; // [rsp+58h] [rbp-69h] BYREF
  wilp *v26[2]; // [rsp+60h] [rbp-61h] BYREF
  _QWORD v27[4]; // [rsp+70h] [rbp-51h] BYREF
  _QWORD pData[4]; // [rsp+90h] [rbp-31h] BYREF
  char **v29; // [rsp+B0h] [rbp-11h]
  int v30; // [rsp+B8h] [rbp-9h]
  int v31; // [rsp+BCh] [rbp-5h]
  _QWORD v32[5]; // [rsp+C0h] [rbp-1h] BYREF
  int v33; // [rsp+E8h] [rbp+27h]
  int v34; // [rsp+ECh] [rbp+2Bh]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v26[1] = (wilp *)-2LL;
  v24 = (wilp *)operator new(0x18uLL);
  v2 = Microsoft::Diagnostics::SqlConnection::SqlConnection((__int64)v24, (const unsigned __int16 *)this + 56);
  v4 = (wilp **)v2;
  v5 = (Microsoft::Diagnostics::SqlConnection **)((char *)this + 8);
  if ( (wilp **)((char *)this + 8) != &v24 )
  {
    v4 = 0LL;
    v6 = (wilp **)*v5;
    *v5 = (Microsoft::Diagnostics::SqlConnection *)v2;
    if ( !v6 )
      goto LABEL_10;
    if ( *v6 )
      wilp::sqlite_close_wrapper(*v6, v3);
    operator delete(v6);
    v2 = 0LL;
  }
  if ( v2 )
  {
    if ( *v4 )
      wilp::sqlite_close_wrapper(*v4, v3);
    operator delete(v4);
  }
LABEL_10:
  v24 = (wilp *)operator new(0x78uLL);
  v7 = Microsoft::Diagnostics::SqliteTable::SqliteTable(
         v24,
         *((_DWORD *)this + 38),
         *((_DWORD *)this + 39),
         (__int64)this + 160,
         *((_BYTE *)this + 184));
  v8 = (Microsoft::Diagnostics::SqliteTable *)v7;
  v9 = (Microsoft::Diagnostics::SqliteTable **)((char *)this + 104);
  v10 = &v24;
  if ( (wilp **)((char *)this + 104) != &v24 )
  {
    v8 = 0LL;
    v11 = *v9;
    *v9 = (Microsoft::Diagnostics::SqliteTable *)v7;
    if ( !v11 )
      goto LABEL_15;
    Microsoft::Diagnostics::SqliteTable::~SqliteTable(v11, (struct sqlite3_stmt *)&v24);
    operator delete(v11);
    v7 = 0LL;
  }
  if ( v7 )
  {
    Microsoft::Diagnostics::SqliteTable::~SqliteTable(v8, (struct sqlite3_stmt *)v10);
    operator delete(v8);
  }
LABEL_15:
  LODWORD(v23) = 0;
  std::string::string(v27, "PRAGMA journal_mode = WAL;");
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement(v26, *v5, v27);
  std::string::_Tidy_deallocate((__int64)v27);
  v12 = sqlite3_step(v26[0]);
  v14 = (unsigned int)v12;
  if ( v12 > 0 )
  {
    v14 = (unsigned __int16)v12 | 0x87AF0000;
    LODWORD(v23) = (unsigned __int16)v12 | 0x87AF0000;
    v12 = (int)v23;
  }
  else
  {
    LODWORD(v23) = v12;
  }
  if ( v12 != -2018574236 )
  {
    if ( (unsigned int)hProvider > 3 && (qword_1802D0100 & 0x20) != 0 && (qword_1802D0108 & 0x20) == qword_1802D0108 )
    {
      v29 = &v23;
      v30 = 4;
      v31 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022A17C, v13, (LPCGUID)v14, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      v14 = (unsigned int)v23;
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      123LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
      (const char *)v14);
    __debugbreak();
  }
  std::string::string(v32, "PRAGMA journal_size_limit = 1048576;");
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement(&v24, *v5, v32);
  std::string::_Tidy_deallocate((__int64)v32);
  v15 = sqlite3_step(v24);
  v17 = (unsigned int)v15;
  if ( v15 > 0 )
  {
    v17 = (unsigned __int16)v15 | 0x87AF0000;
    LODWORD(v23) = (unsigned __int16)v15 | 0x87AF0000;
    v15 = (int)v23;
  }
  else
  {
    LODWORD(v23) = v15;
  }
  if ( v15 != -2018574236 )
  {
    if ( (unsigned int)hProvider > 3 && (qword_1802D0100 & 0x20) != 0 && (qword_1802D0108 & 0x20) == qword_1802D0108 )
    {
      v29 = &v23;
      v30 = 4;
      v31 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022A1BB, v16, (LPCGUID)v17, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      v17 = (unsigned int)v23;
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      99LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
      (const char *)v17);
    __debugbreak();
  }
  std::string::string(pData, "PRAGMA wal_autocheckpoint = 256");
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement(&v25, *v5, pData);
  std::string::_Tidy_deallocate((__int64)pData);
  v18 = sqlite3_step(v25);
  v21 = (unsigned int)v18;
  if ( v18 > 0 )
  {
    v21 = (unsigned __int16)v18 | 0x87AF0000;
    LODWORD(v23) = (unsigned __int16)v18 | 0x87AF0000;
    v18 = (int)v23;
  }
  else
  {
    LODWORD(v23) = v18;
  }
  if ( v18 != -2018574236 )
  {
    if ( (unsigned int)hProvider > 3 && (qword_1802D0100 & 0x20) != 0 && (qword_1802D0108 & 0x20) == qword_1802D0108 )
    {
      v32[4] = &v23;
      v33 = 4;
      v34 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022A1F9, v20, (LPCGUID)v21, 3u, (EVENT_DATA_DESCRIPTOR *)v32);
      v21 = (unsigned int)v23;
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      112LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
      (const char *)v21);
  }
  if ( v25 )
    wilp::sqlite_finalize_wrapper(v25, v19);
  if ( v24 )
    wilp::sqlite_finalize_wrapper(v24, v19);
  Microsoft::Diagnostics::SqlConnection::SetMaxPageCount(
    *v5,
    *((_DWORD *)this + 36) >> 12,
    *((_QWORD *)this + 16) == 0LL);
  if ( v26[0] )
    wilp::sqlite_finalize_wrapper(v26[0], v22);
}
