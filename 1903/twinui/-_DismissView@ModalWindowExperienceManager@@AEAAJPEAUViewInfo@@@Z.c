/*
 * XREFs of ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z @ 0x1802D2D10
 * Callers:
 *     ?OnIdleStateChanged@ModalWindowExperienceManager@@UEAAJH@Z @ 0x18000AB20 (-OnIdleStateChanged@ModalWindowExperienceManager@@UEAAJH@Z.c)
 *     ?OnShellHookMessage@ModalWindowExperienceManager@@UEAAJ_K_J@Z @ 0x1802CD9D0 (-OnShellHookMessage@ModalWindowExperienceManager@@UEAAJ_K_J@Z.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802D2E4C (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManager.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z @ 0x1802D2F60 (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z.c)
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x1802D43B4 (-_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Remove@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x1801B18E0 (-Remove@-$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$InvokeModeOptions@$.c)
 *     ??$TraceDebugExperiencMsg@AEAY0BA@$$CBGAEA_J@ModalExperienceManagerTelemetry@@SAXAEAY0BA@$$CBGAEA_J@Z @ 0x1802C654C (--$TraceDebugExperiencMsg@AEAY0BA@$$CBGAEA_J@ModalExperienceManagerTelemetry@@SAXAEAY0BA@$$CBGAE.c)
 *     ?OnDismissed@ModalExperienceDialog@@QEAAXXZ @ 0x1802CD07C (-OnDismissed@ModalExperienceDialog@@QEAAXXZ.c)
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x1802D3CA8 (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExper.c)
 */

__int64 __fastcall ModalWindowExperienceManager::_DismissView(ModalWindowExperienceManager *this, ViewInfo *pViewInfo)
{
  HRESULT v4; // edi
  unsigned int v5; // edx
  unsigned __int64 v7; // rdx
  ModalExperienceDialog *ptr; // rcx
  HRESULT v9; // eax
  HRESULT v10; // eax
  unsigned int v11; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  ModalExperienceManagerTelemetry::TraceDebugExperiencMsg<unsigned short const (&)[16],__int64 &>(
    L"Dismissing View",
    (unsigned __int64 *)&pViewInfo->experienceToken);
  if ( pViewInfo->appFrameWrapper.ptr_ )
  {
    v4 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(
           (Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,Windows::Shell::ModalExperienceHelpers::IDependentExperienceHandler,IHolographicViewTransitionNotification,IImmersiveShellHookNotification,Microsoft::WRL::FtmBase> & -(__int64)(this != 0LL)),
           pViewInfo,
           ModalExperienceViewState_ViewClosed);
    if ( v4 < 0 )
    {
      v5 = 1388;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v4);
      return (unsigned int)v4;
    }
  }
  v4 = Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
         (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)pViewInfo->eventSource._Ptr,
         pViewInfo->experienceToken);
  if ( v4 < 0 )
  {
    v5 = 1391;
    goto LABEL_4;
  }
  ptr = pViewInfo->modalDialog.ptr_;
  if ( ptr )
    ModalExperienceDialog::OnDismissed(ptr, v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pViewInfo->taskCompletion);
  if ( pViewInfo->appFrameWrapper.ptr_ )
  {
    v9 = ((__int64 (__fastcall *)(IApplicationFrameFactory *))this->m_appFrameFactory.ptr_->DestroyFrameWithWrapper)(this->m_appFrameFactory.ptr_);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x579u,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v9);
  }
  if ( !pViewInfo->viewWrapper.ptr_ )
    return 0LL;
  v10 = pViewInfo->viewWrapper.ptr_->Navigate(pViewInfo->viewWrapper.ptr_, NavigationLevel_Closed);
  v11 = v10;
  if ( v10 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x57Eu,
    "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v10);
  return v11;
}
