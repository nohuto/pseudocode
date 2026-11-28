/*
 * XREFs of _lambda_d8469c2985c2e2d6d13d3d0cd9cebe26_::operator() @ 0x1802C9168
 * Callers:
 *     wil::details::ScopeExitFn__lambda_d8469c2985c2e2d6d13d3d0cd9cebe26___::_ScopeExitFn__lambda_d8469c2985c2e2d6d13d3d0cd9cebe26___ @ 0x1802C8438 (wil--details--ScopeExitFn__lambda_d8469c2985c2e2d6d13d3d0cd9cebe26___--_ScopeExitFn__lambda_d846.c)
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x1802D43B4 (-_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 * Callees:
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18002F56C (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x1802CC6C8 (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1802D1AC0 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z @ 0x1802D2F60 (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z.c)
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x1802D3CA8 (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExper.c)
 */

void __fastcall lambda_d8469c2985c2e2d6d13d3d0cd9cebe26_::operator()(_QWORD **a1)
{
  HRESULT v2; // eax
  unsigned __int8 v3; // cl
  const ViewInfo *v4; // rdx
  HRESULT v5; // eax
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v6; // rcx
  ModalExperienceManagerTelemetry *v7; // rcx
  HRESULT v8; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)**a1 + 392LL))(**a1, 0LL);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x779u,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v2);
  v4 = (const ViewInfo *)*a1[1];
  if ( v4 )
  {
    v5 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(
           (Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *)((unsigned __int64)(a1[2] + 15) & -(__int64)(a1[2] != 0LL)),
           v4,
           ModalExperienceViewState_Abnormal);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x77Fu,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v5);
  }
  if ( ModalExperienceManagerTelemetry::IsEnabled(v3, (unsigned __int64)v4) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      v6,
      lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugMsg_(v7, L"ViewCreated handling failed. Dismissing view.");
  }
  v8 = ModalWindowExperienceManager::_DismissViewAndRemoveExperience(
         (ModalWindowExperienceManager *)a1[2],
         *(EventRegistrationToken *)a1[3]);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x782u,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v8);
}
