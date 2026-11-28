/*
 * XREFs of ??$UnknownAttribute@AEAPEBG@SoftLandingTelemetry@@SAXAEAPEBG@Z @ 0x1803DF948
 * Callers:
 *     ?BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z @ 0x1803DFB80 (-BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z @ 0x18008E3D0 (-get@-$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _lambda_846079e23c0257884385df0931f00d2a_::operator_void_(__cdecl_)(void) @ 0x18020E590 (_lambda_846079e23c0257884385df0931f00d2a_--operator_void_(__cdecl_)(void).c)
 */

void __fastcall SoftLandingTelemetry::UnknownAttribute<unsigned short const * &>(const wchar_t **attribute)
{
  void (__fastcall *v2)(); // rax
  wil::details::static_lazy<SoftLandingLogging> *v3; // rcx
  SoftLandingLogging *v4; // rax
  const _TlgProvider_t *v5; // r10
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+30h] [rbp-48h] BYREF

  v2 = (void (__fastcall *)())lambda_846079e23c0257884385df0931f00d2a_::operator_void____cdecl___void_();
  v4 = wil::details::static_lazy<SoftLandingLogging>::get(v3, v2);
  if ( v4->m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v4->m_providerHandle, 0x200000000000uLL) )
    {
      TlgCreateWsz(&_TlgData[2], *attribute);
      TlgWrite(v5, (char *)&TlgEvent_962._TlgChannel, 0LL, 0LL, 3u, _TlgData);
    }
  }
}
