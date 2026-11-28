/*
 * XREFs of _lambda_03956fecc8d6549ab64614b0115b308a_::operator() @ 0x18001F17C
 * Callers:
 *     wil::details::lambda_call__lambda_03956fecc8d6549ab64614b0115b308a___::_lambda_call__lambda_03956fecc8d6549ab64614b0115b308a___ @ 0x18001EDC4 (wil--details--lambda_call__lambda_03956fecc8d6549ab64614b0115b308a___--_lambda_call__lambda_0395.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z @ 0x180221734 (-VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z.c)
 */

void __fastcall lambda_03956fecc8d6549ab64614b0115b308a_::operator()(struct sqlite3 ***a1)
{
  struct sqlite3 **v1; // rbx
  int v3; // eax
  int v4; // eax
  struct sqlite3 **v5; // rbx
  int v6; // eax
  int v7; // eax
  struct sqlite3 **v8; // rbx
  int v9; // eax
  int v10; // eax
  struct sqlite3 **v11; // rbx
  int v12; // eax
  int v13; // eax
  struct sqlite3 **v14; // rbx
  int v15; // eax
  int v16; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *a1;
  v3 = (*((__int64 (__fastcall **)(_QWORD))(*a1)[7] + 57))(*a1[1]);
  v4 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
         (Microsoft::Diagnostics::EventTranscriptManager *)v1,
         v3,
         v1[215]);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2391LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v4);
  v5 = *a1;
  v6 = (*((__int64 (__fastcall **)(_QWORD))(*a1)[7] + 57))(*a1[2]);
  v7 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
         (Microsoft::Diagnostics::EventTranscriptManager *)v5,
         v6,
         v5[215]);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2392LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v7);
  v8 = *a1;
  v9 = (*((__int64 (__fastcall **)(_QWORD))(*a1)[7] + 57))(*a1[3]);
  v10 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
          (Microsoft::Diagnostics::EventTranscriptManager *)v8,
          v9,
          v8[215]);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2393LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v10);
  v11 = *a1;
  v12 = (*((__int64 (__fastcall **)(_QWORD))(*a1)[7] + 57))(*a1[4]);
  v13 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
          (Microsoft::Diagnostics::EventTranscriptManager *)v11,
          v12,
          v11[215]);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2394LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v13);
  v14 = *a1;
  v15 = (*((__int64 (__fastcall **)(_QWORD))(*a1)[7] + 57))(*a1[5]);
  v16 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
          (Microsoft::Diagnostics::EventTranscriptManager *)v14,
          v15,
          v14[215]);
  if ( v16 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2395LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v16);
}
