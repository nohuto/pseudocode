/*
 * XREFs of ?SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ @ 0x180461040
 * Callers:
 *     ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ @ 0x18005A4F0 (-_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QEAAPEAVWindowMessageServiceLogging@@P6AXXZ@Z @ 0x180028C3C (-get@-$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QEAAPEAVWindowMessageServiceLoggi.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall WindowMessageServiceTelemetry::SessionIdleReentrancyDetected(
        wil::details::static_lazy<WindowMessageServiceLogging> *a1)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v2; // rcx
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+30h] [rbp-38h] BYREF

  m_providerHandle = wil::details::static_lazy<WindowMessageServiceLogging>::get(
                       a1,
                       (void (__fastcall *)())lambda_7d96ac0ee66ba536cee93ca71a136a4c_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x200000000000uLL) )
      TlgWrite(
        v2,
        (char *)&`WindowMessageServiceTelemetry::SessionIdleReentrancyDetected'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        2u,
        _TlgData);
  }
}
