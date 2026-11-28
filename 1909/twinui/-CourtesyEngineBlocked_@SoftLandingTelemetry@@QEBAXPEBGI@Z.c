/*
 * XREFs of ?CourtesyEngineBlocked_@SoftLandingTelemetry@@QEBAXPEBGI@Z @ 0x1803C48D0
 * Callers:
 *     ??$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z @ 0x1803C3EE8 (--$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z @ 0x18001A7CC (-get@-$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _lambda_846079e23c0257884385df0931f00d2a_::operator_void_(__cdecl_)(void) @ 0x180219C64 (_lambda_846079e23c0257884385df0931f00d2a_--operator_void_(__cdecl_)(void).c)
 */

void __fastcall SoftLandingTelemetry::CourtesyEngineBlocked_(SoftLandingTelemetry *this, const WCHAR *a2, int a3)
{
  __int64 (*v4)(); // rax
  __int64 v5; // rcx
  _QWORD *v6; // rax
  TraceLoggingHProvider v7; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v9[16]; // [rsp+50h] [rbp-38h] BYREF
  int *v10; // [rsp+60h] [rbp-28h]
  int v11; // [rsp+68h] [rbp-20h]
  int v12; // [rsp+6Ch] [rbp-1Ch]
  int v13; // [rsp+A0h] [rbp+18h] BYREF

  v13 = a3;
  v4 = lambda_846079e23c0257884385df0931f00d2a_::operator_void____cdecl___void_();
  v6 = wil::details::static_lazy<SoftLandingLogging>::get(v5, (void (__cdecl *)())v4);
  if ( *(_DWORD *)v6[1] > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)v6[1], 0x400000000000uLL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v9, a2);
      v12 = 0;
      v10 = &v13;
      v11 = 4;
      TlgWrite(v7, &unk_180518DBA, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
