/*
 * XREFs of ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x180054718
 * Callers:
 *     ??1FeatureStateManager@details@wil@@QEAA@XZ @ 0x180009D80 (--1FeatureStateManager@details@wil@@QEAA@XZ.c)
 *     ??_GEnabledStateManager@details@wil@@QEAAPEAXI@Z @ 0x18000AA28 (--_GEnabledStateManager@details@wil@@QEAAPEAXI@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800546B0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ??_GHostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAAPEAXI@Z @ 0x180134A5C (--_GHostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAAPEAXI@Z.c)
 *     ??_ECHostExperienceManager@@UEAAPEAXI@Z @ 0x180205680 (--_ECHostExperienceManager@@UEAAPEAXI@Z.c)
 *     ??1CSingleViewShellExperience@@QEAA@XZ @ 0x180225AE4 (--1CSingleViewShellExperience@@QEAA@XZ.c)
 *     ??_ECSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAPEAXI@Z @ 0x1803C53E8 (--_ECSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAPEAXI@Z.c)
 *     ??1SttExperienceManager@@UEAA@XZ @ 0x1803E84F4 (--1SttExperienceManager@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(
        _TP_TIMER *threadpoolTimer)
{
  SetThreadpoolTimer(threadpoolTimer, 0LL, 0, 0);
  WaitForThreadpoolTimerCallbacks(threadpoolTimer, 1);
  CloseThreadpoolTimer(threadpoolTimer);
}
