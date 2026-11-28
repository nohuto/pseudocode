/*
 * XREFs of ??0SqlConnection@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180131D40
 * Callers:
 *     ?Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180134BA0 (-Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180231A88 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003F4B0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004CB38 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??$?0V?$basic_string_view@DU?$char_traits@D@std@@@std@@X@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@AEBV?$allocator@D@1@@Z @ 0x180075524 (--$-0V-$basic_string_view@DU-$char_traits@D@std@@@std@@X@-$basic_string@DU-$char_traits@D@std@@V.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180130340 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??$Next@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@DU?$char_traits@D@std@@@std@@XZ @ 0x180130974 (--$Next@V-$basic_string_view@DU-$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microso.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x1801372FC (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?Throw_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1801373C8 (-Throw_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180137C80 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@DU-$char_traits@D@std@@@std@@@Z.c)
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180138464 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall Microsoft::Diagnostics::SqlConnection::SqlConnection(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // rsi
  _QWORD *appended; // rax
  __int64 *v10; // rcx
  _QWORD *v11; // rcx
  unsigned int v12; // eax
  int v13; // eax
  int v14; // r14d
  wilp *v15; // rbx
  char v16; // si
  _DWORD *v17; // rdx
  std::_Ref_count_base *v18; // rcx
  __int64 **v19; // rax
  __int64 *v20; // rdx
  int *v21; // rcx
  bool v22; // cf
  unsigned __int8 v23; // al
  int v24; // eax
  int *v25; // rdx
  struct sqlite3_stmt *v26; // rdx
  const char *v28; // [rsp+30h] [rbp-D8h]
  wilp *v29[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v30; // [rsp+48h] [rbp-C0h] BYREF
  int v31; // [rsp+58h] [rbp-B0h]
  _QWORD v32[6]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v33[8]; // [rsp+90h] [rbp-78h] BYREF
  std::_Ref_count_base *v34; // [rsp+98h] [rbp-70h]
  char v35; // [rsp+A8h] [rbp-60h]
  __int64 v36; // [rsp+B0h] [rbp-58h] BYREF
  int v37[4]; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v38; // [rsp+D0h] [rbp-38h]
  unsigned __int64 v39; // [rsp+D8h] [rbp-30h]
  _QWORD Src[6]; // [rsp+E0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  v32[3] = -2LL;
  v32[4] = a1;
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  std::wstring::wstring(a1 + 32, (const void **)a2);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v8 = *(_QWORD *)(a2 + 8);
  if ( v8 )
  {
    *(_OWORD *)v29 = *(_OWORD *)a2;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)v29, v6, v7);
    Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"\\EventStore.db");
  }
  v10 = &qword_180385300;
  if ( (unsigned __int64)qword_180385318 >= 0x10 )
    v10 = (__int64 *)qword_180385300;
  v29[0] = (wilp *)v10;
  v29[1] = (wilp *)qword_180385310;
  v11 = Src;
  if ( Src[3] >= 8uLL )
    v11 = (_QWORD *)Src[0];
  v12 = sqlite3_open16(v11, a1);
  v13 = Microsoft::Diagnostics::VerifySqlCall(v12, v29);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      242LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v13);
    __debugbreak();
  }
  if ( v8 && !a3 )
  {
    v29[0] = (wilp *)"PRAGMA quick_check;";
    v29[1] = (wilp *)19;
    *(_OWORD *)&v32[1] = *(_OWORD *)v29;
    Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v29, (_QWORD *)a1, (__int64)&v32[1]);
    v14 = (int)v29[1];
    v32[5] = &v30;
    v30 = 0LL;
    v15 = v29[0];
    v16 = 1;
    if ( v29[0] )
    {
      v32[1] = v29[0];
      v17 = operator new(0x18uLL);
      v32[1] = v17;
      v17[2] = 1;
      v17[3] = 1;
      *(_QWORD *)v17 = &std::_Ref_count_obj<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::`vftable';
      *((_QWORD *)v17 + 2) = v15;
      *(_QWORD *)&v30 = v17 + 4;
      v18 = (std::_Ref_count_base *)*((_QWORD *)&v30 + 1);
      *((_QWORD *)&v30 + 1) = v17;
      if ( v18 )
        std::_Ref_count_base::_Decref(v18);
    }
    v31 = v14;
    v19 = (__int64 **)Microsoft::Diagnostics::SqliteBoundStatement::Step(&v30, v33);
    v20 = Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v19, &v36);
    std::string::string((__int64)v37, (const void **)v20);
    if ( v35 && v34 )
      std::_Ref_count_base::_Decref(v34);
    if ( *((_QWORD *)&v30 + 1) )
      std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v30 + 1));
    v21 = v37;
    if ( v39 >= 0x10 )
      v21 = *(int **)v37;
    if ( v38 == 2 )
    {
      v22 = *(_BYTE *)v21 < aOk_0[0];
      if ( *(_BYTE *)v21 == aOk_0[0] && (v23 = *((_BYTE *)v21 + 1), v22 = v23 < (unsigned int)aOk_0[1], v23 == aOk_0[1]) )
        v24 = 0;
      else
        v24 = v22 ? -1 : 1;
      if ( !v24 )
        v16 = 0;
    }
    if ( v16 )
    {
      v25 = v37;
      if ( v39 >= 0x10 )
        LODWORD(v25) = v37[0];
      wil::details::in1diag3::Throw_HrMsg(
        retaddr,
        (void *)0xFB,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
        (const char *)0x87C52301LL,
        (int)v25,
        v28);
    }
    std::string::_Tidy_deallocate((__int64)v37);
    if ( v29[0] )
    {
      LOBYTE(v26) = 1;
      wilp::sqlite_finalize_wrapper(v29[0], v26);
    }
  }
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a1;
}
