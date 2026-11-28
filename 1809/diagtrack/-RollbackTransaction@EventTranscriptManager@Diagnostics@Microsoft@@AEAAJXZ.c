/*
 * XREFs of ?RollbackTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020EF64
 * Callers:
 *     ?Rollback@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18020EF18 (-Rollback@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::ScopeExitFn__lambda_d2e445e7e1c45883bda6fd059aa4b173___::_ScopeExitFn__lambda_d2e445e7e1c45883bda6fd059aa4b173___ @ 0x180026928 (wil--details--ScopeExitFn__lambda_d2e445e7e1c45883bda6fd059aa4b173___--_ScopeExitFn__lambda_d2e4.c)
 *     _lambda_d2e445e7e1c45883bda6fd059aa4b173_::operator() @ 0x1800270FC (_lambda_d2e445e7e1c45883bda6fd059aa4b173_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18020FBC8 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::RollbackTransaction(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  int v3; // eax
  int v4; // eax
  unsigned int v5; // edi
  Microsoft::Diagnostics::EventTranscriptManager *v6; // [rsp+28h] [rbp-20h] BYREF
  char v7; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !*((_BYTE *)this + 1492) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x97B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  if ( *((_BYTE *)this + 1212) )
  {
    v6 = this;
    v7 = 1;
    v3 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 752LL))(*((_QWORD *)this + 190));
    v4 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v3);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x984,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v4);
      v7 = 0;
      lambda_d2e445e7e1c45883bda6fd059aa4b173_::operator()(&v6);
      return v5;
    }
    *((_BYTE *)this + 1212) = 0;
    wil::details::ScopeExitFn__lambda_d2e445e7e1c45883bda6fd059aa4b173___::_ScopeExitFn__lambda_d2e445e7e1c45883bda6fd059aa4b173___((__int64)&v6);
  }
  return 0LL;
}
