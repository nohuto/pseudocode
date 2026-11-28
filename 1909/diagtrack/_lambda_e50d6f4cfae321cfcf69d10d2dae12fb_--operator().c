/*
 * XREFs of _lambda_e50d6f4cfae321cfcf69d10d2dae12fb_::operator() @ 0x180029F34
 * Callers:
 *     wil::details::lambda_call__lambda_e50d6f4cfae321cfcf69d10d2dae12fb___::_lambda_call__lambda_e50d6f4cfae321cfcf69d10d2dae12fb___ @ 0x180029460 (wil--details--lambda_call__lambda_e50d6f4cfae321cfcf69d10d2dae12fb___--_lambda_call__lambda_e50d.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z @ 0x1802265F4 (-VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z.c)
 */

void __fastcall lambda_e50d6f4cfae321cfcf69d10d2dae12fb_::operator()(struct sqlite3 ***a1)
{
  struct sqlite3 **v1; // rbx
  int v3; // eax
  int v4; // eax
  struct sqlite3 **v5; // rbx
  int v6; // eax
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *a1;
  v3 = (*((__int64 (__fastcall **)(struct sqlite3 *))(*a1)[7] + 77))((*a1)[228]);
  v4 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
         (Microsoft::Diagnostics::EventTranscriptManager *)v1,
         v3,
         v1[215]);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3160LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v4);
  v5 = *a1;
  v6 = (*((__int64 (__fastcall **)(struct sqlite3 *))(*a1)[7] + 77))((*a1)[227]);
  v7 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
         (Microsoft::Diagnostics::EventTranscriptManager *)v5,
         v6,
         v5[215]);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3161LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v7);
}
