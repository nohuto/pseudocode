/*
 * XREFs of ??0SqlConnection@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18004BCA8
 * Callers:
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18004E174 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180132EFC (-Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180003570 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18004AEE4 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ?ThrowIfStepNotRowOrDone@@YAXJ@Z @ 0x18004F168 (-ThrowIfStepNotRowOrDone@@YAXJ@Z.c)
 *     ?Throw_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004F19C (-Throw_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18004F894 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@DU-$char_traits@D@std@@@std@@@Z.c)
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180050F40 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::SqlConnection::SqlConnection(__int64 a1, __m128i *a2, char a3)
{
  __m128i v6; // xmm1
  wilp *v7; // rcx
  __int64 v8; // r8
  const char *v9; // r9
  _QWORD *appended; // rax
  wilp *v11; // rax
  _QWORD *v12; // rcx
  unsigned int v13; // eax
  int v14; // eax
  signed int v15; // eax
  _BYTE *v16; // rax
  int *v17; // rcx
  bool v18; // cf
  unsigned __int8 v19; // al
  int v20; // eax
  struct sqlite3_stmt *v21; // rdx
  int *v23; // rax
  const char *v24; // [rsp+30h] [rbp-51h]
  wilp *v25[2]; // [rsp+38h] [rbp-49h] BYREF
  __int64 v26; // [rsp+48h] [rbp-39h]
  __int64 v27; // [rsp+50h] [rbp-31h]
  __int128 v28; // [rsp+58h] [rbp-29h] BYREF
  int v29[4]; // [rsp+68h] [rbp-19h] BYREF
  __int64 v30; // [rsp+78h] [rbp-9h]
  unsigned __int64 v31; // [rsp+80h] [rbp-1h]
  _QWORD Src[6]; // [rsp+88h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v26 = -2LL;
  v27 = a1;
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  v6 = *a2;
  v7 = (wilp *)(a1 + 32);
  v25[0] = v7;
  *((_QWORD *)v7 + 2) = 0LL;
  *((_QWORD *)v7 + 3) = 7LL;
  *(_WORD *)v7 = 0;
  std::wstring::assign((char *)v7, (const void *)v6.m128i_i64[0], _mm_srli_si128(v6, 8).m128i_u64[0]);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  if ( a2->m128i_i64[1] )
  {
    *(__m128i *)v25 = *a2;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)v25, v8, v9);
    Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"\\EventStore.db");
  }
  v11 = (wilp *)&qword_180343E70;
  if ( (unsigned __int64)qword_180343E88 >= 0x10 )
    v11 = (wilp *)qword_180343E70;
  v25[0] = v11;
  v25[1] = (wilp *)qword_180343E80;
  v12 = Src;
  if ( Src[3] >= 8uLL )
    v12 = (_QWORD *)Src[0];
  v13 = sqlite3_open16(v12, a1);
  v14 = Microsoft::Diagnostics::VerifySqlCall(v13, v25);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      199LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v14);
    __debugbreak();
  }
  if ( a2->m128i_i64[1] && !a3 )
  {
    v25[0] = (wilp *)"PRAGMA quick_check;";
    v25[1] = (wilp *)19;
    v28 = *(_OWORD *)v25;
    Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v25, (_QWORD *)a1, (__int64)&v28);
    LODWORD(v25[1]) = 0;
    v15 = sqlite3_step(v25[0]);
    if ( v15 > 0 )
      v15 = (unsigned __int16)v15 | 0x87AF0000;
    ThrowIfStepNotRowOrDone((char *)(unsigned int)v15);
    v16 = (_BYTE *)sqlite3_column_text(v25[0], 0LL);
    std::string::string(v29, v16);
    v17 = v29;
    if ( v31 >= 0x10 )
      v17 = *(int **)v29;
    if ( v30 != 2
      || ((v18 = *(_BYTE *)v17 < aOk[0], *(_BYTE *)v17 != aOk[0])
       || (v19 = *((_BYTE *)v17 + 1), v18 = v19 < (unsigned int)aOk[1], v19 != aOk[1])
        ? (v20 = v18 ? -1 : 1)
        : (v20 = 0),
          v20) )
    {
      v23 = v29;
      if ( v31 >= 0x10 )
        LODWORD(v23) = v29[0];
      wil::details::in1diag3::Throw_HrMsg(
        retaddr,
        (void *)0xD2,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
        (const char *)0x87C52301LL,
        (int)v23,
        v24);
      __debugbreak();
    }
    std::string::_Tidy_deallocate((__int64)v29);
    if ( v25[0] )
      wilp::sqlite_finalize_wrapper(v25[0], v21);
  }
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a1;
}
