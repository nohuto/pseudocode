/*
 * XREFs of _lambda_1115e176c607a0bebf41f1a5ea7c0d74_::operator() @ 0x1802D5B3C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_1115e176c607a0bebf41f1a5ea7c0d74___::_ScopeExitFn__lambda_1115e176c607a0bebf41f1a5ea7c0d74___ @ 0x1802D540C (wil--details--ScopeExitFn__lambda_1115e176c607a0bebf41f1a5ea7c0d74___--_ScopeExitFn__lambda_1115.c)
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x1802E1320 (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x1800A3B9C (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z @ 0x1802DD0D8 (-TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z.c)
 */

HRESULT __fastcall lambda_1115e176c607a0bebf41f1a5ea7c0d74_::operator()(__int64 a1)
{
  __int64 v1; // rdi
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *m_providerHandle; // rcx
  ModalExperienceManagerTelemetry *v4; // rcx

  v1 = *(_QWORD *)(a1 + 8);
  m_providerHandle = (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
                                                                                     (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)a1,
                                                                                     lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle && LODWORD(m_providerHandle->m_initOnce.Ptr) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      m_providerHandle,
      lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(
      v4,
      L"ShowViewTriggered failed, dismissing view",
      *(_QWORD *)(v1 + 32));
  }
  return ModalWindowExperienceManager::_DismissViewAndRemoveExperience(
           *(ModalWindowExperienceManager **)a1,
           *(EventRegistrationToken *)(*(_QWORD *)(a1 + 8) + 32LL));
}
