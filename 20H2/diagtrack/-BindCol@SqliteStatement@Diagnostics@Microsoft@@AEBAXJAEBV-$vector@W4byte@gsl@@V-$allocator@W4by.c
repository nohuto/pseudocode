/*
 * XREFs of ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x18009DC74
 * Callers:
 *     ??$BindImpl@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBV12@AEBKAEA_KEDDHAEA_J@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBV34@AEBKAEA_K$$QEAE$$QEAD5$$QEAHAEA_J@Z @ 0x18009DB44 (--$BindImpl@AEAV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEBV12@AEBKAEA_KEDDHAE.c)
 * Callees:
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18001FCF0 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@DU-$char_traits@D@std@@@std@@@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180165948 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteStatement::BindCol(__int64 *a1, __int64 a2, __int64 *a3)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // r8
  int v7; // eax
  __int64 result; // rax
  int v9; // [rsp+20h] [rbp-28h]
  __int64 v10[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = &qword_180383D10;
  v4 = *a1;
  if ( (unsigned __int64)qword_180383D28 >= 0x10 )
    v3 = (__int64 *)qword_180383D10;
  v5 = a3[1] - *a3;
  v6 = *a3;
  v10[0] = (__int64)v3;
  v10[1] = qword_180383D20;
  v7 = sqlite3_bind_blob(v4, a2, v6, v5, -1LL);
  result = Microsoft::Diagnostics::VerifySqlCall(v7, v10);
  if ( (int)result < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0xC1,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)result,
      v9);
    JUMPOUT(0x18009DCF9LL);
  }
  return result;
}
