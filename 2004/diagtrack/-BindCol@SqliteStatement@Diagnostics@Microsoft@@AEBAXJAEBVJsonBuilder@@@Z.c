/*
 * XREFs of ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBVJsonBuilder@@@Z @ 0x18006A88C
 * Callers:
 *     ?SerializeSubtypelessScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObjectType@23@AEBVIScenarioSerializable@23@@Z @ 0x18006AC50 (-SerializeSubtypelessScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScena.c)
 *     ?SerializeScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObjectType@23@AEBVIScenarioSerializable@23@@Z @ 0x18006B050 (-SerializeScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObject.c)
 * Callees:
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18007DEC0 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@DU-$char_traits@D@std@@@std@@@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18016E508 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteStatement::BindCol(
        Microsoft::Diagnostics::SqliteStatement *this,
        __int64 a2,
        const struct JsonBuilder *a3)
{
  int v3; // r9d
  __int64 *v4; // rax
  __int64 v5; // r8
  __int64 v6; // rcx
  unsigned int v7; // eax
  int v8; // eax
  _QWORD v9[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = *((_DWORD *)a3 + 2);
  v4 = &qword_180380AA8;
  v5 = *(_QWORD *)a3;
  if ( (unsigned __int64)qword_180380AC0 >= 0x10 )
    v4 = (__int64 *)qword_180380AA8;
  v6 = *(_QWORD *)this;
  v9[0] = v4;
  v9[1] = qword_180380AB8;
  v7 = sqlite3_bind_blob(v6, a2, v5, (unsigned int)(4 * v3));
  v8 = Microsoft::Diagnostics::VerifySqlCall(v7, v9);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0xC7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v8,
      -1);
    JUMPOUT(0x18006A912LL);
  }
}
