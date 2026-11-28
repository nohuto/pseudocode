/*
 * XREFs of ?OnAppRemovedFromSwitchers@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x1802D5F40
 * Callers:
 *     <none>
 * Callees:
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x18000703C (-IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ??$TraceDbgMsg@AEAY0DC@$$CBGAEAW4SWITCHER_REMOVAL_REASON@@@ProjectionManagerTelemetry@@SAXAEAY0DC@$$CBGAEAW4SWITCHER_REMOVAL_REASON@@@Z @ 0x1802D29BC (--$TraceDbgMsg@AEAY0DC@$$CBGAEAW4SWITCHER_REMOVAL_REASON@@@ProjectionManagerTelemetry@@SAXAEAY0D.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x1802D32F8 (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x1802D97D4 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 */

__int64 __fastcall CProjectionManager::OnAppRemovedFromSwitchers(
        RTL_SRWLOCK *a1,
        struct IImmersiveApplication *a2,
        unsigned int a3)
{
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = a3;
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[50],enum SWITCHER_REMOVAL_REASON &>((__int64)a1, &v7);
  if ( CProjectingAppList::IsProjectedView(a1 + 6, a2) && a3 == 1 )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::OnAppRemovedFromSwitchers "
                                                                           "- a projected view is closed by user");
    CProjectionManager::_DoStopProjecting(&a1[-19], a2, 0LL, 1LL);
  }
  return 0LL;
}
