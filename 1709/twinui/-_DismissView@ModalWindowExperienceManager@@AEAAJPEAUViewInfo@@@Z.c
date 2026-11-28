/*
 * XREFs of ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z @ 0x1802DE238
 * Callers:
 *     ?OnIdleStateChanged@ModalWindowExperienceManager@@UEAAJH@Z @ 0x18000A190 (-OnIdleStateChanged@ModalWindowExperienceManager@@UEAAJH@Z.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802DE38C (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManager.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z @ 0x1802DE488 (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z.c)
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x1802DF7B4 (-_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Remove@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x18029DC84 (-Remove@-$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$InvokeModeOptions@$.c)
 *     ??$TraceDebugExperiencMsg@AEAY0BA@$$CBGAEA_J@ModalExperienceManagerTelemetry@@SAXAEAY0BA@$$CBGAEA_J@Z @ 0x1802D39C4 (--$TraceDebugExperiencMsg@AEAY0BA@$$CBGAEA_J@ModalExperienceManagerTelemetry@@SAXAEAY0BA@$$CBGAE.c)
 *     ?OnDismissed@ModalExperienceDialog@@QEAAXXZ @ 0x1802D9AB4 (-OnDismissed@ModalExperienceDialog@@QEAAXXZ.c)
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x1802DF00C (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExper.c)
 */

__int64 __fastcall ModalWindowExperienceManager::_DismissView(ModalWindowExperienceManager *this, ViewInfo *pViewInfo)
{
  HRESULT v4; // edi
  unsigned int v5; // edx
  HRESULT v7; // eax
  ModalExperienceDialog *ptr; // rcx
  HRESULT v9; // eax
  HRESULT v10; // eax
  unsigned int v11; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  ModalExperienceManagerTelemetry::TraceDebugExperiencMsg<unsigned short const (&)[16],__int64 &>(
    (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)L"Dismissing View",
    (unsigned __int64 *)&pViewInfo->experienceToken);
  if ( pViewInfo->appFrameWrapper.ptr_ )
  {
    v4 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(
           (Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase> & -(__int64)(this != 0LL)),
           pViewInfo,
           ModalExperienceViewState_ViewClosed);
    if ( v4 < 0 )
    {
      v5 = 1273;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v5,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v4);
      return (unsigned int)v4;
    }
  }
  v7 = Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
         (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)&pViewInfo->eventSource._Ptr->Windows::Internal::GitEventSourceSupportsAgile<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Microsoft::WRL::InvokeModeOptions<2> >,
         pViewInfo->experienceToken);
  v4 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x15E1u, "internal\\sdk\\inc\\wil\\ResultMacros.h", v7);
    v5 = 1276;
    goto LABEL_4;
  }
  ptr = pViewInfo->modalDialog.ptr_;
  if ( ptr )
    ModalExperienceDialog::OnDismissed(ptr);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pViewInfo->taskCompletion);
  if ( pViewInfo->appFrameWrapper.ptr_ )
  {
    v9 = ((__int64 (__fastcall *)(IApplicationFrameFactory *))this->m_appFrameFactory.ptr_->DestroyFrameWithWrapper)(this->m_appFrameFactory.ptr_);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x506u,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v9);
  }
  if ( !pViewInfo->viewWrapper.ptr_ )
    return 0LL;
  v10 = pViewInfo->viewWrapper.ptr_->Navigate(pViewInfo->viewWrapper.ptr_, NavigationLevel_Closed);
  v11 = v10;
  if ( v10 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x50Bu,
    "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v10);
  return v11;
}
