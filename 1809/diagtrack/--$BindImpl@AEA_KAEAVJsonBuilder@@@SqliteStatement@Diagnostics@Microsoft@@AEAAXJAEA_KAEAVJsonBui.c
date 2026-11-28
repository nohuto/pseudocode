/*
 * XREFs of ??$BindImpl@AEA_KAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEA_KAEAVJsonBuilder@@@Z @ 0x18012FE34
 * Callers:
 *     ?SerializeTopLevelScenarioDefToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAX_KAEBVIScenarioSerializable@23@@Z @ 0x1801355C0 (-SerializeTopLevelScenarioDefToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAX_KAEBVIScena.c)
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800428D8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18004F894 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@DU-$char_traits@D@std@@@std@@@Z.c)
 *     ?Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18005977C (-Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteStatement::BindImpl<unsigned __int64 &,JsonBuilder &>(
        Microsoft::Diagnostics::SqliteStatement *a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 *v6; // rax
  int v7; // r9d
  __int64 v8; // r8
  __int64 v9; // rcx
  int v10; // eax
  __int64 result; // rax
  __int64 v12[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  Microsoft::Diagnostics::SqliteStatement::Bind(a1);
  v6 = &qword_180343ED0;
  v7 = *((_DWORD *)a4 + 2);
  if ( (unsigned __int64)qword_180343EE8 >= 0x10 )
    v6 = (__int64 *)qword_180343ED0;
  v8 = *a4;
  v9 = *(_QWORD *)a1;
  v12[0] = (__int64)v6;
  v12[1] = qword_180343EE0;
  v10 = sqlite3_bind_blob(v9, 3LL, v8, (unsigned int)(4 * v7), -1LL);
  result = Microsoft::Diagnostics::VerifySqlCall(v10, v12);
  if ( (int)result < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      150LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)result);
    __debugbreak();
  }
  return result;
}
