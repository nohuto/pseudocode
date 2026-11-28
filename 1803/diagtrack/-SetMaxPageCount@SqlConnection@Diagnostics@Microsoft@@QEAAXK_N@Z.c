/*
 * XREFs of ?SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x18003F100
 * Callers:
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003E584 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetEventStoreSizeBytes@SqliteEventStore@Diagnostics@Microsoft@@UEAAXK@Z @ 0x18003F080 (-SetEventStoreSizeBytes@SqliteEventStore@Diagnostics@Microsoft@@UEAAXK@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800059C0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?UpdatePercentageFull@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000DA30 (-UpdatePercentageFull@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18003C2B8 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??$?0PEADX@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEAD0AEBV?$allocator@D@1@@Z @ 0x18003C33C (--$-0PEADX@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEAD0AEBV-$allocato.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18003F89C (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180040114 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 *     ??$_UIntegral_to_buff@DI@std@@YAPEADPEADI@Z @ 0x18005DFF4 (--$_UIntegral_to_buff@DI@std@@YAPEADPEADI@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::SqlConnection::SetMaxPageCount(
        Microsoft::Diagnostics::SqlConnection *this,
        int a2,
        char a3)
{
  _BYTE *v6; // rax
  signed int v7; // eax
  const char *v8; // r9
  const char *v9; // r9
  unsigned int v10; // edi
  _BYTE *v11; // rax
  signed int v12; // eax
  const char *v13; // r9
  wil::details::in1diag3 *v14; // rcx
  struct sqlite3_stmt *v15; // rdx
  const char *v16; // r9
  struct sqlite3_stmt *v17; // rdx
  wilp *v18; // [rsp+28h] [rbp-59h] BYREF
  wilp *v19[2]; // [rsp+30h] [rbp-51h] BYREF
  _QWORD v20[2]; // [rsp+40h] [rbp-41h] BYREF
  _QWORD v21[4]; // [rsp+60h] [rbp-21h] BYREF
  _QWORD Src[6]; // [rsp+80h] [rbp-1h] BYREF
  _BYTE v23[3]; // [rsp+B5h] [rbp+34h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v19[1] = (wilp *)-2LL;
  *((_DWORD *)this + 2) = a2;
  std::string::string(Src, "PRAGMA max_page_count=");
  v6 = (_BYTE *)std::_UIntegral_to_buff<char,unsigned int>(v23, *((unsigned int *)this + 2));
  std::string::string((__int64)v20, v6, v23);
  std::string::append(Src);
  std::string::_Tidy_deallocate((__int64)v20);
  std::string::append(Src);
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement(v19, this, Src);
  v7 = sqlite3_step(v19[0]);
  if ( v7 > 0 )
    v7 = (unsigned __int16)v7 | 0x87AF0000;
  if ( v7 != -2018574236 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      294LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      v8);
    __debugbreak();
  }
  if ( (unsigned int)sqlite3_column_int(v19[0], 0LL) != *((_DWORD *)this + 2) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      295LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      v9);
    goto LABEL_20;
  }
  if ( a3 )
    goto LABEL_15;
  v10 = 40960 * a2;
  if ( (unsigned int)(40960 * a2) > 0x3200000 )
    v10 = 52428800;
  std::string::string(v21, "PRAGMA mmap_size = ");
  v11 = (_BYTE *)std::_UIntegral_to_buff<char,unsigned int>(v23, v10);
  std::string::string((__int64)v20, v11, v23);
  std::string::append(v21);
  std::string::_Tidy_deallocate((__int64)v20);
  std::string::append(v21);
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement(&v18, this, v21);
  v12 = sqlite3_step(v18);
  if ( v12 > 0 )
    v12 = (unsigned __int16)v12 | 0x87AF0000;
  v14 = retaddr;
  if ( v12 != -2018574236 )
  {
LABEL_20:
    wil::details::in1diag3::_FailFast_Unexpected(
      v14,
      313LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      v13);
    __debugbreak();
  }
  if ( (unsigned int)sqlite3_column_int(v18, 0LL) != v10 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      314LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      v16);
    __debugbreak();
  }
  if ( v18 )
    wilp::sqlite_finalize_wrapper(v18, v15);
  std::string::_Tidy_deallocate((__int64)v21);
LABEL_15:
  Microsoft::Diagnostics::SqlConnection::UpdatePercentageFull(this);
  if ( v19[0] )
    wilp::sqlite_finalize_wrapper(v19[0], v17);
  std::string::_Tidy_deallocate((__int64)Src);
}
