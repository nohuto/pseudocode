/*
 * XREFs of ??$MethodToTpTimerCallbackAdapter@VTimeTravelDebuggingManager@Diagnostics@Microsoft@@$1?ActionTimerExpired@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180193B00
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004AD2C (-FailFast_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MethodToTpCallbackAdapterInternal@VTimeTravelDebuggingManager@Diagnostics@Microsoft@@$1?ActionTimerExpired@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVTimeTravelDebuggingManager@23@@Z @ 0x180193A50 (--$MethodToTpCallbackAdapterInternal@VTimeTravelDebuggingManager@Diagnostics@Microsoft@@$1-Actio.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::TimeTravelDebuggingManager,&private: void Microsoft::Diagnostics::TimeTravelDebuggingManager::ActionTimerExpired(void)>(
        PTP_CALLBACK_INSTANCE a1,
        Microsoft::Diagnostics::TimeTravelDebuggingManager *a2,
        PTP_TIMER a3)
{
  Microsoft::Diagnostics::Utils::Os::MethodToTpCallbackAdapterInternal<Microsoft::Diagnostics::TimeTravelDebuggingManager,&private: void Microsoft::Diagnostics::TimeTravelDebuggingManager::ActionTimerExpired(void)>(a2);
}
