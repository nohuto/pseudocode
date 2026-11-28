/*
 * XREFs of _lambda_1115e176c607a0bebf41f1a5ea7c0d74_::operator() @ 0x18023DF70
 * Callers:
 *     wil::details::ScopeExitFn__lambda_1115e176c607a0bebf41f1a5ea7c0d74___::_ScopeExitFn__lambda_1115e176c607a0bebf41f1a5ea7c0d74___ @ 0x18023D644 (wil--details--ScopeExitFn__lambda_1115e176c607a0bebf41f1a5ea7c0d74___--_ScopeExitFn__lambda_1115.c)
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x18024BA98 (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 * Callees:
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x1802414DC (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z @ 0x180246BE4 (-TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18024C108 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 */

__int64 __fastcall lambda_1115e176c607a0bebf41f1a5ea7c0d74_::operator()(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rcx
  ModalExperienceManagerTelemetry *v5; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( ModalExperienceManagerTelemetry::IsEnabled(a1, a2) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      v4,
      lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(
      v5,
      L"ShowViewTriggered failed, dismissing view",
      *(_QWORD *)(v2 + 32));
  }
  return ModalWindowExperienceManager::_DismissViewAndRemoveExperience(
           *(ModalWindowExperienceManager **)a1,
           *(struct EventRegistrationToken *)(*(_QWORD *)(a1 + 8) + 32LL));
}
