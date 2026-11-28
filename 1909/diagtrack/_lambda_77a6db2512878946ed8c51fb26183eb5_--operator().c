/*
 * XREFs of _lambda_77a6db2512878946ed8c51fb26183eb5_::operator() @ 0x180029AFC
 * Callers:
 *     wil::details::lambda_call__lambda_77a6db2512878946ed8c51fb26183eb5___::_lambda_call__lambda_77a6db2512878946ed8c51fb26183eb5___ @ 0x1800292E0 (wil--details--lambda_call__lambda_77a6db2512878946ed8c51fb26183eb5___--_lambda_call__lambda_77a6.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z @ 0x1802265F4 (-VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z.c)
 */

void __fastcall lambda_77a6db2512878946ed8c51fb26183eb5_::operator()(struct sqlite3 ***a1)
{
  struct sqlite3 **v1; // rbx
  int v2; // eax
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *a1;
  v2 = (*((__int64 (__fastcall **)(_QWORD))(*a1)[7] + 57))(*a1[1]);
  v3 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
         (Microsoft::Diagnostics::EventTranscriptManager *)v1,
         v2,
         v1[215]);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2188LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v3);
}
