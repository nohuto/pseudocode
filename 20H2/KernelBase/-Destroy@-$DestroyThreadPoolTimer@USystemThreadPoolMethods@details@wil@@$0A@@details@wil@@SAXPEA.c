/*
 * XREFs of ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x180099A10
 * Callers:
 *     ??1FeatureStateManager@details@wil@@QEAA@XZ @ 0x18009930C (--1FeatureStateManager@details@wil@@QEAA@XZ.c)
 *     ??_GEnabledStateManager@details@wil@@QEAAPEAXI@Z @ 0x180099580 (--_GEnabledStateManager@details@wil@@QEAAPEAXI@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@URtlThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18009C0B0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ??$InitGlobalWithStorage@VTestExpirationTimer@details@tip@@P6A_NI@_E@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVTestExpirationTimer@0tip@@$$QEAP6A_NI@_E@Z @ 0x18009E408 (--$InitGlobalWithStorage@VTestExpirationTimer@details@tip@@P6A_NI@_E@details@wil@@YAXW4WilInitia.c)
 *     ?StartTimer@TestExpirationTimer@details@tip@@AEAAXXZ @ 0x1800ADB78 (-StartTimer@TestExpirationTimer@details@tip@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(PTP_TIMER Timer)
{
  TpSetTimer(Timer, 0LL, 0, 0);
  TpWaitForTimer(Timer, 1u);
  TpReleaseTimer(Timer);
}
