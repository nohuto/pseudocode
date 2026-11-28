/*
 * XREFs of ??$OnEventQueued_EventName@PEBGPEBGPEBG@OnEventQueued@SingleViewExperienceTelemetry@@SAX$$QEAPEBG00@Z @ 0x1801B3F60
 * Callers:
 *     ?OnEventQueued@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x1801B6BD4 (-OnEventQueued@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Ex.c)
 * Callees:
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x1801971B8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 */

int __fastcall SingleViewExperienceTelemetry::OnEventQueued::OnEventQueued_EventName<unsigned short const *,unsigned short const *,unsigned short const *>(
        LPCWSTR *a1,
        LPCWSTR *a2,
        LPCWSTR *a3)
{
  _QWORD *v6; // rax
  TraceLoggingHProvider v7; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v10[16]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v11[16]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v12[16]; // [rsp+70h] [rbp-38h] BYREF

  v6 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
         (__int64)a1,
         (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v6[1] > 5u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v10, *a1);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v11, *a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, *a3);
    LODWORD(v6) = TlgWrite(v7, &unk_18048A6E3, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v6;
}
