/*
 * XREFs of ?get@?$static_lazy@VCandidateAccountManagerPolicyTraceProvider@@@details@wil@@QEAAPEAVCandidateAccountManagerPolicyTraceProvider@@P6AXXZ@Z @ 0x140085644
 * Callers:
 *     ??$PolicyEnabled@AEAY09$$CBG@CandidateAccountManagerPolicyTraceProvider@@SAXAEAY09$$CBG@Z @ 0x14008512C (--$PolicyEnabled@AEAY09$$CBG@CandidateAccountManagerPolicyTraceProvider@@SAXAEAY09$$CBG@Z.c)
 *     ??$PolicyEnabled@AEAY0N@$$CBG@CandidateAccountManagerPolicyTraceProvider@@SAXAEAY0N@$$CBG@Z @ 0x1400851C4 (--$PolicyEnabled@AEAY0N@$$CBG@CandidateAccountManagerPolicyTraceProvider@@SAXAEAY0N@$$CBG@Z.c)
 *     ??$PolicyEnabled@AEAY0P@$$CBG@CandidateAccountManagerPolicyTraceProvider@@SAXAEAY0P@$$CBG@Z @ 0x14008525C (--$PolicyEnabled@AEAY0P@$$CBG@CandidateAccountManagerPolicyTraceProvider@@SAXAEAY0P@$$CBG@Z.c)
 * Callees:
 *     atexit @ 0x140035D7C (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x140057980 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

LPVOID __fastcall wil::details::static_lazy<CandidateAccountManagerPolicyTraceProvider>::get(
        __int64 a1,
        void (__cdecl *a2)())
{
  void *v3; // r8
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a1;
  v6 = 0LL;
  if ( InitOnceBeginInitialize(
         &`CandidateAccountManagerPolicyTraceProvider::Instance'::`2'::wrapper,
         0,
         (PBOOL)&v5,
         &v6)
    && (_DWORD)v5 )
  {
    v6 = &qword_1400B7DA8;
    qword_1400B7DA8 = &wil::TraceLoggingProvider::`vftable';
    qword_1400B7DC0 = (struct _TlgProvider_t *)&`CandidateAccountManagerPolicyTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1400B7DA8, qword_1400B7DC0, v3);
    InitOnceComplete(&`CandidateAccountManagerPolicyTraceProvider::Instance'::`2'::wrapper, 0, &qword_1400B7DA8);
  }
  return v6;
}
