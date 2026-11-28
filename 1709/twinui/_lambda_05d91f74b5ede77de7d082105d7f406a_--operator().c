/*
 * XREFs of _lambda_05d91f74b5ede77de7d082105d7f406a_::operator() @ 0x18025EA40
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64_::_)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64)___ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64___lambda_05d91f74b5ede77de7d082105d7f406a___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64_::Invoke @ 0x18025F290 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_18025F290.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18007BAA4 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA?AV?$ComPtr@UIInspectable@@@WRL@Microsoft@@AEAVWeakRef@23@@Z @ 0x180082500 (--$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA-AV-$ComPtr@UIInspectable@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180164478 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$Unmarshal@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180259168 (--$Unmarshal@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Wind.c)
 *     ?Stop@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z @ 0x180261474 (-Stop@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x180397E70 (-ContinueOnCurrentThread@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_Tlg.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_05d91f74b5ede77de7d082105d7f406a_::operator()(
        Microsoft::WRL::WeakRef *pClientWindowState,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *pArgs,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *v6; // r14
  Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_vtbl *ptr; // r13
  HRESULT v8; // eax
  unsigned int v9; // edi
  HRESULT v10; // eax
  unsigned int v11; // edx
  const wchar_t *StringRawBuffer; // rbx
  const wchar_t *v13; // rax
  Microsoft::WRL::ComPtr<IInspectable> result; // [rsp+28h] [rbp-59h] BYREF
  __int128 v16; // [rsp+30h] [rbp-51h]
  wil::details::ScopeExitFn<<lambda_fed39b034c7fd5f21fed410badc94f51> > stopActivityOnExit; // [rsp+40h] [rbp-41h]
  char v18; // [rsp+58h] [rbp-29h]
  wil::ActivityThreadWatcher continuation; // [rsp+60h] [rbp-21h] BYREF
  void *retaddr; // [rsp+E0h] [rbp+5Fh]
  unsigned __int8 fReady; // [rsp+E8h] [rbp+67h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > readyHandler; // [rsp+100h] [rbp+7Fh] BYREF

  stopActivityOnExit.m_exitFunctor.activity = (SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *)-2LL;
  v6 = (SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *)&pClientWindowState[3];
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&pClientWindowState[3],
    (wil::ActivityThreadWatcher *)&continuation.m_callContext.contextName);
  ptr = (Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_vtbl *)pClientWindowState[1].ptr_;
  *(_QWORD *)&v16 = v6;
  *((_QWORD *)&v16 + 1) = ptr;
  *(_OWORD *)&stopActivityOnExit.m_exitFunctor.__this = v16;
  v18 = 1;
  ExperienceManagerUtils::AsStrong<IInspectable>(&result, pClientWindowState);
  if ( result.ptr_ )
  {
    v8 = a3->get_ReadyForPresentation(a3, &fReady);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x326u,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v8);
      goto LABEL_13;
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
        v11 = 811;
LABEL_9:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v11,
          "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          v10);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&readyHandler);
        goto LABEL_13;
      }
      v10 = readyHandler.ptr_->Invoke(readyHandler.ptr_, pArgs, a3);
      v9 = v10;
      if ( v10 < 0 )
      {
        v11 = 812;
        goto LABEL_9;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&readyHandler);
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        0x330u,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        0x80070015);
    }
  }
  v9 = 0;
LABEL_13:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&result);
  v18 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)ptr->Release, 0LL);
  v13 = WindowsGetStringRawBuffer((HSTRING)ptr->AddRef, 0LL);
  SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::Stop(v6, v13, StringRawBuffer);
  if ( LODWORD(continuation.m_callbackHolder.m_pCallContext) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&continuation.m_callbackHolder.m_pCallback);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&continuation.m_callContext.contextName);
  return v9;
}
