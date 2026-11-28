/*
 * XREFs of ??$MethodToTpTimerCallbackAdapter@VManagedAggregatorManager@Diagnostics@Microsoft@@$1?FireTimerExpiredEvent@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1800F1C50
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004AD2C (-FailFast_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MethodToTpCallbackAdapterInternal@VManagedAggregatorManager@Diagnostics@Microsoft@@$1?FireTimerExpiredEvent@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVManagedAggregatorManager@23@@Z @ 0x1800F1BF0 (--$MethodToTpCallbackAdapterInternal@VManagedAggregatorManager@Diagnostics@Microsoft@@$1-FireTim.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::ManagedAggregatorManager,&private: void Microsoft::Diagnostics::ManagedAggregatorManager::FireTimerExpiredEvent(void)>(
        PTP_CALLBACK_INSTANCE a1,
        PVOID a2,
        PTP_TIMER a3)
{
  Microsoft::Diagnostics::Utils::Os::MethodToTpCallbackAdapterInternal<Microsoft::Diagnostics::ManagedAggregatorManager,&private: void Microsoft::Diagnostics::ManagedAggregatorManager::FireTimerExpiredEvent(void)>(
    (__int64)a2,
    a2);
}
