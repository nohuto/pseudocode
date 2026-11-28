/*
 * XREFs of ??$EventQueued@PEBGPEBGPEBG@OnPropertyChanged@SingleViewExperienceTelemetry@@QEAAX$$QEAPEBG00@Z @ 0x18022554C
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x18003E8E8 (-OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventAr.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003C9A8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

char __fastcall SingleViewExperienceTelemetry::OnPropertyChanged::EventQueued<unsigned short const *,unsigned short const *,unsigned short const *>(
        __int64 a1,
        LPCWSTR *a2,
        LPCWSTR *a3,
        LPCWSTR *a4)
{
  _QWORD *v8; // rax
  TraceLoggingHProvider v9; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v12[16]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v13[16]; // [rsp+60h] [rbp-58h] BYREF
  _BYTE v14[16]; // [rsp+70h] [rbp-48h] BYREF

  v8 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
         a1,
         (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v8[1] > 5u )
  {
    LOBYTE(v8) = TlgKeywordOn((TraceLoggingHProvider)v8[1], 0x200000000000uLL);
    if ( (_BYTE)v8 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, *a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, *a3);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, *a4);
      LOBYTE(v8) = TlgWrite(
                     v9,
                     &unk_1804FF679,
                     (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                     0LL,
                     5u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v8;
}
