/*
 * XREFs of ??$OnPriorityBoostRequested@PEBGPEBGAEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_NHAEA_N@SingleViewExperienceTelemetry@@SAX$$QEAPEBG0AEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_N$$QEAH2@Z @ 0x180225778
 * Callers:
 *     ?BoostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x180226744 (-BoostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003C9A8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

char __fastcall SingleViewExperienceTelemetry::OnPriorityBoostRequested<unsigned short const *,unsigned short const *,enum CSingleViewShellExperience::PriorityBoostReason &,bool &,int,bool &>(
        LPCWSTR *a1,
        LPCWSTR *a2,
        int *a3,
        __int64 a4,
        int *a5,
        __int64 a6)
{
  _QWORD *v10; // rax
  int v11; // ecx
  int v12; // ecx
  TraceLoggingHProvider v13; // r10
  int v15; // [rsp+30h] [rbp-69h] BYREF
  int v16; // [rsp+34h] [rbp-65h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v18[16]; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v19[16]; // [rsp+70h] [rbp-29h] BYREF
  int *v20; // [rsp+80h] [rbp-19h]
  __int64 v21; // [rsp+88h] [rbp-11h]
  __int64 v22; // [rsp+90h] [rbp-9h]
  __int64 v23; // [rsp+98h] [rbp-1h]
  int *v24; // [rsp+A0h] [rbp+7h]
  __int64 v25; // [rsp+A8h] [rbp+Fh]
  __int64 v26; // [rsp+B0h] [rbp+17h]
  __int64 v27; // [rsp+B8h] [rbp+1Fh]

  v10 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
          (__int64)a1,
          (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v10[1] > 5u )
  {
    LOBYTE(v10) = TlgKeywordOn((TraceLoggingHProvider)v10[1], 0x200000000000uLL);
    if ( (_BYTE)v10 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, *a1);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, *a2);
      v11 = *a3;
      v20 = &v15;
      v15 = v11;
      v21 = 4LL;
      v22 = a4;
      v12 = *a5;
      v24 = &v16;
      v26 = a6;
      v23 = 1LL;
      v16 = v12;
      v25 = 4LL;
      v27 = 1LL;
      LOBYTE(v10) = TlgWrite(v13, &unk_1804FF579, 0LL, 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v10;
}
