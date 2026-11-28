/*
 * XREFs of ??$ReportWithdrawCreative@PEBG_N@WithdrawCreative@SoftLandingTelemetry@@QEAAX$$QEAPEBG$$QEA_N@Z @ 0x1803A5CA4
 * Callers:
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z @ 0x1803AD420 (-WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z @ 0x18007E088 (-get@-$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _lambda_846079e23c0257884385df0931f00d2a_::operator_void_(__cdecl_)(void) @ 0x1801F54F4 (_lambda_846079e23c0257884385df0931f00d2a_--operator_void_(__cdecl_)(void).c)
 */

char __fastcall SoftLandingTelemetry::WithdrawCreative::ReportWithdrawCreative<unsigned short const *,bool>(
        __int64 a1,
        LPCWSTR *a2,
        __int64 a3)
{
  __int64 (*v6)(); // rax
  __int64 v7; // rcx
  TraceLoggingHProvider *v8; // rax
  TraceLoggingHProvider v9; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v12[16]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v13; // [rsp+60h] [rbp-28h]
  int v14; // [rsp+68h] [rbp-20h]
  int v15; // [rsp+6Ch] [rbp-1Ch]

  v6 = lambda_846079e23c0257884385df0931f00d2a_::operator_void____cdecl___void_();
  v8 = (TraceLoggingHProvider *)wil::details::static_lazy<SoftLandingLogging>::get(v7, (void (__cdecl *)())v6);
  if ( *(_DWORD *)v8[1] > 5u )
  {
    LOBYTE(v8) = TlgKeywordOn(v8[1], 0x200000000000uLL);
    if ( (_BYTE)v8 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, *a2);
      v15 = 0;
      v13 = a3;
      v14 = 1;
      LOBYTE(v8) = TlgWrite(
                     v9,
                     &unk_1804F7372,
                     (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                     0LL,
                     4u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v8;
}
