/*
 * XREFs of ?OnAppRemovedFromSwitchers@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x18035AF40
 * Callers:
 *     <none>
 * Callees:
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18000771C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x1800079AC (-IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18006810C (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180068130 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x18035974C (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x18035E08C (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 */

__int64 __fastcall CProjectionManager::OnAppRemovedFromSwitchers(
        CProjectionManager *this,
        IImmersiveApplication *pApp,
        unsigned int reason)
{
  wil::details::static_lazy<ProjectionManagerTelemetry> *v6; // rcx
  ProjectionManagerTelemetry *v7; // rax
  unsigned __int64 v8; // rdx

  if ( ProjectionManagerTelemetry::IsEnabled(
         (wil::details::static_lazy<ProjectionManagerTelemetry> *)this,
         (unsigned __int64)pApp) )
  {
    v7 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
           v6,
           (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(v7, L"CProjectionManager::OnAppRemovedFromSwitchers(%d)", reason);
  }
  if ( CProjectingAppList::IsProjectedView((CProjectingAppList *)&this->_lock, pApp) && reason == 1 )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(
      (wchar_t *)L"CProjectionManager::OnAppRemovedFromSwitchers - a projected view is closed by user",
      v8);
    CProjectionManager::_DoStopProjecting((CProjectionManager *)((char *)this - 152), pApp, 0LL, ProjectedViewClosed);
  }
  return 0LL;
}
