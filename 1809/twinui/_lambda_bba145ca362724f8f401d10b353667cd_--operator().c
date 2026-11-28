/*
 * XREFs of _lambda_bba145ca362724f8f401d10b353667cd_::operator() @ 0x1802AC9CC
 * Callers:
 *     wil::details::ScopeExitFn__lambda_bba145ca362724f8f401d10b353667cd___::_ScopeExitFn__lambda_bba145ca362724f8f401d10b353667cd___ @ 0x1802ABBC4 (wil--details--ScopeExitFn__lambda_bba145ca362724f8f401d10b353667cd___--_ScopeExitFn__lambda_bba1.c)
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x1802B6E18 (-_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18007B848 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x1802AFD60 (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1802B4500 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z @ 0x1802B59C0 (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z.c)
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x1802B6678 (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExper.c)
 */

void __fastcall lambda_bba145ca362724f8f401d10b353667cd_::operator()(_QWORD **a1)
{
  int v2; // eax
  unsigned __int8 v3; // cl
  unsigned __int64 v4; // rdx
  int v5; // eax
  __int64 v6; // rcx
  ModalExperienceManagerTelemetry *v7; // rcx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)**a1 + 392LL))(**a1, 0LL);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x688,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
  v4 = *a1[1];
  if ( v4 )
  {
    v5 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(
           (unsigned __int64)(a1[2] + 15) & -(__int64)(a1[2] != 0LL),
           v4,
           0LL);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x68E,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
  }
  if ( ModalExperienceManagerTelemetry::IsEnabled(v3, v4) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      v6,
      (void (__cdecl *)())lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugMsg_(v7, L"ViewCreated handling failed. Dismissing view.");
  }
  v8 = ModalWindowExperienceManager::_DismissViewAndRemoveExperience(
         (ModalWindowExperienceManager *)a1[2],
         *(struct EventRegistrationToken *)a1[3]);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x691,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
}
