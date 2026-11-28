/*
 * XREFs of ??$OutOfOrderSessionNotificationsDetected@AEA_N@WindowMessageServiceTelemetry@@SAXAEA_N@Z @ 0x1803FD80C
 * Callers:
 *     ?OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z @ 0x18006ABB0 (-OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QEAAPEAVWindowMessageServiceLogging@@P6AXXZ@Z @ 0x18008BBE8 (-get@-$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QEAAPEAVWindowMessageServiceLoggi.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall WindowMessageServiceTelemetry::OutOfOrderSessionNotificationsDetected<bool &>(
        wil::details::static_lazy<WindowMessageServiceLogging> *inReentrantCall)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v3; // rcx
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+30h] [rbp-48h] BYREF

  m_providerHandle = wil::details::static_lazy<WindowMessageServiceLogging>::get(
                       inReentrantCall,
                       (void (__fastcall *)())lambda_7d96ac0ee66ba536cee93ca71a136a4c_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x400000000000uLL) )
    {
      _TlgData[2].Reserved = 0;
      _TlgData[2].Ptr = (unsigned __int64)inReentrantCall;
      _TlgData[2].Size = 1;
      TlgWrite(v3, (char *)&TlgEvent_990._TlgChannel, 0LL, 0LL, 3u, _TlgData);
    }
  }
}
