/*
 * XREFs of ?BeginTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180206E1C
 * Callers:
 *     ?Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180206B08 (-Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::ScopeExitFn__lambda_d49b621d9efbfadbf2e46ffe6a4f98f4___::_ScopeExitFn__lambda_d49b621d9efbfadbf2e46ffe6a4f98f4___ @ 0x180026948 (wil--details--ScopeExitFn__lambda_d49b621d9efbfadbf2e46ffe6a4f98f4___--_ScopeExitFn__lambda_d49b.c)
 *     _lambda_d49b621d9efbfadbf2e46ffe6a4f98f4_::operator() @ 0x180027154 (_lambda_d49b621d9efbfadbf2e46ffe6a4f98f4_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18020FBC8 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::BeginTransaction(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  int v3; // eax
  Microsoft::Diagnostics::EventTranscriptManager *v4; // [rsp+28h] [rbp-20h] BYREF
  char v5; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !*((_BYTE *)this + 1492) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x914,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  if ( !*((_DWORD *)this + 305) && !*((_BYTE *)this + 1212) )
  {
    v4 = this;
    v5 = 1;
    v3 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 752LL))(*((_QWORD *)this + 188));
    if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v3) < 0 )
    {
      *((_BYTE *)this + 1212) = 0;
      v5 = 0;
      lambda_d49b621d9efbfadbf2e46ffe6a4f98f4_::operator()(&v4);
      return 2147500037LL;
    }
    *((_BYTE *)this + 1212) = 1;
    wil::details::ScopeExitFn__lambda_d49b621d9efbfadbf2e46ffe6a4f98f4___::_ScopeExitFn__lambda_d49b621d9efbfadbf2e46ffe6a4f98f4___((__int64)&v4);
  }
  return 0LL;
}
