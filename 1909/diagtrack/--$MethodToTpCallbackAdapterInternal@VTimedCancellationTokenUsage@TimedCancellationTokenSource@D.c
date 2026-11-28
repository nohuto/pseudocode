/*
 * XREFs of ??$MethodToTpCallbackAdapterInternal@VTimedCancellationTokenUsage@TimedCancellationTokenSource@Diagnostics@Microsoft@@$1?OnTimerExpire@1234@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVTimedCancellationTokenUsage@TimedCancellationTokenSource@23@@Z @ 0x180072AB0
 * Callers:
 *     ??$MethodToTpTimerCallbackAdapter@VTimedCancellationTokenUsage@TimedCancellationTokenSource@Diagnostics@Microsoft@@$1?OnTimerExpire@1234@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180072B10 (--$MethodToTpTimerCallbackAdapter@VTimedCancellationTokenUsage@TimedCancellationTokenSource@Diag.c)
 * Callees:
 *     ?_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ @ 0x180056398 (-_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::Os::MethodToTpCallbackAdapterInternal<Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenUsage,&private: void Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenUsage::OnTimerExpire(void)>(
        Concurrency::details::_CancellationTokenState ***a1)
{
  Concurrency::details::_CancellationTokenState *v1; // rcx
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = **a1;
  try
  {
    Concurrency::details::_CancellationTokenState::_Cancel(v1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xB72,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      v2);
  }
}
