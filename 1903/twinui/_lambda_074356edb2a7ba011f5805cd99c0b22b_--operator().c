/*
 * XREFs of _lambda_074356edb2a7ba011f5805cd99c0b22b_::operator() @ 0x180225E1C
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::_)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_074356edb2a7ba011f5805cd99c0b22b___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::Invoke @ 0x180226800 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_180226800.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069B30 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA?AV?$ComPtr@UIInspectable@@@WRL@Microsoft@@AEAVWeakRef@23@@Z @ 0x18006B094 (--$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA-AV-$ComPtr@UIInspectable@@@WRL@Microsoft@.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800896C0 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801131D0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$Unmarshal@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180220890 (--$Unmarshal@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Wind.c)
 *     ??$IncomingWindowReadinessEvent@PEAUHWND__@@@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAAX$$QEAPEAUHWND__@@@Z @ 0x1802250AC (--$IncomingWindowReadinessEvent@PEAUHWND__@@@WaitForWindowReadyForPresentation@SingleViewExperie.c)
 *     _lambda_74cba1598c74e9964b4ff60781bad054_::operator() @ 0x180226210 (_lambda_74cba1598c74e9964b4ff60781bad054_--operator().c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1802264DC (-ContinueOnCurrentThread@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_074356edb2a7ba011f5805cd99c0b22b_::operator()(
        Microsoft::WRL::WeakRef *pClientWindowState,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *pArgs,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *v6; // rbx
  Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_vtbl *ptr; // rax
  HRESULT v8; // eax
  unsigned int v9; // ebx
  HRESULT v10; // eax
  unsigned int v11; // edx
  Microsoft::WRL::ComPtr<IInspectable> lifetime; // [rsp+20h] [rbp-59h] BYREF
  CSingleViewShellExperience::WaitForWindowReadyForPresentation::__l18::<lambda_074356edb2a7ba011f5805cd99c0b22b>::()::__l2::<lambda_74cba1598c74e9964b4ff60781bad054> v14; // [rsp+28h] [rbp-51h]
  wil::details::ScopeExitFn<<lambda_74cba1598c74e9964b4ff60781bad054> > stopActivityOnExit; // [rsp+38h] [rbp-41h] BYREF
  __int64 v16; // [rsp+50h] [rbp-29h]
  wil::ActivityThreadWatcher continuation; // [rsp+60h] [rbp-19h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]
  unsigned __int8 fReady; // [rsp+E0h] [rbp+67h] BYREF
  unsigned int windowId; // [rsp+E8h] [rbp+6Fh] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > readyHandler; // [rsp+F8h] [rbp+7Fh] BYREF

  v16 = -2LL;
  v6 = (SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *)&pClientWindowState[3];
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&pClientWindowState[3],
    &continuation);
  ptr = (Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_vtbl *)pClientWindowState[1].ptr_;
  v14.activity = v6;
  v14.__this = (CSingleViewShellExperience *const)ptr;
  stopActivityOnExit.m_exitFunctor = v14;
  stopActivityOnExit.m_shouldRun = 1;
  if ( pArgs->get_ReadyForPresentation(pArgs, (unsigned __int8 *)&windowId) >= 0 )
  {
    readyHandler.ptr_ = (Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> *)windowId;
    SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::IncomingWindowReadinessEvent<HWND__ *>(
      v6,
      (HWND__ **)&readyHandler);
  }
  ExperienceManagerUtils::AsStrong<IInspectable>(&lifetime, pClientWindowState);
  if ( lifetime.ptr_ )
  {
    v8 = a3->get_ReadyForPresentation(a3, &fReady);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x334u,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v8);
      goto LABEL_15;
    }
    if ( fReady )
    {
      readyHandler.ptr_ = 0LL;
      v10 = CMarshaledInterface::Unmarshal<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>(
              (CMarshaledInterface *)&pClientWindowState[2],
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > >)&readyHandler);
      v9 = v10;
      if ( v10 < 0 )
      {
        v11 = 825;
LABEL_11:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v11,
          "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          v10);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&readyHandler);
        goto LABEL_15;
      }
      v10 = readyHandler.ptr_->Invoke(
              readyHandler.ptr_,
              (Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *)pArgs,
              a3);
      v9 = v10;
      if ( v10 < 0 )
      {
        v11 = 826;
        goto LABEL_11;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&readyHandler);
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        0x33Eu,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        0x80070015);
    }
  }
  v9 = 0;
LABEL_15:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&lifetime);
  stopActivityOnExit.m_shouldRun = 0;
  lambda_74cba1598c74e9964b4ff60781bad054_::operator()(&stopActivityOnExit);
  if ( continuation.m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&continuation.m_callbackHolder);
  wil::details::StoredCallContextInfo::ClearMessage(&continuation.m_callContext);
  return v9;
}
