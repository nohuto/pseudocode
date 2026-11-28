/*
 * XREFs of ??$ReportWithdrawCreative@PEBG_N@WithdrawCreative@SoftLandingTelemetry@@QEAAX$$QEAPEBG$$QEA_N@Z @ 0x180342868
 * Callers:
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z @ 0x1803496B0 (-WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180020DD4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _lambda_846079e23c0257884385df0931f00d2a_::operator_void_(__cdecl_)(void) @ 0x18019C4BC (_lambda_846079e23c0257884385df0931f00d2a_--operator_void_(__cdecl_)(void).c)
 *     ?get@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z @ 0x1801A0C7C (-get@-$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z.c)
 */

char __fastcall SoftLandingTelemetry::WithdrawCreative::ReportWithdrawCreative<unsigned short const *,bool>(
        __int64 a1,
        LPCWSTR *a2,
        __int64 a3)
{
  __int64 (*v6)(); // rax
  __int64 v7; // rcx
  _QWORD *v8; // rax
  TraceLoggingHProvider v9; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v12[16]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v13; // [rsp+60h] [rbp-28h]
  int v14; // [rsp+68h] [rbp-20h]
  int v15; // [rsp+6Ch] [rbp-1Ch]

  v6 = lambda_846079e23c0257884385df0931f00d2a_::operator_void____cdecl___void_();
  v8 = wil::details::static_lazy<SoftLandingLogging>::get(v7, (void (__cdecl *)())v6);
  if ( *(_DWORD *)v8[1] > 5u )
  {
    LOBYTE(v8) = TlgKeywordOn((TraceLoggingHProvider)v8[1], 0x200000000000uLL);
    if ( (_BYTE)v8 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, *a2);
      v15 = 0;
      v13 = a3;
      v14 = 1;
      LOBYTE(v8) = TlgWrite(
                     v9,
                     &unk_18049F67D,
                     (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                     0LL,
                     4u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v8;
}
