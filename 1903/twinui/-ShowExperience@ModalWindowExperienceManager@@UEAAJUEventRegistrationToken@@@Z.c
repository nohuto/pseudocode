/*
 * XREFs of ?ShowExperience@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1802CF1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18002F56C (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x1802CC6C8 (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z @ 0x1802D1A20 (-TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z.c)
 *     ?_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1802D34E4 (-_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV-$share.c)
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NUEventRegistrationToken@@@Z @ 0x1802D5094 (-_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NUEventRegistrat.c)
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x1802D65D4 (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalWindowExperienceManager::ShowExperience(
        ModalWindowExperienceManager *this,
        EventRegistrationToken experienceToken)
{
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v4; // rcx
  ModalExperienceManagerTelemetry *v5; // rcx
  ModalWindowExperienceManager *v6; // rsi
  HRESULT v7; // eax
  unsigned int v8; // ebx
  _RTL_CRITICAL_SECTION *p_marshaller; // rdi
  int ViewInfoByToken; // eax
  HRESULT v11; // r9d
  unsigned int v12; // edx
  ViewInfoAuto *Ptr; // rbx
  HRESULT v14; // eax
  std::shared_ptr<ViewInfoAuto> viewInfo; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  EventRegistrationToken v18; // [rsp+58h] [rbp+10h] BYREF

  v18.value = experienceToken.value;
  if ( ModalExperienceManagerTelemetry::IsEnabled(
         (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)this,
         experienceToken.value) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      v4,
      lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(v5, L"Showing experience", experienceToken.value);
  }
  v6 = (ModalWindowExperienceManager *)((char *)this - 120);
  if ( ModalWindowExperienceManager::_ShouldForwardForHolographicModalExperience(
         (ModalWindowExperienceManager *)((char *)this - 120),
         experienceToken) )
  {
    v7 = (*(__int64 (__fastcall **)(_RTL_CRITICAL_SECTION_DEBUG *, __int64))(*(_QWORD *)this->m_csViews.m_cs.DebugInfo
                                                                           + 104LL))(
           this->m_csViews.m_cs.DebugInfo,
           experienceToken.value);
    v8 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x41Cu,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v7);
    return v8;
  }
  viewInfo = 0LL;
  p_marshaller = (_RTL_CRITICAL_SECTION *)&this->marshaller_;
  EnterCriticalSection(p_marshaller);
  ViewInfoByToken = ModalWindowExperienceManager::_FindViewInfoByToken(v6, &v18, &viewInfo);
  v8 = ViewInfoByToken;
  if ( ViewInfoByToken < 0 )
  {
    v11 = ViewInfoByToken;
    v12 = 1058;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v11);
    goto LABEL_15;
  }
  Ptr = viewInfo._Ptr;
  if ( !viewInfo._Ptr->viewVisiblitySetByCaller )
  {
    v8 = -2147418113;
    v11 = -2147418113;
    v12 = 1059;
    goto LABEL_10;
  }
  if ( viewInfo._Ptr->showViewRequestState >= ViewReadyToShow )
  {
    if ( viewInfo._Ptr->showViewRequestState != ShowViewTriggered )
    {
      viewInfo._Ptr->showViewRequestState = ShowViewTriggered;
      if ( p_marshaller )
        LeaveCriticalSection(p_marshaller);
      v14 = ModalWindowExperienceManager::_ShowView(v6, Ptr);
      v8 = v14;
      if ( v14 >= 0 )
        v8 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x431u,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v14);
      goto LABEL_22;
    }
  }
  else
  {
    viewInfo._Ptr->showViewRequestState = ShowViewRequested;
  }
  v8 = 0;
LABEL_15:
  if ( p_marshaller )
    LeaveCriticalSection(p_marshaller);
LABEL_22:
  if ( viewInfo._Rep )
    std::_Ref_count_base::_Decref(viewInfo._Rep);
  return v8;
}
