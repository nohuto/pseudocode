/*
 * XREFs of ?ShellNotReady@ShowViewExperience@SoftLandingTelemetry@@QEAAXXZ @ 0x18019F47C
 * Callers:
 *     ?Show@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18019F524 (-Show@CSoftLandingExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z @ 0x1801A0C7C (-get@-$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z.c)
 */

void __fastcall SoftLandingTelemetry::ShowViewExperience::ShellNotReady(SoftLandingTelemetry::ShowViewExperience *this)
{
  const struct _TlgProvider_t *v2; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<SoftLandingLogging>::get(
                                           this,
                                           lambda_846079e23c0257884385df0931f00d2a_::_lambda_invoker_cdecl_)
                                       + 8);
  if ( *(_DWORD *)v2 > 5u )
    TlgWrite(v2, &unk_180489016, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
}
