/*
 * XREFs of ?Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x180059670
 * Callers:
 *     ??$BindImpl@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBV12@AEBKAEA_KEDDHAEA_J@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBV34@AEBKAEA_K$$QEAE$$QEAD5$$QEAHAEA_J@Z @ 0x180055E98 (--$BindImpl@AEAV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEBV12@AEBKAEA_KEDDHAE.c)
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800428D8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18004F894 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@DU-$char_traits@D@std@@@std@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteStatement::Bind(__int64 *a1, __int64 a2, __int64 *a3)
{
  __int64 *v3; // rax
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // rcx
  int v7; // eax
  __int64 result; // rax
  __int64 v9[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = &qword_180343E90;
  v4 = a3[1] - *a3;
  v5 = *a3;
  if ( (unsigned __int64)qword_180343EA8 >= 0x10 )
    v3 = (__int64 *)qword_180343E90;
  v6 = *a1;
  v9[0] = (__int64)v3;
  v9[1] = qword_180343EA0;
  v7 = sqlite3_bind_blob(v6, a2, v5, v4, -1LL);
  result = Microsoft::Diagnostics::VerifySqlCall(v7, v9);
  if ( (int)result < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      144LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)result);
    __debugbreak();
  }
  return result;
}
