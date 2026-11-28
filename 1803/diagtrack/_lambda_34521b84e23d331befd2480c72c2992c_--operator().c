/*
 * XREFs of _lambda_34521b84e23d331befd2480c72c2992c_::operator() @ 0x1801AB554
 * Callers:
 *     wil::details::ScopeExitFn__lambda_34521b84e23d331befd2480c72c2992c___::_ScopeExitFn__lambda_34521b84e23d331befd2480c72c2992c___ @ 0x1801AAE70 (wil--details--ScopeExitFn__lambda_34521b84e23d331befd2480c72c2992c___--_ScopeExitFn__lambda_3452.c)
 *     ?VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1801B3F84 (-VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x1801B3E48 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

void __fastcall lambda_34521b84e23d331befd2480c72c2992c_::operator()(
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

  v2 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)*a1 + 6) + 456LL))(*(_QWORD *)a1[1]);
  v3 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(*a1, v2);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1781LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v3);
  v4 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)*a1 + 6) + 456LL))(*(_QWORD *)a1[2]);
  v5 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(*a1, v4);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1782LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v5);
  v6 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)*a1 + 6) + 456LL))(*(_QWORD *)a1[3]);
  v7 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(*a1, v6);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1783LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v7);
  v8 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)*a1 + 6) + 456LL))(*(_QWORD *)a1[4]);
  v9 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(*a1, v8);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1784LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v9);
  v10 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)*a1 + 6) + 456LL))(*(_QWORD *)a1[5]);
  v11 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(*a1, v10);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1785LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v11);
}
