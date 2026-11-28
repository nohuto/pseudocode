/*
 * XREFs of ??$BindImpl@IAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAIAEAVJsonBuilder@@@Z @ 0x180130C78
 * Callers:
 *     ??$Bind@AEA_KGIAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEA_K$$QEAG$$QEAIAEAVJsonBuilder@@@Z @ 0x1801309FC (--$Bind@AEA_KGIAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatem.c)
 *     ??$Bind@AEA_KIAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEA_K$$QEAIAEAVJsonBuilder@@@Z @ 0x180130AEC (--$Bind@AEA_KIAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStateme.c)
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180038B28 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x180133010 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180138070 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@DU-$char_traits@D@std@@@std@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteStatement::BindImpl<unsigned int,JsonBuilder &>(
        Microsoft::Diagnostics::SqliteStatement *a1,
        int a2,
        unsigned int *a3,
        __int64 *a4)
{
  int v4; // ebx
  __int64 *v7; // rax
  int v8; // r9d
  __int64 v9; // r8
  __int64 v10; // rcx
  unsigned int v11; // eax
  __int64 result; // rax
  _QWORD v13[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = a2 + 1;
  Microsoft::Diagnostics::SqliteStatement::BindCol(a1, a2 + 1, *a3);
  v7 = &qword_180380250;
  v8 = *((_DWORD *)a4 + 2);
  if ( (unsigned __int64)qword_180380268 >= 0x10 )
    v7 = (__int64 *)qword_180380250;
  v9 = *a4;
  v10 = *(_QWORD *)a1;
  v13[0] = v7;
  v13[1] = qword_180380260;
  v11 = sqlite3_bind_blob(v10, (unsigned int)(v4 + 1), v9, (unsigned int)(4 * v8), -1LL);
  result = Microsoft::Diagnostics::VerifySqlCall(v11, v13);
  if ( (int)result < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      199LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)result);
    __debugbreak();
  }
  return result;
}
