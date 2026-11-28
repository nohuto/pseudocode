/*
 * XREFs of _lambda_4dd56e53f7b2ca812f18cad9b3ea282c_::operator() @ 0x18001F588
 * Callers:
 *     wil::details::lambda_call__lambda_4dd56e53f7b2ca812f18cad9b3ea282c___::_lambda_call__lambda_4dd56e53f7b2ca812f18cad9b3ea282c___ @ 0x18001EF04 (wil--details--lambda_call__lambda_4dd56e53f7b2ca812f18cad9b3ea282c___--_lambda_call__lambda_4dd5.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z @ 0x180221734 (-VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z.c)
 */

void __fastcall lambda_4dd56e53f7b2ca812f18cad9b3ea282c_::operator()(struct sqlite3 ***a1)
{
  struct sqlite3 **v1; // rbx
  int v2; // eax
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *a1;
  v2 = (*((__int64 (__fastcall **)(struct sqlite3 *))(*a1)[7] + 77))((*a1)[263]);
  v3 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
         (Microsoft::Diagnostics::EventTranscriptManager *)v1,
         v2,
         v1[245]);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      790LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v3);
}
