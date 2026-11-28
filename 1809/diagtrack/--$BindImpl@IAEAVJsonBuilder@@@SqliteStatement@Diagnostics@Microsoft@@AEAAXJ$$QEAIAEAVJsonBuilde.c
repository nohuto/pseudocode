/*
 * XREFs of ??$BindImpl@IAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAIAEAVJsonBuilder@@@Z @ 0x18012FEE0
 * Callers:
 *     ?SerializeScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObjectType@23@AEBVIScenarioSerializable@23@@Z @ 0x180135270 (-SerializeScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObject.c)
 *     ?SerializeSubtypelessScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObjectType@23@AEBVIScenarioSerializable@23@@Z @ 0x180135420 (-SerializeSubtypelessScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScena.c)
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800428D8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18004F894 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@DU-$char_traits@D@std@@@std@@@Z.c)
 *     ?Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18005977C (-Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteStatement::BindImpl<unsigned int,JsonBuilder &>(
        Microsoft::Diagnostics::SqliteStatement *a1,
        int a2,
        __int64 a3,
        __int64 *a4)
{
  int v4; // ebx
  __int64 *v7; // rax
  int v8; // r9d
  __int64 v9; // r8
  __int64 v10; // rcx
  int v11; // eax
  __int64 result; // rax
  __int64 v13[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = a2 + 1;
  Microsoft::Diagnostics::SqliteStatement::Bind(a1);
  v7 = &qword_180343ED0;
  v8 = *((_DWORD *)a4 + 2);
  if ( (unsigned __int64)qword_180343EE8 >= 0x10 )
    v7 = (__int64 *)qword_180343ED0;
  v9 = *a4;
  v10 = *(_QWORD *)a1;
  v13[0] = (__int64)v7;
  v13[1] = qword_180343EE0;
  v11 = sqlite3_bind_blob(v10, (unsigned int)(v4 + 1), v9, (unsigned int)(4 * v8), -1LL);
  result = Microsoft::Diagnostics::VerifySqlCall(v11, v13);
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
