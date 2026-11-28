/*
 * XREFs of ??$KeyboardFocusActivity@I@SoftLandingTelemetry@@SAX$$QEAI@Z @ 0x18020D950
 * Callers:
 *     ?FocusHotkeyInvoked@CSoftLandingExperienceManager@@UEAAJXZ @ 0x18020EE70 (-FocusHotkeyInvoked@CSoftLandingExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z @ 0x18008E3D0 (-get@-$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall SoftLandingTelemetry::KeyboardFocusActivity<unsigned int>(
        wil::details::static_lazy<SoftLandingLogging> *focusState)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v3; // rcx
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+30h] [rbp-48h] BYREF

  m_providerHandle = wil::details::static_lazy<SoftLandingLogging>::get(
                       focusState,
                       (void (__fastcall *)())lambda_846079e23c0257884385df0931f00d2a_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x200000000000uLL) )
    {
      _TlgData[2].Reserved = 0;
      _TlgData[2].Ptr = (unsigned __int64)focusState;
      _TlgData[2].Size = 4;
      TlgWrite(v3, (char *)&TlgEvent_228._TlgChannel, 0LL, 0LL, 3u, _TlgData);
    }
  }
}
