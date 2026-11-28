/*
 * XREFs of _lambda_e16aaf71edb8eabf4abbd298f143a83d_::operator() @ 0x180027204
 * Callers:
 *     wil::details::ScopeExitFn__lambda_e16aaf71edb8eabf4abbd298f143a83d___::_ScopeExitFn__lambda_e16aaf71edb8eabf4abbd298f143a83d___ @ 0x1800269C8 (wil--details--ScopeExitFn__lambda_e16aaf71edb8eabf4abbd298f143a83d___--_ScopeExitFn__lambda_e16a.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18020FBC8 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

void __fastcall lambda_e16aaf71edb8eabf4abbd298f143a83d_::operator()(
        Microsoft::Diagnostics::EventTranscriptManager **a1)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)*a1 + 7) + 616LL))(*((_QWORD *)*a1 + 227));
  v3 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(*a1, v2);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      431LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v3);
  v4 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)*a1 + 7) + 616LL))(*((_QWORD *)*a1 + 228));
  v5 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(*a1, v4);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      432LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v5);
}
