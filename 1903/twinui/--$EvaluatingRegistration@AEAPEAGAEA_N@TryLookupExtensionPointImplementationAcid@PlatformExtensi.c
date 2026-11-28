/*
 * XREFs of ??$EvaluatingRegistration@AEAPEAGAEA_N@TryLookupExtensionPointImplementationAcid@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAXAEAPEAGAEA_N@Z @ 0x1801CDAFC
 * Callers:
 *     _lambda_4a3ec7517355fdfc2dc5c83f058d2fa6_::operator() @ 0x1801CE1EC (_lambda_4a3ec7517355fdfc2dc5c83f058d2fa6_--operator().c)
 * Callees:
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@@details@wil@@QEAAPEAVPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@P6AXXZ@Z @ 0x1801D1084 (-get@-$static_lazy@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@@de.c)
 */

void __fastcall Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionPointImplementationAcid::EvaluatingRegistration<unsigned short * &,bool &>(
        Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionPointImplementationAcid *this,
        const wchar_t **acid,
        bool *isDefault)
{
  Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry *v6; // rax
  const _TlgProvider_t *v7; // r10
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+30h] [rbp-58h] BYREF

  v6 = wil::details::static_lazy<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry>::get(
         (wil::details::static_lazy<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry> *)this,
         (void (__fastcall *)())lambda_bf0cab7e367b92d194d9a1ba31b40746_::_lambda_invoker_cdecl_);
  if ( v6->m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v6->m_providerHandle, 0x200000000000uLL) )
    {
      TlgCreateWsz(&_TlgData[2], *acid);
      _TlgData[3].Reserved = 0;
      _TlgData[3].Ptr = (unsigned __int64)isDefault;
      _TlgData[3].Size = 1;
      TlgWrite(v7, (char *)&TlgEvent_164._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 4u, _TlgData);
    }
  }
}
