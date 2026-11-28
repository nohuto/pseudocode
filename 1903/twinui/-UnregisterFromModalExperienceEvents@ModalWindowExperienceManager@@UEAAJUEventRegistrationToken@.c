/*
 * XREFs of ?UnregisterFromModalExperienceEvents@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1802D1B40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Remove@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x1801B18E0 (-Remove@-$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$InvokeModeOptions@$.c)
 *     ?_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1802D34E4 (-_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV-$share.c)
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NUEventRegistrationToken@@@Z @ 0x1802D5094 (-_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NUEventRegistrat.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalWindowExperienceManager::UnregisterFromModalExperienceEvents(
        ModalWindowExperienceManager *this,
        EventRegistrationToken experienceToken)
{
  ModalWindowExperienceManager *v4; // rsi
  HRESULT v5; // eax
  unsigned int v6; // ebx
  _RTL_CRITICAL_SECTION *p_marshaller; // rdi
  HRESULT ViewInfoByToken; // eax
  HRESULT v9; // eax
  std::shared_ptr<ViewInfoAuto> viewInfo; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  EventRegistrationToken v13; // [rsp+58h] [rbp+10h] BYREF

  v13.value = experienceToken.value;
  v4 = (ModalWindowExperienceManager *)((char *)this - 120);
  if ( ModalWindowExperienceManager::_ShouldForwardForHolographicModalExperience(
         (ModalWindowExperienceManager *)((char *)this - 120),
         experienceToken) )
  {
    v5 = (*(__int64 (__fastcall **)(_RTL_CRITICAL_SECTION_DEBUG *, __int64))(*(_QWORD *)this->m_csViews.m_cs.DebugInfo
                                                                           + 80LL))(
           this->m_csViews.m_cs.DebugInfo,
           experienceToken.value);
    v6 = v5;
    if ( v5 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x43Au,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v5);
  }
  else
  {
    viewInfo = 0LL;
    p_marshaller = (_RTL_CRITICAL_SECTION *)&this->marshaller_;
    EnterCriticalSection(p_marshaller);
    ViewInfoByToken = ModalWindowExperienceManager::_FindViewInfoByToken(v4, &v13, &viewInfo);
    v6 = ViewInfoByToken;
    if ( ViewInfoByToken >= 0 )
    {
      if ( p_marshaller )
        LeaveCriticalSection(p_marshaller);
      v9 = Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
             (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)viewInfo._Ptr->eventSource._Ptr,
             viewInfo._Ptr->experienceToken);
      v6 = v9;
      if ( v9 >= 0 )
        v6 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x442u,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v9);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x440u,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        ViewInfoByToken);
      if ( p_marshaller )
        LeaveCriticalSection(p_marshaller);
    }
    if ( viewInfo._Rep )
      std::_Ref_count_base::_Decref(viewInfo._Rep);
  }
  return v6;
}
