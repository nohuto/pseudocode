/*
 * XREFs of ??$OnPriorityUnboostRequested@PEBGPEBGAEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_NAEAIAEA_N@SingleViewExperienceTelemetry@@SAX$$QEAPEBG0AEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_NAEAI2@Z @ 0x1801B4118
 * Callers:
 *     ?UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x1801BB2B4 (-UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180020DD4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x1801971B8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall SingleViewExperienceTelemetry::OnPriorityUnboostRequested<unsigned short const *,unsigned short const *,enum CSingleViewShellExperience::PriorityBoostReason &,bool &,unsigned int &,bool &>(
        LPCWSTR *a1,
        LPCWSTR *a2,
        int *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  _QWORD *v10; // rax
  TraceLoggingHProvider v11; // r10
  int v13; // [rsp+38h] [rbp-69h] BYREF
  __int64 v14; // [rsp+40h] [rbp-61h]
  _BYTE pData[32]; // [rsp+48h] [rbp-59h] BYREF
  _BYTE v16[16]; // [rsp+68h] [rbp-39h] BYREF
  _BYTE v17[16]; // [rsp+78h] [rbp-29h] BYREF
  int *v18; // [rsp+88h] [rbp-19h]
  __int64 v19; // [rsp+90h] [rbp-11h]
  __int64 v20; // [rsp+98h] [rbp-9h]
  __int64 v21; // [rsp+A0h] [rbp-1h]
  __int64 v22; // [rsp+A8h] [rbp+7h]
  __int64 v23; // [rsp+B0h] [rbp+Fh]
  __int64 v24; // [rsp+B8h] [rbp+17h]
  __int64 v25; // [rsp+C0h] [rbp+1Fh]

  v14 = -2LL;
  v10 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
          (__int64)a1,
          (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v10[1] > 5u )
  {
    LOBYTE(v10) = TlgKeywordOn((TraceLoggingHProvider)v10[1], 0x200000000000uLL);
    if ( (_BYTE)v10 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, *a1);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, *a2);
      v13 = *a3;
      v18 = &v13;
      v19 = 4LL;
      v20 = a4;
      v21 = 1LL;
      v22 = a5;
      v23 = 4LL;
      v24 = a6;
      v25 = 1LL;
      LOBYTE(v10) = TlgWrite(v11, &unk_18048A5D4, 0LL, 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v10;
}
