/*
 * XREFs of _lambda_72aa4fc207c32f99ee9ad1222c3c3cd0_::operator() @ 0x180026D90
 * Callers:
 *     wil::details::ScopeExitFn__lambda_72aa4fc207c32f99ee9ad1222c3c3cd0___::_ScopeExitFn__lambda_72aa4fc207c32f99ee9ad1222c3c3cd0___ @ 0x180026848 (wil--details--ScopeExitFn__lambda_72aa4fc207c32f99ee9ad1222c3c3cd0___--_ScopeExitFn__lambda_72aa.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18020FBC8 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

void __fastcall lambda_72aa4fc207c32f99ee9ad1222c3c3cd0_::operator()(
        Microsoft::Diagnostics::EventTranscriptManager **a1)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)*a1 + 7) + 456LL))(*(_QWORD *)a1[1]);
  v3 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(*a1, v2);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1900LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v3);
  v4 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)*a1 + 7) + 456LL))(*(_QWORD *)a1[2]);
  v5 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(*a1, v4);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1901LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v5);
  v6 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)*a1 + 7) + 456LL))(*(_QWORD *)a1[3]);
  v7 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(*a1, v6);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1902LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v7);
  v8 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)*a1 + 7) + 456LL))(*(_QWORD *)a1[4]);
  v9 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(*a1, v8);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1903LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v9);
  v10 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)*a1 + 7) + 456LL))(*(_QWORD *)a1[5]);
  v11 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(*a1, v10);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1904LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v11);
}
