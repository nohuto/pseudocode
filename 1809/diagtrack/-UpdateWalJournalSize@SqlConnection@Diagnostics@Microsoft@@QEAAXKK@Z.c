/*
 * XREFs of ?UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x18004F24C
 * Callers:
 *     ?SetWalMode@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x18004ED64 (-SetWalMode@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18004AEE4 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18004AFF8 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@H@Z @ 0x18004B900 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18004C418 (--1-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180050F40 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180051000 (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::SqlConnection::UpdateWalJournalSize(
        Microsoft::Diagnostics::SqlConnection *this,
        unsigned int a2,
        unsigned int a3)
{
  __int64 v6; // rax
  __int64 v7; // rax
  _QWORD *v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rax
  int v11; // eax
  unsigned __int64 v12; // r9
  const GUID *v13; // r8
  __int64 v14; // rax
  _QWORD *v15; // rax
  int v16; // eax
  struct sqlite3_stmt *v17; // rdx
  unsigned __int64 v18; // r9
  const GUID *v19; // r8
  struct sqlite3_stmt *v20; // rdx
  unsigned int v21; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v22; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B8h]
  wilp *v24; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A8h]
  wilp *v26; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+70h] [rbp-98h]
  __int64 v28; // [rsp+78h] [rbp-90h]
  _BYTE v29[16]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v30[8]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v31[128]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v32[104]; // [rsp+120h] [rbp+18h] BYREF
  _BYTE v33[16]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v34[8]; // [rsp+198h] [rbp+90h] BYREF
  _BYTE v35[128]; // [rsp+1A0h] [rbp+98h] BYREF
  _BYTE v36[104]; // [rsp+220h] [rbp+118h] BYREF
  _QWORD v37[3]; // [rsp+288h] [rbp+180h] BYREF
  unsigned __int64 v38; // [rsp+2A0h] [rbp+198h]
  _BYTE pData[32]; // [rsp+2A8h] [rbp+1A0h] BYREF
  unsigned int *v40; // [rsp+2C8h] [rbp+1C0h]
  int v41; // [rsp+2D0h] [rbp+1C8h]
  int v42; // [rsp+2D4h] [rbp+1CCh]
  wil::details::in1diag3 *retaddr; // [rsp+300h] [rbp+1F8h]

  v28 = -2LL;
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v33);
  v6 = std::operator<<<std::char_traits<char>>((__int64)v34, (__int64)"PRAGMA journal_size_limit = ");
  v7 = std::ostream::operator<<(v6, a2);
  std::operator<<<std::char_traits<char>>(v7, (__int64)";");
  std::stringbuf::str(v35, v37);
  v8 = v37;
  if ( v38 >= 0x10 )
    v8 = (_QWORD *)v37[0];
  *((_QWORD *)&v22 + 1) = v8;
  v9 = -1LL;
  v10 = -1LL;
  do
    ++v10;
  while ( *((_BYTE *)v8 + v10) );
  v23 = v10;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)&v26, this, (__int64)&v22 + 8);
  std::string::_Tidy_deallocate((__int64)v37);
  LODWORD(v27) = 0;
  v11 = sqlite3_step(v26);
  v12 = (unsigned int)v11;
  if ( v11 > 0 )
    v12 = (unsigned __int16)v11 | 0x87AF0000;
  v21 = v12;
  if ( (_DWORD)v12 != -2018574236 )
  {
    if ( hProvider > 3u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
      {
        v40 = &v21;
        v41 = 4;
        v42 = 0;
        TlgWrite(
          (TraceLoggingHProvider)&hProvider,
          &unk_1802AAB37,
          v13,
          (LPCGUID)v12,
          3u,
          (EVENT_DATA_DESCRIPTOR *)pData);
        v12 = v21;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      494LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)v12);
    __debugbreak();
  }
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v29);
  v14 = std::operator<<<std::char_traits<char>>((__int64)v30, (__int64)"PRAGMA wal_autocheckpoint = ");
  std::ostream::operator<<(v14, a3);
  std::stringbuf::str(v31, v37);
  v15 = v37;
  if ( v38 >= 0x10 )
    v15 = (_QWORD *)v37[0];
  *((_QWORD *)&v22 + 1) = v15;
  do
    ++v9;
  while ( *((_BYTE *)v15 + v9) );
  v23 = v9;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)&v24, this, (__int64)&v22 + 8);
  std::string::_Tidy_deallocate((__int64)v37);
  LODWORD(v25) = 0;
  v16 = sqlite3_step(v24);
  v18 = (unsigned int)v16;
  if ( v16 > 0 )
    v18 = (unsigned __int16)v16 | 0x87AF0000;
  v21 = v18;
  if ( (_DWORD)v18 != -2018574236 )
  {
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
    {
      v40 = &v21;
      v41 = 4;
      v42 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AAB02, v19, (LPCGUID)v18, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      v18 = v21;
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      509LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)v18);
  }
  if ( v24 )
    wilp::sqlite_finalize_wrapper(v24, v17);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v32);
  std::ios::~ios<char,std::char_traits<char>>(v32);
  if ( v26 )
    wilp::sqlite_finalize_wrapper(v26, v20);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v36);
  std::ios::~ios<char,std::char_traits<char>>(v36);
}
