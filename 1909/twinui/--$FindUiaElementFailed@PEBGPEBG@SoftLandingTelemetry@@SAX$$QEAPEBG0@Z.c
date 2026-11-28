/*
 * XREFs of ??$FindUiaElementFailed@PEBGPEBG@SoftLandingTelemetry@@SAX$$QEAPEBG0@Z @ 0x1803D1F68
 * Callers:
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803D6D94 (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z @ 0x18001A7CC (-get@-$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _lambda_846079e23c0257884385df0931f00d2a_::operator_void_(__cdecl_)(void) @ 0x180219C64 (_lambda_846079e23c0257884385df0931f00d2a_--operator_void_(__cdecl_)(void).c)
 */

char __fastcall SoftLandingTelemetry::FindUiaElementFailed<unsigned short const *,unsigned short const *>(
        LPCWSTR *a1,
        LPCWSTR *a2)
{
  __int64 (*v4)(); // rax
  __int64 v5; // rcx
  _QWORD *v6; // rax
  TraceLoggingHProvider v7; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v10[16]; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v11[16]; // [rsp+60h] [rbp-28h] BYREF

  v4 = lambda_846079e23c0257884385df0931f00d2a_::operator_void____cdecl___void_();
  v6 = wil::details::static_lazy<SoftLandingLogging>::get(v5, (void (__cdecl *)())v4);
  if ( *(_DWORD *)v6[1] > 5u )
  {
    LOBYTE(v6) = TlgKeywordOn((TraceLoggingHProvider)v6[1], 0x400000000000uLL);
    if ( (_BYTE)v6 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v10, *a1);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v11, *a2);
      LOBYTE(v6) = TlgWrite(v7, &unk_18051942B, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v6;
}
