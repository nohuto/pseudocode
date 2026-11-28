/*
 * XREFs of ??$PolicyEnabled@AEAY0P@$$CBG@CandidateAccountManagerPolicyTraceProvider@@SAXAEAY0P@$$CBG@Z @ 0x14008525C
 * Callers:
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x140017650 (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 * Callees:
 *     _TlgCreateWsz @ 0x140035100 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     _TlgWrite @ 0x140058F34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VCandidateAccountManagerPolicyTraceProvider@@@details@wil@@QEAAPEAVCandidateAccountManagerPolicyTraceProvider@@P6AXXZ@Z @ 0x140085644 (-get@-$static_lazy@VCandidateAccountManagerPolicyTraceProvider@@@details@wil@@QEAAPEAVCandidateA.c)
 */

int __fastcall CandidateAccountManagerPolicyTraceProvider::PolicyEnabled<unsigned short const (&)[15]>(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // r10
  TraceLoggingHProvider v3; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[16]; // [rsp+50h] [rbp-28h] BYREF

  v1 = wil::details::static_lazy<CandidateAccountManagerPolicyTraceProvider>::get(
         a1,
         lambda_6d06f265fa78a56f9dca2a1b8c432f39_::_lambda_invoker_cdecl_);
  v2 = *(_QWORD *)(v1 + 8);
  if ( *(_DWORD *)v2 > 5u && (*(_QWORD *)(v2 + 16) & 0x800000000000LL) != 0 )
  {
    v1 = *(_QWORD *)(v2 + 24) & 0x800000000000LL;
    if ( v1 == *(_QWORD *)(v2 + 24) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v6, L"AutoAadConnect");
      LODWORD(v1) = TlgWrite(v3, &unk_14009C261, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v1;
}
