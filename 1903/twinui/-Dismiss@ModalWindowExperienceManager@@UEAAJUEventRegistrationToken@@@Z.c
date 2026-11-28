/*
 * XREFs of ?Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1802CA9B0
 * Callers:
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802CAA50 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$TraceDebugExperiencMsg@AEAY0BA@$$CBGAEA_J@ModalExperienceManagerTelemetry@@SAXAEAY0BA@$$CBGAEA_J@Z @ 0x1802C654C (--$TraceDebugExperiencMsg@AEAY0BA@$$CBGAEA_J@ModalExperienceManagerTelemetry@@SAXAEAY0BA@$$CBGAE.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z @ 0x1802D2F60 (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z.c)
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NUEventRegistrationToken@@@Z @ 0x1802D5094 (-_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NUEventRegistrat.c)
 */

__int64 __fastcall ModalWindowExperienceManager::Dismiss(
        ModalWindowExperienceManager *this,
        EventRegistrationToken experienceToken)
{
  HRESULT v4; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 value; // [rsp+38h] [rbp+10h] BYREF

  value = experienceToken.value;
  ModalExperienceManagerTelemetry::TraceDebugExperiencMsg<unsigned short const (&)[16],__int64 &>(
    L"Dismissing view",
    (unsigned __int64 *)&value);
  if ( ModalWindowExperienceManager::_ShouldForwardForHolographicModalExperience(
         (ModalWindowExperienceManager *)((char *)this - 120),
         experienceToken) )
  {
    v4 = (*(__int64 (__fastcall **)(_RTL_CRITICAL_SECTION_DEBUG *, __int64))(*(_QWORD *)this->m_csViews.m_cs.DebugInfo
                                                                           + 88LL))(
           this->m_csViews.m_cs.DebugInfo,
           experienceToken.value);
    if ( v4 < 0 )
    {
      v5 = 1019;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v4);
    }
  }
  else
  {
    v4 = ModalWindowExperienceManager::_DismissViewAndRemoveExperience(
           (ModalWindowExperienceManager *)((char *)this - 120),
           experienceToken);
    if ( v4 < 0 )
    {
      v5 = 1022;
      goto LABEL_6;
    }
  }
  return (unsigned int)v4;
}
