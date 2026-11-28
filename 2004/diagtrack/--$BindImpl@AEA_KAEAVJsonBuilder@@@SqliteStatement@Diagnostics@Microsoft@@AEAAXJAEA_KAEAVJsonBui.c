/*
 * XREFs of ??$BindImpl@AEA_KAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEA_KAEAVJsonBuilder@@@Z @ 0x18003E728
 * Callers:
 *     ?SerializeTopLevelScenarioDefToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAX_KAEBVIScenarioSerializable@23@@Z @ 0x18003E580 (-SerializeTopLevelScenarioDefToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAX_KAEBVIScena.c)
 * Callees:
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18007DE3C (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18007DEC0 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@DU-$char_traits@D@std@@@std@@@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18016E508 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteStatement::BindImpl<unsigned __int64 &,JsonBuilder &>(
        Microsoft::Diagnostics::SqliteStatement *a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 *v6; // rax
  int v7; // r9d
  __int64 v8; // r8
  __int64 v9; // rcx
  unsigned int v10; // eax
  __int64 result; // rax
  _QWORD v12[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  Microsoft::Diagnostics::SqliteStatement::BindCol(a1, 2, *a3);
  v6 = &qword_180380AA8;
  v7 = *((_DWORD *)a4 + 2);
  if ( (unsigned __int64)qword_180380AC0 >= 0x10 )
    v6 = (__int64 *)qword_180380AA8;
  v8 = *a4;
  v9 = *(_QWORD *)a1;
  v12[0] = v6;
  v12[1] = qword_180380AB8;
  v10 = sqlite3_bind_blob(v9, 3LL, v8, (unsigned int)(4 * v7));
  result = Microsoft::Diagnostics::VerifySqlCall(v10, v12);
  if ( (int)result < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0xC7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)result,
      -1);
    __debugbreak();
  }
  return result;
}
