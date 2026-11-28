/*
 * XREFs of ?_OnClientWindowReadyForPresentationChanged@ComponentUIPlugin@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x180011F10
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64_::_)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64)___ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64___lambda_9eea1ab682485fe6fab854c6f01a0ab8___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64_::Invoke @ 0x1800130A0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_1800130A0.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800070B0 (-LockExclusive@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     ?ReportStopActivity@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x18000711C (-ReportStopActivity@-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Stop@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180007284 (-Stop@-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA.c)
 *     ?reset@?$shared_object@V?$ActivityData@VCUITelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18000ED48 (-reset@-$shared_object@V-$ActivityData@VCUITelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@-.c)
 *     ?GetViewEventHandle@ComponentUIPlugin@@UEAAJIW4_CUI_VIEW_EVENT_TYPE@@PEAPEAX@Z @ 0x180011790 (-GetViewEventHandle@ComponentUIPlugin@@UEAAJIW4_CUI_VIEW_EVENT_TYPE@@PEAPEAX@Z.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18004E8C4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180067D50 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VCUITelemetry@@@details@wil@@QEAAPEAVCUITelemetry@@P6AXXZ@Z @ 0x18007BADC (-get@-$static_lazy@VCUITelemetry@@@details@wil@@QEAAPEAVCUITelemetry@@P6AXXZ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800AA168 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800EDCC8 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     atexit @ 0x1800EEA00 (atexit.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?SetStopResult@?$ActivityData@VDesktopAppXProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x18015FC5C (-SetStopResult@-$ActivityData@VDesktopAppXProvider@@U_TlgReflectorTag_Param0IsProviderType@@@-$A.c)
 *     ??1?$ActivityData@VCUITelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180160980 (--1-$ActivityData@VCUITelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activit_ea_180160980.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x180163C98 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ComponentUIPlugin::_OnClientWindowReadyForPresentationChanged(
        ComponentUIPlugin *this,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *clientWindowState,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *args)
{
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rbx
  __int64 v7; // rbx
  const _GUID *v8; // rax
  wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *> *v9; // rdi
  unsigned __int64 v10; // rbx
  signed __int64 *v11; // rdi
  signed __int64 v12; // rcx
  HRESULT v13; // eax
  unsigned int LastError; // ebx
  HRESULT v15; // eax
  HRESULT v16; // eax
  HRESULT v17; // eax
  HRESULT v18; // edx
  __int64 v19; // r10
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rcx
  char v21; // di
  wil::details::shared_object<wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType> >::RefAndObject *m_pCopy; // rdx
  wil::details::static_lazy<CUITelemetry> *m_ptr; // rcx
  HANDLE ProcessHeap; // rax
  _DWORD *v26; // rax
  signed __int64 v27; // rax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase> *v28; // rcx
  HRESULT (__fastcall *GetViewEventHandle)(IRetrieveViewCUIEventHandle *, unsigned int, _CUI_VIEW_EVENT_TYPE, void **); // rax
  HRESULT ViewEventHandle; // eax
  int hr; // eax
  HRESULT v32; // edx
  wil::details::shared_object<wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType> >::RefAndObject *v33; // rsi
  HANDLE v34; // rax
  HANDLE v35; // rax
  CUITelemetry *v36; // rax
  unsigned __int8 isComponentDisconnected; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int8 isReady[3]; // [rsp+31h] [rbp-CFh] BYREF
  unsigned int componentViewInstanceId; // [rsp+34h] [rbp-CCh] BYREF
  wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__cdecl*)(void *),&wil::details::CloseHandle,wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t> >,wil::err_returncode_policy> > viewReadyEventHandle; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> viewWrapper; // [rsp+40h] [rbp-C0h] BYREF
  HRESULT phr; // [rsp+48h] [rbp-B8h] BYREF
  int fPending; // [rsp+4Ch] [rbp-B4h] BYREF
  int v44; // [rsp+50h] [rbp-B0h] BYREF
  DWORD CurrentThreadId; // [rsp+54h] [rbp-ACh] BYREF
  int v46; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID Context; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v48; // [rsp+68h] [rbp-98h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v50; // [rsp+78h] [rbp-88h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > result; // [rsp+80h] [rbp-80h] BYREF
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+88h] [rbp-78h] BYREF
  _EVENT_DESCRIPTOR v53; // [rsp+98h] [rbp-68h] BYREF
  __int64 v54; // [rsp+A8h] [rbp-58h]
  CUITelemetry::WindowReadyForPresentation activity; // [rsp+B0h] [rbp-50h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+1F0h] [rbp+F0h] BYREF
  void *v57; // [rsp+200h] [rbp+100h]
  int v58; // [rsp+208h] [rbp+108h]
  int v59; // [rsp+20Ch] [rbp+10Ch]
  DWORD *p_CurrentThreadId; // [rsp+210h] [rbp+110h]
  __int64 v61; // [rsp+218h] [rbp+118h]
  _EVENT_DATA_DESCRIPTOR v62; // [rsp+220h] [rbp+120h] BYREF
  void *v63; // [rsp+230h] [rbp+130h]
  int v64; // [rsp+238h] [rbp+138h]
  int v65; // [rsp+23Ch] [rbp+13Ch]
  unsigned int *p_componentViewInstanceId; // [rsp+240h] [rbp+140h]
  __int64 v67; // [rsp+248h] [rbp+148h]
  unsigned __int8 *v68; // [rsp+250h] [rbp+150h]
  __int64 v69; // [rsp+258h] [rbp+158h]
  void *retaddr; // [rsp+2A8h] [rbp+1A8h]

  v54 = -2LL;
  activity.__vftable = (CUITelemetry::WindowReadyForPresentation_vtbl *)wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  activity.m_callbackHolder.m_ppThreadList = 0LL;
  activity.m_callbackHolder.m_pCallback = &activity;
  activity.m_callbackHolder.m_pNext = 0LL;
  activity.m_callbackHolder.m_threadId = 0;
  activity.m_callbackHolder.m_pCallContext = &activity.m_activityData.m_callContext;
  activity.m_pActivityData = &activity.m_activityData;
  activity.m_activityData.m_State = Created;
  activity.m_activityData.m_HasRelatedId = 0;
  activity.m_activityData.m_callContext.m_ownsMessage = 0;
  activity.m_activityData.m_callContext.contextId = 0;
  activity.m_activityData.m_callContext.contextName = "WindowReadyForPresentation";
  activity.m_activityData.m_callContext.contextMessage = 0LL;
  *(_QWORD *)&activity.m_activityData.m_stopCountExpected = 1LL;
  activity.m_activityData.m_failure.m_spStrings.m_pCopy = 0LL;
  activity.m_activityData.m_failure.m_spStrings.m_size = 0LL;
  memset_0(&activity.m_activityData.m_failure, 0, 0x90uLL);
  activity.m_activityData.m_lock.m_lock.Value = 0LL;
  activity.m_sharedActivityData.m_pCopy = 0LL;
  activity.__vftable = (CUITelemetry::WindowReadyForPresentation_vtbl *)CUITelemetry::WindowReadyForPresentation::`vftable';
  m_pActivityData = activity.m_pActivityData;
  InitOnceBeginInitialize(&`CUITelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &stru_180636578;
    stru_180636578.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
    qword_180636590 = (_TlgProvider_t *)&`CUITelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_118efc2810da81fa517ffdfff2ec5234_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register(&stru_180636578, qword_180636590);
    InitOnceComplete(&`CUITelemetry::Instance'::`2'::wrapper, 0, &stru_180636578);
  }
  if ( **((_DWORD **)Context + 1) <= 5u )
    *(_QWORD *)&m_pActivityData->m_Id.Data1 = 0LL;
  else
    EventActivityIdControl(3u, &m_pActivityData->m_Id);
  m_pActivityData->m_State = Started;
  InitOnceBeginInitialize(&`CUITelemetry::Instance'::`2'::wrapper, 0, &v44, &v48);
  if ( v44 )
  {
    v48 = &stru_180636578;
    stru_180636578.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
    qword_180636590 = (_TlgProvider_t *)&`CUITelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_118efc2810da81fa517ffdfff2ec5234_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register(&stru_180636578, qword_180636590);
    InitOnceComplete(&`CUITelemetry::Instance'::`2'::wrapper, 0, &stru_180636578);
  }
  v7 = *((_QWORD *)v48 + 1);
  if ( *(_DWORD *)v7 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v61 = 4LL;
    v8 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&activity);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18055F578 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 261;
    EventDescriptor.Keyword = 0LL;
    UserData.Ptr = *(_QWORD *)(v7 + 8);
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    UserData.Reserved = 2;
    v57 = &unk_18055F583;
    v58 = 54;
    v59 = 1;
    EventWriteTransfer(*(_QWORD *)(v7 + 32), &EventDescriptor, &activity.m_pActivityData->m_Id, v8, 3u, &UserData);
  }
  if ( !activity.m_callbackHolder.m_threadId )
  {
    v9 = wil::details::g_pThreadFailureCallbacks;
    if ( !wil::details::g_pThreadFailureCallbacks )
      goto LABEL_53;
    v10 = GetCurrentThreadId();
    v11 = (signed __int64 *)&v9->m_hashArray[v10 % 0xA];
    v12 = *v11;
    if ( *v11 )
    {
      while ( *(_DWORD *)(v12 + 8) != (_DWORD)v10 )
      {
        v12 = *(_QWORD *)(v12 + 16);
        if ( !v12 )
          goto LABEL_40;
      }
      goto LABEL_13;
    }
LABEL_40:
    ProcessHeap = GetProcessHeap();
    v26 = HeapAlloc(ProcessHeap, 0, 0x18uLL);
    v12 = (signed __int64)v26;
    if ( v26 )
    {
      *(_QWORD *)v26 = 0LL;
      v26[2] = v10;
      *((_QWORD *)v26 + 2) = 0LL;
      _m_prefetchw(v11);
      do
      {
        v27 = *v11;
        *(_QWORD *)(v12 + 16) = *v11;
      }
      while ( v27 != _InterlockedCompareExchange64(v11, v12, v27) );
    }
    else
    {
LABEL_53:
      v12 = 0LL;
    }
LABEL_13:
    activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)v12;
    if ( v12 )
    {
      activity.m_callbackHolder.m_pNext = *(wil::details::ThreadFailureCallbackHolder **)v12;
      *(_QWORD *)v12 = &activity.m_callbackHolder;
      activity.m_callbackHolder.m_threadId = GetCurrentThreadId();
    }
  }
  viewWrapper.ptr_ = 0LL;
  v13 = clientWindowState->QueryInterface(
          clientWindowState,
          &GUID_8ab3bd56_9b4a_45da_b2fc_9b9d331c012e,
          (void **)&viewWrapper);
  LastError = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x29Fu,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v13);
    goto LABEL_26;
  }
  v15 = viewWrapper.ptr_->get_ViewInstanceId(viewWrapper.ptr_, &componentViewInstanceId);
  LastError = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2A2u,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v15);
    goto LABEL_26;
  }
  v16 = args->get_ReadyForPresentation(args, isReady);
  LastError = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2A5u,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v16);
    goto LABEL_26;
  }
  isComponentDisconnected = 0;
  v17 = this->m_componentRelationshipStore.ptr_->IsComponentDisconnected(
          this->m_componentRelationshipStore.ptr_,
          componentViewInstanceId,
          &isComponentDisconnected);
  LastError = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2A7u,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v17);
    goto LABEL_26;
  }
  if ( !isReady[0] || isComponentDisconnected )
    goto LABEL_21;
  EnterCriticalSection(&this->_cs.cs_);
  lock.sync_ = &this->_cs.cs_;
  viewReadyEventHandle.m_ptr = 0LL;
  v28 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>;
  GetViewEventHandle = this->GetViewEventHandle;
  if ( (char *)GetViewEventHandle == (char *)ComponentUIPlugin::GetViewEventHandle )
    ViewEventHandle = ComponentUIPlugin::GetViewEventHandle(
                        (ComponentUIPlugin *)v28,
                        componentViewInstanceId,
                        VIEW_READY_EVENT,
                        &viewReadyEventHandle.m_ptr);
  else
    ViewEventHandle = GetViewEventHandle(v28, componentViewInstanceId, VIEW_READY_EVENT, &viewReadyEventHandle.m_ptr);
  LastError = ViewEventHandle;
  if ( ViewEventHandle < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2AEu,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      ViewEventHandle);
  }
  else
  {
    if ( viewReadyEventHandle.m_ptr )
    {
      wil::details::SetEvent(viewReadyEventHandle.m_ptr);
      if ( viewReadyEventHandle.m_ptr )
        wil::details::CloseHandle(viewReadyEventHandle.m_ptr);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
LABEL_21:
      InitOnceBeginInitialize(&`CUITelemetry::Instance'::`2'::wrapper, 0, &v46, &v50);
      if ( v46 )
      {
        v50 = &stru_180636578;
        stru_180636578.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
        qword_180636590 = (_TlgProvider_t *)&`CUITelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
        atexit(lambda_118efc2810da81fa517ffdfff2ec5234_::_lambda_invoker_cdecl_);
        wil::TraceLoggingProvider::Register(&stru_180636578, qword_180636590);
        InitOnceComplete(&`CUITelemetry::Instance'::`2'::wrapper, 0, &stru_180636578);
      }
      v19 = *((_QWORD *)v50 + 1);
      if ( *(_DWORD *)v19 > 5u )
      {
        p_componentViewInstanceId = &componentViewInstanceId;
        v67 = 4LL;
        v68 = isReady;
        v69 = 1LL;
        *(_DWORD *)&v53.Id = ((unsigned int)&unk_18055F2F9 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
        *(_DWORD *)&v53.Level = 5;
        v53.Keyword = 0LL;
        v62.Ptr = *(_QWORD *)(v19 + 8);
        v62.Size = *(unsigned __int16 *)v62.Ptr;
        v62.Reserved = 2;
        v63 = &unk_18055F304;
        v64 = 47;
        v65 = 1;
        EventWriteTransfer(*(_QWORD *)(v19 + 32), &v53, &activity.m_pActivityData->m_Id, 0LL, 4u, &v62);
      }
      wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v18);
      LastError = 0;
      goto LABEL_26;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  0x2AFu,
                  "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp");
  }
  if ( viewReadyEventHandle.m_ptr )
    wil::details::CloseHandle(viewReadyEventHandle.m_ptr);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
LABEL_26:
  ptr = viewWrapper.ptr_;
  if ( viewWrapper.ptr_ )
  {
    viewWrapper.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  activity.__vftable = (CUITelemetry::WindowReadyForPresentation_vtbl *)CUITelemetry::WindowReadyForPresentation::`vftable';
  v21 = 1;
  m_pCopy = activity.m_sharedActivityData.m_pCopy;
  if ( !activity.m_sharedActivityData.m_pCopy )
    goto LABEL_29;
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity,
    &result);
  m_pCopy = activity.m_sharedActivityData.m_pCopy;
  if ( !activity.m_sharedActivityData.m_pCopy || activity.m_sharedActivityData.m_pCopy->m_refCount != 1 )
  {
    v21 = 0;
    wil::details::shared_object<wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(&activity.m_sharedActivityData);
    m_pCopy = activity.m_sharedActivityData.m_pCopy;
  }
  m_ptr = (wil::details::static_lazy<CUITelemetry> *)result.m_ptr;
  if ( result.m_ptr )
  {
    ReleaseSRWLockExclusive(result.m_ptr);
    m_pCopy = activity.m_sharedActivityData.m_pCopy;
  }
  if ( v21 )
  {
LABEL_29:
    m_ptr = (wil::details::static_lazy<CUITelemetry> *)activity.m_pActivityData;
    if ( activity.m_pActivityData->m_State == Started )
    {
      hr = activity.m_pActivityData->m_failure.m_failureInfo.hr;
      phr = hr;
      v32 = -2147024322;
      if ( hr < 0 )
        v32 = hr;
      wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopAppXProvider,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        (wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DisplayLogging,_TlgReflectorTag_Param0IsProviderType> *)activity.m_pActivityData,
        v32,
        &phr);
      wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(&activity, phr);
      m_pCopy = activity.m_sharedActivityData.m_pCopy;
    }
  }
  if ( m_pCopy )
  {
    if ( _InterlockedExchangeAdd(&m_pCopy->m_refCount, 0xFFFFFFFF) == 1 )
    {
      v33 = activity.m_sharedActivityData.m_pCopy;
      if ( activity.m_sharedActivityData.m_pCopy )
      {
        wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType>(&activity.m_sharedActivityData.m_pCopy->m_object);
        operator delete(v33);
      }
    }
    activity.m_sharedActivityData.m_pCopy = 0LL;
  }
  if ( activity.m_activityData.m_failure.m_spStrings.m_pCopy )
  {
    if ( _InterlockedExchangeAdd(activity.m_activityData.m_failure.m_spStrings.m_pCopy, 0xFFFFFFFF) == 1 )
    {
      v34 = GetProcessHeap();
      HeapFree(v34, 0, activity.m_activityData.m_failure.m_spStrings.m_pCopy);
    }
    activity.m_activityData.m_failure.m_spStrings.m_pCopy = 0LL;
    activity.m_activityData.m_failure.m_spStrings.m_size = 0LL;
  }
  if ( activity.m_activityData.m_callContext.m_ownsMessage )
  {
    v35 = GetProcessHeap();
    HeapFree(v35, 0, (LPVOID)activity.m_activityData.m_callContext.contextMessage);
    activity.m_activityData.m_callContext.m_ownsMessage = 0;
  }
  activity.m_activityData.m_callContext.contextMessage = 0LL;
  if ( activity.m_activityData.m_State == Started )
  {
    activity.m_activityData.m_State = Stopped;
    v36 = wil::details::static_lazy<CUITelemetry>::get(
            m_ptr,
            lambda_118efc2810da81fa517ffdfff2ec5234_::_lambda_invoker_cdecl_);
    _TlgWriteActivityAutoStop<0,5>(v36->m_providerHandle, &activity.m_activityData.m_Id);
  }
  activity.m_activityData.m_State = Destroyed;
  if ( activity.m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&activity.m_callbackHolder);
  return LastError;
}
