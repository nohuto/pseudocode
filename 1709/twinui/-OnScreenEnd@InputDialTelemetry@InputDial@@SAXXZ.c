/*
 * XREFs of ?OnScreenEnd@InputDialTelemetry@InputDial@@SAXXZ @ 0x180286AEC
 * Callers:
 *     ?OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UEAAJXZ @ 0x180286540 (-OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@InputDial@@P6AXXZ@Z @ 0x180088F10 (-get@-$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@Input.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall InputDial::InputDialTelemetry::OnScreenEnd(
        wil::details::static_lazy<InputDial::InputDialTelemetry> *a1)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v2; // rcx
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+30h] [rbp-38h] BYREF

  m_providerHandle = wil::details::static_lazy<InputDial::InputDialTelemetry>::get(
                       a1,
                       (void (__fastcall *)())lambda_3a0ae175e15b5b42d79e5d39f6a32223_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x200000000000uLL) )
      TlgWrite(
        v2,
        (char *)&`InputDial::InputDialTelemetry::OnScreenEnd'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        2u,
        _TlgData);
  }
}
