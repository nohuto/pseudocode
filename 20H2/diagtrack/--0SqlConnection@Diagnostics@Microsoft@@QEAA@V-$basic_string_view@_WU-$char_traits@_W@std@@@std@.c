/*
 * XREFs of ??0SqlConnection@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUOptions@012@@Z @ 0x18008D74C
 * Callers:
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18008DAB8 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??$make_unique@VSqlConnection@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUOptions@123@$0A@@std@@YA?AV?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEAUOptions@SqlConnection@Diagnostics@Microsoft@@@Z @ 0x1801EFC54 (--$make_unique@VSqlConnection@Diagnostics@Microsoft@@AEAV-$basic_string@_WU-$char_traits@_W@std@.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18001FCF0 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@DU-$char_traits@D@std@@@std@@@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180021080 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180021340 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002A950 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18003B060 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18003C1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E92C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800742EC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18008F120 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18008F1D8 (--1-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1-sqlite_finalize_wrappe.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18009E8D4 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$?0V?$basic_string_view@DU?$char_traits@D@std@@@std@@X@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@AEBV?$allocator@D@1@@Z @ 0x1800F0D08 (--$-0V-$basic_string_view@DU-$char_traits@D@std@@@std@@X@-$basic_string@DU-$char_traits@D@std@@V.c)
 *     ??$Next@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@DU?$char_traits@D@std@@@std@@XZ @ 0x180134A84 (--$Next@V-$basic_string_view@DU-$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microso.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x180146F60 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??$?9DU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD@Z @ 0x1801715E0 (--$-9DU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA_NAEBV-$basic_string@DU-$char_traits@D@std@.c)
 *     ?Throw_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1801F2568 (-Throw_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall Microsoft::Diagnostics::SqlConnection::SqlConnection(__int64 a1, __m128i *a2, _BYTE *a3)
{
  __int64 v6; // r8
  const char *v7; // r9
  unsigned __int64 *appended; // rax
  wchar_t *v9; // rdx
  __int64 *v10; // rax
  char **v11; // rcx
  int v12; // eax
  int v13; // eax
  char **v14; // rax
  __int64 *v15; // rax
  char **v16; // rcx
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  __int64 **v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  int *v24; // rax
  const char *v26; // [rsp+28h] [rbp-81h]
  __m128i v27; // [rsp+30h] [rbp-79h] BYREF
  __m128i v28; // [rsp+40h] [rbp-69h] BYREF
  __int64 v29; // [rsp+50h] [rbp-59h]
  _BYTE v30[32]; // [rsp+58h] [rbp-51h] BYREF
  char *v31[3]; // [rsp+78h] [rbp-31h] BYREF
  unsigned __int64 v32; // [rsp+90h] [rbp-19h]
  char *Src[3]; // [rsp+98h] [rbp-11h] BYREF
  unsigned __int64 v34; // [rsp+B0h] [rbp+7h]
  int v35[2]; // [rsp+C8h] [rbp+1Fh] BYREF
  unsigned __int64 v36; // [rsp+E0h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v29 = a1;
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  std::wstring::wstring((_QWORD *)(a1 + 32), a2);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  if ( a2->m128i_i64[1] )
  {
    v27 = *a2;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v27, v6, v7);
    v9 = word_1802EF930;
    if ( !a3[2] )
      v9 = L"\\EventStore.db";
    Microsoft::Diagnostics::WideStringStream::operator<<(appended, v9);
  }
  if ( a3[1] )
  {
    v14 = Src;
    if ( v34 >= 8 )
      v14 = (char **)Src[0];
    v27.m128i_i64[0] = (__int64)v14;
    v27.m128i_i64[1] = (__int64)Src[2];
    Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v31, (__int64)&v27);
    v15 = &qword_180383AE8;
    v16 = v31;
    if ( a3[3] )
    {
      if ( (unsigned __int64)qword_180383B00 >= 0x10 )
        v15 = (__int64 *)qword_180383AE8;
      v27.m128i_i64[0] = (__int64)v15;
      v27.m128i_i64[1] = qword_180383AF8;
      if ( v32 >= 0x10 )
        v16 = (char **)v31[0];
      v19 = sqlite3_open_v2(v16, a1, 1LL);
      v20 = Microsoft::Diagnostics::VerifySqlCall(v19, v27.m128i_i64);
      if ( v20 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          266LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
          (const char *)(unsigned int)v20);
    }
    else
    {
      if ( (unsigned __int64)qword_180383B00 >= 0x10 )
        v15 = (__int64 *)qword_180383AE8;
      v27.m128i_i64[0] = (__int64)v15;
      v27.m128i_i64[1] = qword_180383AF8;
      if ( v32 >= 0x10 )
        v16 = (char **)v31[0];
      v17 = sqlite3_open(v16, a1);
      v18 = Microsoft::Diagnostics::VerifySqlCall(v17, v27.m128i_i64);
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          262LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
          (const char *)(unsigned int)v18);
        __debugbreak();
      }
    }
    std::string::_Tidy_deallocate(v31);
  }
  else
  {
    if ( a3[3] )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        254LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
        (const char *)0x80004001LL);
      __debugbreak();
    }
    v10 = &qword_180383AE8;
    if ( (unsigned __int64)qword_180383B00 >= 0x10 )
      v10 = (__int64 *)qword_180383AE8;
    v27.m128i_i64[0] = (__int64)v10;
    v27.m128i_i64[1] = qword_180383AF8;
    v11 = Src;
    if ( v34 >= 8 )
      v11 = (char **)Src[0];
    v12 = sqlite3_open16(v11, a1);
    v13 = Microsoft::Diagnostics::VerifySqlCall(v12, v27.m128i_i64);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        255LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
        (const char *)(unsigned int)v13);
      __debugbreak();
    }
  }
  if ( a2->m128i_i64[1] && !*a3 )
  {
    v27.m128i_i64[0] = (__int64)"PRAGMA quick_check;";
    v27.m128i_i64[1] = 19LL;
    v28 = v27;
    Microsoft::Diagnostics::SqliteStatement::SqliteStatement(&v27, a1, &v28);
    v21 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(&v27, v31);
    v22 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v21, (__int64)v30);
    v23 = Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v22, &v28);
    std::string::string(v35, v23);
    std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>(v30);
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v31);
    if ( (unsigned __int8)std::operator!=<char>(v35, "ok") )
    {
      v24 = v35;
      if ( v36 >= 0x10 )
        LODWORD(v24) = v35[0];
      wil::details::in1diag3::Throw_HrMsg(
        retaddr,
        (void *)0x115,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
        (const char *)0x87C52301LL,
        (int)v24,
        v26);
    }
    std::string::_Tidy_deallocate((char **)v35);
    wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(&v27);
  }
  std::wstring::_Tidy_deallocate(Src);
  return a1;
}
