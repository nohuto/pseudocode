/*
 * XREFs of ?OnAppRemovedFromSwitchers@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x18038ED80
 * Callers:
 *     <none>
 * Callees:
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x18000B800 (-IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ??$TraceDbgMsg@AEAY0DC@$$CBGAEAW4SWITCHER_REMOVAL_REASON@@@ProjectionManagerTelemetry@@SAXAEAY0DC@$$CBGAEAW4SWITCHER_REMOVAL_REASON@@@Z @ 0x18038B2F8 (--$TraceDbgMsg@AEAY0DC@$$CBGAEAW4SWITCHER_REMOVAL_REASON@@@ProjectionManagerTelemetry@@SAXAEAY0D.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x18038CED8 (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x180391A20 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 */

__int64 __fastcall CProjectionManager::OnAppRemovedFromSwitchers(
        CProjectionManager *this,
        IImmersiveApplication *pApp,
        SWITCHER_REMOVAL_REASON reason)
{
  SWITCHER_REMOVAL_REASON v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = reason;
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[50],enum SWITCHER_REMOVAL_REASON &>(
    (const unsigned __int16 (*)[50])this,
    &v7);
  if ( CProjectingAppList::IsProjectedView(
         (CProjectingAppList *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,CImmersiveShellComponent>::CWRLObjectWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::gap8,
         (IAppLayoutItem *)pApp)
    && reason == SRR_PRUNED )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::OnAppRemovedFromSwitchers - a projected view is closed by user");
    CProjectionManager::_DoStopProjecting((CProjectionManager *)((char *)this - 160), pApp, 0LL, ProjectedViewClosed);
  }
  return 0LL;
}
