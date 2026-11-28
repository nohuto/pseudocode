/*
 * XREFs of ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x1802CC6C8
 * Callers:
 *     ?OnIdleStateChanged@ModalWindowExperienceManager@@UEAAJH@Z @ 0x18000AB20 (-OnIdleStateChanged@ModalWindowExperienceManager@@UEAAJH@Z.c)
 *     ??$TraceDebugExperiencMsg@AEAY0BA@$$CBGAEA_J@ModalExperienceManagerTelemetry@@SAXAEAY0BA@$$CBGAEA_J@Z @ 0x1802C654C (--$TraceDebugExperiencMsg@AEAY0BA@$$CBGAEA_J@ModalExperienceManagerTelemetry@@SAXAEAY0BA@$$CBGAE.c)
 *     ??$TraceDebugExperiencMsg@AEAY0BI@$$CBGAEA_J@ModalExperienceManagerTelemetry@@SAXAEAY0BI@$$CBGAEA_J@Z @ 0x1802C6590 (--$TraceDebugExperiencMsg@AEAY0BI@$$CBGAEA_J@ModalExperienceManagerTelemetry@@SAXAEAY0BI@$$CBGAE.c)
 *     ??$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z @ 0x1802C65CC (--$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z.c)
 *     wil::details::ScopeExitFn__lambda_5f764fbf518d2dfd67b32a65ca4a2b8a___::_ScopeExitFn__lambda_5f764fbf518d2dfd67b32a65ca4a2b8a___ @ 0x1802C83C0 (wil--details--ScopeExitFn__lambda_5f764fbf518d2dfd67b32a65ca4a2b8a___--_ScopeExitFn__lambda_5f76.c)
 *     ??1ViewInfoAuto@@QEAA@XZ @ 0x1802C89F4 (--1ViewInfoAuto@@QEAA@XZ.c)
 *     _lambda_1115e176c607a0bebf41f1a5ea7c0d74_::operator() @ 0x1802C8CD0 (_lambda_1115e176c607a0bebf41f1a5ea7c0d74_--operator().c)
 *     _lambda_5f764fbf518d2dfd67b32a65ca4a2b8a_::operator() @ 0x1802C8DC4 (_lambda_5f764fbf518d2dfd67b32a65ca4a2b8a_--operator().c)
 *     _lambda_d8469c2985c2e2d6d13d3d0cd9cebe26_::operator() @ 0x1802C9168 (_lambda_d8469c2985c2e2d6d13d3d0cd9cebe26_--operator().c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802CAA50 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1802CBE90 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::catch$7 @ 0x1802CC483 (_ModalExperienceDialog--HandleChainLinkEventInternal_--_1_--catch$7.c)
 *     ?OnDismissed@ModalExperienceDialog@@QEAAXXZ @ 0x1802CD07C (-OnDismissed@ModalExperienceDialog@@QEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b907ef0eb450037717f3afc88b7a619c___::Run @ 0x1802CE760 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b907ef0eb450037717f3afc88b7a619c___--Run.c)
 *     ?ShowExperience@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1802CF1B0 (-ShowExperience@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x1802D40C0 (-_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindow.c)
 *     ?_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1802D4840 (-_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1802D51C4 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::catch$51 @ 0x1802D64AA (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--catch$51.c)
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x1802D65D4 (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18002F56C (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 */

char __fastcall ModalExperienceManagerTelemetry::IsEnabled(
        wil::details::static_lazy<ModalExperienceManagerTelemetry> *eventLevel,
        unsigned __int64 eventKeywords)
{
  ModalExperienceManagerTelemetry *v2; // rax

  v2 = wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
         eventLevel,
         lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
  return wil::TraceLoggingProvider::IsEnabled_(v2, 0);
}
