/*
 * XREFs of ??$?0JJ@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@$$QEAJ2@Z @ 0x180055CF8
 * Callers:
 *     ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z @ 0x180059BD0 (-DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18004F894 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@DU-$char_traits@D@std@@@std@@@Z.c)
 *     ??$BindImpl@JJ@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAJ0@Z @ 0x180056070 (--$BindImpl@JJ@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAJ0@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::SqliteStatement *__fastcall Microsoft::Diagnostics::SqliteStatement::SqliteStatement(
        Microsoft::Diagnostics::SqliteStatement *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 *v4; // rax
  int v5; // eax
  int v6; // eax
  __int64 v8[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_QWORD *)a1 = 0LL;
  *((_DWORD *)a1 + 2) = 0;
  v4 = &qword_180343E90;
  if ( (unsigned __int64)qword_180343EA8 >= 0x10 )
    v4 = (__int64 *)qword_180343E90;
  v8[0] = (__int64)v4;
  v8[1] = qword_180343EA0;
  v5 = sqlite3_prepare_v2(*a2, *(_QWORD *)a3, *(unsigned int *)(a3 + 8), a1, 0LL);
  v6 = Microsoft::Diagnostics::VerifySqlCall(v5, v8);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      57LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v6);
    __debugbreak();
  }
  Microsoft::Diagnostics::SqliteStatement::BindImpl<long,long>(a1);
  *((_DWORD *)a1 + 3) = sqlite3_column_count(*(_QWORD *)a1);
  return a1;
}
