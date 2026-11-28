/*
 * XREFs of ??$?0J@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@$$QEAJ@Z @ 0x180055C18
 * Callers:
 *     ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z @ 0x180059BD0 (-DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18004F894 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@DU-$char_traits@D@std@@@std@@@Z.c)
 *     ?Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18005977C (-Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::SqliteStatement *__fastcall Microsoft::Diagnostics::SqliteStatement::SqliteStatement(
        Microsoft::Diagnostics::SqliteStatement *this,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  __int64 *v6; // rax
  int v7; // eax
  int v8; // eax
  __int64 v10[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  v6 = &qword_180343E90;
  if ( (unsigned __int64)qword_180343EA8 >= 0x10 )
    v6 = (__int64 *)qword_180343E90;
  v10[0] = (__int64)v6;
  v10[1] = qword_180343EA0;
  v7 = sqlite3_prepare_v2(*a2, *(_QWORD *)a3, *(unsigned int *)(a3 + 8), this, 0LL);
  v8 = Microsoft::Diagnostics::VerifySqlCall(v7, v10);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      57LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v8);
    __debugbreak();
  }
  Microsoft::Diagnostics::SqliteStatement::Bind(this, 1, *a4);
  *((_DWORD *)this + 3) = sqlite3_column_count(*(_QWORD *)this);
  return this;
}
