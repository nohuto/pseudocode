/*
 * XREFs of ?HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801368F8
 * Callers:
 *     ?OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180137970 (-OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180060180 (--4-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Unmarshal@UIHostedApplicationActivationManagerPrivateCallbacks@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationActivationManagerPrivateCallbacks@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180131A50 (--$Unmarshal@UIHostedApplicationActivationManagerPrivateCallbacks@@@CMarshaledInterface@@QEAAJV-.c)
 *     ??0?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801325A0 (--0-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ??1HandleViewDestroyed@ApplicationHostTelemetry@@QEAA@XZ @ 0x180132CA4 (--1HandleViewDestroyed@ApplicationHostTelemetry@@QEAA@XZ.c)
 *     ??4?$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180132DE4 (--4-$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetContextForView@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180135AA0 (-GetContextForView@HostedApplicationExperienceManager@@AEAA-AV-$shared_ptr@UHostedApplicationAct.c)
 *     ?StartActivity@HandleViewDestroyed@ApplicationHostTelemetry@@QEAAXXZ @ 0x18013847C (-StartActivity@HandleViewDestroyed@ApplicationHostTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18013867C (-Stop@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?UnboostViewPriority@HostedApplicationExperienceManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180139350 (-UnboostViewPriority@HostedApplicationExperienceManager@@AEAAXPEAUIViewWrapper@ViewManagerIntero.c)
 *     ?erase@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@@Z @ 0x18013A270 (-erase@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceMan.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=6
__int64 __fastcall HostedApplicationExperienceManager::HandleViewDestroyed(
        HostedApplicationExperienceManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view,
        bool a3)
{
  HostedApplicationExperienceManager::HostedApplicationActivationContext *ContextForView; // rax
  __int64 v6; // rdi
  unsigned int v7; // edi
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *Mylast; // rax
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *i; // r8
  HostedApplicationExperienceManager *v10; // rcx
  HRESULT v11; // eax
  HRESULT v12; // eax
  HRESULT v13; // edx
  Microsoft::WRL::ComPtr<IHostedApplicationActivationManagerPrivateCallbacks> callback; // [rsp+28h] [rbp-E0h] BYREF
  CMarshaledInterface callbackMarshaled; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE activationContext[24]; // [rsp+38h] [rbp-D0h] OVERLAPPED BYREF
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> result; // [rsp+50h] [rbp-B8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > exclusiveLock; // [rsp+60h] [rbp-A8h]
  wil::srwlock *p_m_lock; // [rsp+68h] [rbp-A0h]
  ApplicationHostTelemetry::HandleViewDestroyed activity; // [rsp+70h] [rbp-98h] BYREF
  void *retaddr; // [rsp+1F0h] [rbp+E8h]

  exclusiveLock.m_ptr = (_RTL_SRWLOCK *)-2LL;
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "HandleViewDestroyed",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)ApplicationHostTelemetry::HandleViewDestroyed::`vftable';
  ApplicationHostTelemetry::HandleViewDestroyed::StartActivity((ApplicationHostTelemetry::HandleViewDestroyed *)&activity.m_callbackHolder);
  memset(activationContext, 0, sizeof(activationContext));
  AcquireSRWLockExclusive(&this->m_lock.m_lock);
  p_m_lock = &this->m_lock;
  ContextForView = HostedApplicationExperienceManager::GetContextForView(
                     this,
                     (HostedApplicationExperienceManager::HostedApplicationActivationContext *)&result,
                     view);
  std::shared_ptr<StringFeedbackEngineInternal>::operator=(
    (std::shared_ptr<ViewInfoAuto> *)&activationContext[8],
    (std::shared_ptr<ViewInfoAuto> *)ContextForView);
  if ( result._Rep )
    std::_Ref_count_base::_Decref(result._Rep);
  v6 = *(_QWORD *)&activationContext[8];
  if ( *(_QWORD *)&activationContext[8] )
  {
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::operator=(
      (Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream> *)activationContext,
      (const Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream> *)(*(_QWORD *)&activationContext[8] + 8LL));
    Mylast = this->m_activationContexts._Mylast;
    for ( i = this->m_activationContexts._Myfirst;
          i != Mylast && i->_Ptr != (HostedApplicationExperienceManager::HostedApplicationActivationContext *)v6;
          ++i )
    {
      ;
    }
    if ( i != Mylast )
      std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::erase(
        &this->m_activationContexts,
        (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> > > > *)&result,
        (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> > > >)i);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)(v6 + 8));
    *(_QWORD *)(v6 + 56) = 0LL;
    if ( *(_BYTE *)(v6 + 65) )
    {
      HostedApplicationExperienceManager::UnboostViewPriority(v10, view);
      *(_BYTE *)(v6 + 65) = 0;
    }
    if ( this != (HostedApplicationExperienceManager *)-208LL )
      ReleaseSRWLockExclusive(&this->m_lock.m_lock);
    if ( *(_QWORD *)&activationContext[16] )
      std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&activationContext[16]);
    callback.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&callback);
    v11 = view->QueryInterface(view, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, (void **)&callback);
    v7 = v11;
    if ( v11 >= 0 )
    {
      v12 = ((__int64 (__fastcall *)(IHostedApplicationActivationManagerPrivateCallbacks *, _QWORD))callback.ptr_->AppWindowReadyForPresentation)(
              callback.ptr_,
              0LL);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x435u,
          "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          v12);
      callbackMarshaled.m_marshal.ptr_ = 0LL;
      if ( (int)CMarshaledInterface::Unmarshal<IHostedApplicationActivationManagerPrivateCallbacks>(
                  (CMarshaledInterface *)activationContext,
                  (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationActivationManagerPrivateCallbacks> >)&callbackMarshaled) >= 0 )
        callbackMarshaled.m_marshal.ptr_->__vftable[1].~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>(callbackMarshaled.m_marshal.ptr_);
      wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
        v13);
      v7 = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&callbackMarshaled);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x434u,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&callback);
  }
  else
  {
    if ( this != (HostedApplicationExperienceManager *)-208LL )
      ReleaseSRWLockExclusive(&this->m_lock.m_lock);
    if ( *(_QWORD *)&activationContext[16] )
      std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&activationContext[16]);
    v7 = -2147023728;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)activationContext);
  ApplicationHostTelemetry::HandleViewDestroyed::~HandleViewDestroyed((ApplicationHostTelemetry::HandleViewDestroyed *)&activity.m_callbackHolder);
  return v7;
}
