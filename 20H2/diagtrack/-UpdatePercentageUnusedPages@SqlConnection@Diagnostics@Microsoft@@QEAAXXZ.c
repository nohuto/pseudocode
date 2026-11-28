/*
 * XREFs of ?UpdatePercentageUnusedPages@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E04C
 * Callers:
 *     ?OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ @ 0x18008E170 (-OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18001FCF0 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@DU-$char_traits@D@std@@@std@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SqlConnection::UpdatePercentageUnusedPages(
        Microsoft::Diagnostics::SqlConnection *this)
{
  __int64 *v1; // rbx
  double v3; // rcx
  __int64 *v4; // rax
  int v5; // eax
  double v6; // rcx
  int v7; // eax
  __int64 *v8; // [rsp+30h] [rbp-10h] BYREF
  __int64 v9; // [rsp+38h] [rbp-8h]
  int v10; // [rsp+50h] [rbp+10h] BYREF
  int v11; // [rsp+58h] [rbp+18h] BYREF

  v11 = 0;
  v1 = &qword_180383AE8;
  v10 = 0;
  v3 = *(double *)this;
  v4 = &qword_180383AE8;
  if ( (unsigned __int64)qword_180383B00 >= 0x10 )
    v4 = (__int64 *)qword_180383AE8;
  v8 = v4;
  v9 = qword_180383AF8;
  v5 = sqlite3_exec(
         *(_QWORD *)&v3,
         "PRAGMA page_count;",
         _lambda_7e33c19f20c6d9d93f589eea70268479_::_lambda_invoker_cdecl_,
         &v11,
         0LL);
  Microsoft::Diagnostics::VerifySqlCall(v5, (__int64 *)&v8);
  if ( (unsigned __int64)qword_180383B00 >= 0x10 )
    v1 = (__int64 *)qword_180383AE8;
  v6 = *(double *)this;
  v8 = v1;
  v9 = qword_180383AF8;
  v7 = sqlite3_exec(
         *(_QWORD *)&v6,
         "PRAGMA freelist_count;",
         _lambda_7e33c19f20c6d9d93f589eea70268479_::_lambda_invoker_cdecl_,
         &v10,
         0LL);
  Microsoft::Diagnostics::VerifySqlCall(v7, (__int64 *)&v8);
  *((double *)this + 3) = (double)v10 * 100.0 / (double)v11;
}
