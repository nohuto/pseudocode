/*
 * XREFs of ?AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z @ 0x180309C84
 * Callers:
 *     ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18003C1E0 (-OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATIO.c)
 * Callees:
 *     ?get@?$static_lazy@VOverrideScalingLogging@@@details@wil@@QEAAPEAVOverrideScalingLogging@@P6AXXZ@Z @ 0x18000AE44 (-get@-$static_lazy@VOverrideScalingLogging@@@details@wil@@QEAAPEAVOverrideScalingLogging@@P6AXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x1800681C8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x1800AD8BC (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall OverrideScalingTelemetry::AppViewCompatPolicyChanged_(
        OverrideScalingTelemetry *this,
        IApplicationView *pView,
        unsigned int compatPolicy)
{
  OverrideScalingLogging *v4; // rax
  wil::details::static_lazy<OverrideScalingLogging> *v5; // rcx
  OverrideScalingLogging *v6; // rax
  const _TlgProvider_t *m_providerHandle; // rbx
  wchar_t *pszStringData; // rcx
  const wchar_t *v9; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appId; // [rsp+30h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+50h] [rbp+7h] BYREF
  unsigned int v12; // [rsp+C0h] [rbp+77h] BYREF

  v12 = compatPolicy;
  v4 = wil::details::static_lazy<OverrideScalingLogging>::get(
         (wil::details::static_lazy<OverrideScalingLogging> *)this,
         lambda_9bfd2660e85279f4ad4f192c6a195cd6_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v4, 0) )
  {
    memset(&appId, 0, sizeof(appId));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
    appId._cchStringData = -1LL;
    appId._cchStringDataCapacity = -1LL;
    pView->GetAppUserModelId(pView, (wchar_t **)&appId);
    v6 = wil::details::static_lazy<OverrideScalingLogging>::get(
           v5,
           lambda_9bfd2660e85279f4ad4f192c6a195cd6_::_lambda_invoker_cdecl_);
    m_providerHandle = v6->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v6->m_providerHandle, 0x400000000000uLL) )
    {
      pszStringData = (wchar_t *)pszStatus;
      if ( appId._pszStringData )
        pszStringData = appId._pszStringData;
      v9 = SQM::CensorAppID(pszStringData);
      TlgCreateWsz(&_TlgData[2], v9);
      _TlgData[3].Reserved = 0;
      _TlgData[3].Ptr = (unsigned __int64)&v12;
      _TlgData[3].Size = 4;
      TlgWrite(m_providerHandle, (char *)&TlgEvent_740._TlgChannel, 0LL, 0LL, 4u, _TlgData);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
  }
}
