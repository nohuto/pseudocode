/*
 * XREFs of ??$MethodToTpCallbackAdapterInternal@VManagedAggregatorManager@Diagnostics@Microsoft@@$1?FireTimerExpiredEvent@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVManagedAggregatorManager@23@@Z @ 0x1800F1BF0
 * Callers:
 *     ??$MethodToTpTimerCallbackAdapter@VManagedAggregatorManager@Diagnostics@Microsoft@@$1?FireTimerExpiredEvent@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1800F1C50 (--$MethodToTpTimerCallbackAdapter@VManagedAggregatorManager@Diagnostics@Microsoft@@$1-FireTimerE.c)
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18004B9FC (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::Os::MethodToTpCallbackAdapterInternal<Microsoft::Diagnostics::ManagedAggregatorManager,&private: void Microsoft::Diagnostics::ManagedAggregatorManager::FireTimerExpiredEvent(void)>(
        __int64 a1,
        void *a2)
{
  wil::details::SetEvent(*(wil::details **)(a1 + 144), a2);
}
