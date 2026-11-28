/*
 * XREFs of ?SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z @ 0x18004EA44
 * Callers:
 *     ?EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004D74C (-EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180132EFC (-Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180003570 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18004AEE4 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??$?0PEADX@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEAD0AEBV?$allocator@D@1@@Z @ 0x18004AFA8 (--$-0PEADX@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEAD0AEBV-$allocato.c)
 *     ??$_UIntegral_to_buff@DI@std@@YAPEADPEADI@Z @ 0x18004B86C (--$_UIntegral_to_buff@DI@std@@YAPEADPEADI@Z.c)
 *     ?GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ @ 0x18004DCE4 (-GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800504C4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180050F40 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::SqlConnection::SetMaxPageCount(
        Microsoft::Diagnostics::SqlConnection *this,
        unsigned int a2,
        char a3)
{
  _BYTE *v6; // rax
  wilp *v7; // rax
  signed int v8; // eax
  const char *v9; // r9
  struct sqlite3_stmt *v10; // rdx
  unsigned int v11; // ebx
  const char *v12; // r9
  unsigned int v13; // ebx
  _BYTE *v14; // rax
  _QWORD *v15; // rax
  signed int v16; // eax
  const char *v17; // r9
  struct sqlite3_stmt *v18; // rdx
  const char *v19; // r9
  int CurrentUsedPageCount; // eax
  wilp *v22[2]; // [rsp+28h] [rbp-79h] BYREF
  wilp *v23; // [rsp+38h] [rbp-69h] BYREF
  int v24; // [rsp+40h] [rbp-61h]
  __int64 v25; // [rsp+48h] [rbp-59h]
  _QWORD v26[4]; // [rsp+50h] [rbp-51h] BYREF
  _QWORD Src[4]; // [rsp+70h] [rbp-31h] BYREF
  _QWORD v28[2]; // [rsp+90h] [rbp-11h] BYREF
  __int128 v29; // [rsp+B8h] [rbp+17h] BYREF
  _BYTE v30[11]; // [rsp+CDh] [rbp+2Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v25 = -2LL;
  std::string::string(Src, "PRAGMA max_page_count=");
  v6 = (_BYTE *)std::_UIntegral_to_buff<char,unsigned int>((__int64)v30, a2);
  std::string::string((__int64)v26, v6, v30);
  std::string::append(Src);
  std::string::_Tidy_deallocate((__int64)v26);
  std::string::append(Src);
  v7 = (wilp *)Src;
  if ( Src[3] >= 0x10uLL )
    v7 = (wilp *)Src[0];
  v22[0] = v7;
  v22[1] = (wilp *)Src[2];
  v29 = *(_OWORD *)v22;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)&v23, this, (__int64)&v29);
  v24 = 0;
  v8 = sqlite3_step(v23);
  if ( v8 > 0 )
    v8 = (unsigned __int16)v8 | 0x87AF0000;
  if ( v8 != -2018574236 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      436LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      v9);
    __debugbreak();
  }
  v11 = sqlite3_column_int(v23, 0LL);
  *((_DWORD *)this + 2) = v11;
  if ( v11 < a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      440LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      v12);
    __debugbreak();
  }
  if ( v11 == a2 )
  {
    if ( !a3 )
    {
      v13 = 40960 * a2;
      if ( 40960 * a2 > 0x3200000 )
        v13 = 52428800;
      std::string::string(v26, "PRAGMA mmap_size = ");
      v14 = (_BYTE *)std::_UIntegral_to_buff<char,unsigned int>((__int64)v30, v13);
      std::string::string((__int64)v28, v14, v30);
      std::string::append(v26);
      std::string::_Tidy_deallocate((__int64)v28);
      std::string::append(v26);
      v15 = v26;
      if ( v26[3] >= 0x10uLL )
        v15 = (_QWORD *)v26[0];
      *(_QWORD *)&v29 = v15;
      *((_QWORD *)&v29 + 1) = v26[2];
      Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v22, this, (__int64)&v29);
      LODWORD(v22[1]) = 0;
      v16 = sqlite3_step(v22[0]);
      if ( v16 > 0 )
        v16 = (unsigned __int16)v16 | 0x87AF0000;
      if ( v16 != -2018574236 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          461LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
          v17);
        __debugbreak();
      }
      if ( (unsigned int)sqlite3_column_int(v22[0], 0LL) != v13 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          462LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
          v19);
        __debugbreak();
      }
      if ( v22[0] )
        wilp::sqlite_finalize_wrapper(v22[0], v18);
      std::string::_Tidy_deallocate((__int64)v26);
    }
    CurrentUsedPageCount = Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount(this);
    v11 = *((_DWORD *)this + 2);
    *((double *)this + 2) = (double)CurrentUsedPageCount * 100.0 / (double)(int)v11;
  }
  if ( v23 )
    wilp::sqlite_finalize_wrapper(v23, v10);
  std::string::_Tidy_deallocate((__int64)Src);
  return v11;
}
