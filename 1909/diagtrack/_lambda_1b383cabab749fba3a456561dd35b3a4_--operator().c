/*
 * XREFs of _lambda_1b383cabab749fba3a456561dd35b3a4_::operator() @ 0x180029660
 * Callers:
 *     wil::details::lambda_call__lambda_1b383cabab749fba3a456561dd35b3a4___::_lambda_call__lambda_1b383cabab749fba3a456561dd35b3a4___ @ 0x180029140 (wil--details--lambda_call__lambda_1b383cabab749fba3a456561dd35b3a4___--_lambda_call__lambda_1b38.c)
 *     ?BeginTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802172AC (-BeginTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z @ 0x1802265F4 (-VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z.c)
 */

void __fastcall lambda_1b383cabab749fba3a456561dd35b3a4_::operator()(struct sqlite3 ***a1)
{
  struct sqlite3 **v1; // rbx
  int v2; // eax
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *a1;
  v2 = (*((__int64 (__fastcall **)(struct sqlite3 *))(*a1)[7] + 77))((*a1)[216]);
  v3 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
         (Microsoft::Diagnostics::EventTranscriptManager *)v1,
         v2,
         v1[215]);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2840LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v3);
}
