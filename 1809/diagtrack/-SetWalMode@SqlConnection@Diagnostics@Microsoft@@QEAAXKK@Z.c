/*
 * XREFs of ?SetWalMode@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x18004ED64
 * Callers:
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18004E174 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18004AEE4 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ?UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x18004F24C (-UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z.c)
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180050F40 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SqlConnection::SetWalMode(Microsoft::Diagnostics::SqlConnection *this)
{
  int v2; // eax
  unsigned __int64 v3; // r9
  struct sqlite3_stmt *v4; // rdx
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  char *v7; // [rsp+38h] [rbp-29h] BYREF
  wilp *v8[2]; // [rsp+48h] [rbp-19h] BYREF
  __int64 v9; // [rsp+58h] [rbp-9h]
  __int128 v10; // [rsp+68h] [rbp+7h] BYREF
  _BYTE v11[32]; // [rsp+78h] [rbp+17h] BYREF
  char **v12; // [rsp+98h] [rbp+37h]
  int v13; // [rsp+A0h] [rbp+3Fh]
  int v14; // [rsp+A4h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v9 = -2LL;
  LODWORD(v7) = 0;
  v8[0] = (wilp *)"PRAGMA journal_mode = WAL;";
  v8[1] = (wilp *)26;
  v10 = *(_OWORD *)v8;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v8, this, (__int64)&v10);
  LODWORD(v8[1]) = 0;
  v2 = sqlite3_step(v8[0]);
  v3 = (unsigned int)v2;
  if ( v2 > 0 )
  {
    v3 = (unsigned __int16)v2 | 0x87AF0000;
    LODWORD(v7) = (unsigned __int16)v2 | 0x87AF0000;
    v2 = (int)v7;
  }
  else
  {
    LODWORD(v7) = v2;
  }
  if ( v2 != -2018574236 )
  {
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
    {
      v12 = &v7;
      v13 = 4;
      v14 = 0;
      TlgWrite(v5, &unk_1802AAB6B, v6, (LPCGUID)v3, 3u, (EVENT_DATA_DESCRIPTOR *)v11);
      v3 = (unsigned int)v7;
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      540LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)v3);
    __debugbreak();
  }
  Microsoft::Diagnostics::SqlConnection::UpdateWalJournalSize(this, 0x100000u, 0x100u);
  if ( v8[0] )
    wilp::sqlite_finalize_wrapper(v8[0], v4);
}
