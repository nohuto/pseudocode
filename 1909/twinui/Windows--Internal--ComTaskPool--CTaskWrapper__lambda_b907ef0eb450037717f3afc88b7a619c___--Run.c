/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b907ef0eb450037717f3afc88b7a619c___::Run @ 0x1802CD710
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18007434C (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x1802CB648 (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1802D0AA0 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?_ActivateModalExperience@ModalWindowExperienceManager@@CAJAEBUEventRegistrationToken@@AEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@@Z @ 0x1802D1334 (-_ActivateModalExperience@ModalWindowExperienceManager@@CAJAEBUEventRegistrationToken@@AEBV-$fun.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z @ 0x1802D1F40 (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z.c)
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x1802D2C88 (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExper.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b907ef0eb450037717f3afc88b7a619c___::Run(
        __int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  ModalExperienceManagerTelemetry *v5; // rcx

  result = ModalWindowExperienceManager::_ActivateModalExperience(*(_QWORD *)(a1 + 24) + 32LL, a1 + 40);
  if ( (int)result < 0 )
  {
    ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(
      (*(_QWORD *)(a1 + 16) + 120LL) & -(__int64)(*(_QWORD *)(a1 + 16) != 0LL),
      *(_QWORD *)(a1 + 24),
      0LL);
    if ( ModalExperienceManagerTelemetry::IsEnabled(v3) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v4,
        (void (__cdecl *)())lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugMsg_(v5, L"Activation failed");
    }
    return ModalWindowExperienceManager::_DismissViewAndRemoveExperience(
             *(ModalWindowExperienceManager **)(a1 + 16),
             *(struct EventRegistrationToken *)(*(_QWORD *)(a1 + 24) + 32LL));
  }
  return result;
}
