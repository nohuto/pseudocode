/*
 * XREFs of ??$MTCUIShown@AEAK@MTCUITelemetry@@SAXAEAK@Z @ 0x18040775C
 * Callers:
 *     ?OnShowFlyout@CTransportControlsElement@@QEAAJK@Z @ 0x1804084D0 (-OnShowFlyout@CTransportControlsElement@@QEAAJK@Z.c)
 * Callees:
 *     ?IsEnabled@MTCUITelemetry@@SA_NE_K@Z @ 0x1804039FC (-IsEnabled@MTCUITelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VMTCUITelemetry@@@details@wil@@QEAAPEAVMTCUITelemetry@@P6AXXZ@Z @ 0x180406378 (-get@-$static_lazy@VMTCUITelemetry@@@details@wil@@QEAAPEAVMTCUITelemetry@@P6AXXZ@Z.c)
 */

void __fastcall MTCUITelemetry::MTCUIShown<unsigned long &>(
        wil::details::static_lazy<MTCUITelemetry> *<args_0>,
        unsigned __int64 a2)
{
  wil::details::static_lazy<MTCUITelemetry> *v3; // rcx
  MTCUITelemetry *v4; // rax
  int Ptr; // ebx
  MTCUITelemetry *v6; // rdi

  if ( MTCUITelemetry::IsEnabled(<args_0>, a2) )
  {
    v4 = wil::details::static_lazy<MTCUITelemetry>::get(
           v3,
           (int (__fastcall *)())lambda_dcf3e66f54dec85b91ad139d3613292a_::_lambda_invoker_cdecl_);
    Ptr = (int)<args_0>->m_initOnce.Ptr;
    v6 = v4;
    v4->m_interactionCounter.MTCUISessionUpTime = GetTickCount64();
    *(_QWORD *)&v6->m_interactionCounter.numMTCUIPlayPauseBtn = 0LL;
    *(_QWORD *)&v6->m_interactionCounter.numMTCUIPreviousBtn = 0LL;
    *(_QWORD *)&v6->m_interactionCounter.numMTCUIMetadata = 0LL;
    *(_QWORD *)&v6->m_interactionCounter.numHWPausePressed = 0LL;
    *(_QWORD *)&v6->m_interactionCounter.numHWPreviousPressed = 0LL;
    *(_QWORD *)&v6->m_interactionCounter.numHWRewindPressed = 0LL;
    *(_QWORD *)&v6->m_interactionCounter.numHWChannelUpPressed = 0LL;
    *(_QWORD *)&v6->m_interactionCounter.numHWRecordPressed = 0LL;
    v6->m_interactionCounter.howMTCUIInvoked = Ptr;
  }
}
