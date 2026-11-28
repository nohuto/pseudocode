/*
 * XREFs of _lambda_680b5f0d87c62760e42b2c1665b17ca5_::operator() @ 0x18001F640
 * Callers:
 *     wil::details::lambda_call__lambda_680b5f0d87c62760e42b2c1665b17ca5___::_lambda_call__lambda_680b5f0d87c62760e42b2c1665b17ca5___ @ 0x18001EF44 (wil--details--lambda_call__lambda_680b5f0d87c62760e42b2c1665b17ca5___--_lambda_call__lambda_680b.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z @ 0x180221734 (-VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z.c)
 */

void __fastcall lambda_680b5f0d87c62760e42b2c1665b17ca5_::operator()(struct sqlite3 ***a1)
{
  struct sqlite3 **v1; // rbx
  int v3; // eax
  int v4; // eax
  struct sqlite3 **v5; // rbx
  int v6; // eax
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *a1;
  v3 = (*((__int64 (__fastcall **)(struct sqlite3 *))(*a1)[7] + 77))((*a1)[257]);
  v4 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
         (Microsoft::Diagnostics::EventTranscriptManager *)v1,
         v3,
         v1[245]);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      491LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v4);
  v5 = *a1;
  v6 = (*((__int64 (__fastcall **)(struct sqlite3 *))(*a1)[7] + 77))((*a1)[258]);
  v7 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
         (Microsoft::Diagnostics::EventTranscriptManager *)v5,
         v6,
         v5[245]);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      492LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v7);
}
