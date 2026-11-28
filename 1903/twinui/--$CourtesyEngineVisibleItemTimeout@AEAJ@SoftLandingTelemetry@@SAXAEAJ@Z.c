/*
 * XREFs of ??$CourtesyEngineVisibleItemTimeout@AEAJ@SoftLandingTelemetry@@SAXAEAJ@Z @ 0x1803DDE08
 * Callers:
 *     ?IsLastVisibleExpired@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAA_NXZ @ 0x1803DE300 (-IsLastVisibleExpired@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAA_NXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z @ 0x18008E3D0 (-get@-$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _lambda_846079e23c0257884385df0931f00d2a_::operator_void_(__cdecl_)(void) @ 0x18020E590 (_lambda_846079e23c0257884385df0931f00d2a_--operator_void_(__cdecl_)(void).c)
 */

void __fastcall SoftLandingTelemetry::CourtesyEngineVisibleItemTimeout<long &>(int *itemCount)
{
  void (__fastcall *v2)(); // rax
  wil::details::static_lazy<SoftLandingLogging> *v3; // rcx
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+38h] [rbp-40h] BYREF

  v2 = (void (__fastcall *)())lambda_846079e23c0257884385df0931f00d2a_::operator_void____cdecl___void_();
  m_providerHandle = wil::details::static_lazy<SoftLandingLogging>::get(v3, v2)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x200000000000uLL) )
    {
      v6 = *itemCount;
      _TlgData[2].Reserved = 0;
      v7 = v6;
      _TlgData[2].Ptr = (unsigned __int64)&v7;
      _TlgData[2].Size = 8;
      TlgWrite(v5, (char *)&TlgEvent_953._TlgChannel, 0LL, 0LL, 3u, _TlgData);
    }
  }
}
