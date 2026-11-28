/*
 * XREFs of ?_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x1802DF480
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x1800A3B9C (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802D4860 (--0-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ??1PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x1802D5810 (--1PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ?ReadyForPresentation@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAAXE@Z @ 0x1802D9FDC (-ReadyForPresentation@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAAXE@Z.c)
 *     ?StartActivity@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAAXXZ @ 0x1802DBDFC (-StartActivity@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802DC310 (-Stop@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Pa.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1802DD174 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?_FindViewPosition@ModalWindowExperienceManager@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@PEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802DE9E4 (-_FindViewPosition@ModalWindowExperienceManager@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x1802E1320 (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180317480 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=4
__int64 __fastcall ModalWindowExperienceManager::_OnClientWindowReadyForPresentationChanged(
        ModalWindowExperienceManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *pClientWindowState,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *pArgs)
{
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v6; // rcx
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *m_providerHandle; // rcx
  ModalExperienceManagerTelemetry *v8; // rcx
  HRESULT v9; // eax
  unsigned int v10; // ebx
  HRESULT v11; // eax
  bool v12; // si
  const ViewInfo *v13; // rbx
  __int64 v14; // rcx
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v15; // rcx
  ModalExperienceManagerTelemetry *v16; // rcx
  HRESULT v17; // eax
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> view; // [rsp+28h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v20; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE viewInfo[24]; // [rsp+38h] [rbp-D0h] OVERLAPPED BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (__cdecl*)(_RTL_CRITICAL_SECTION *),&LeaveCriticalSection,wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t> > > lock; // [rsp+50h] [rbp-B8h]
  wil::critical_section *p_m_csViews; // [rsp+58h] [rbp-B0h]
  ModalExperienceManagerTelemetry::PresentationChangeActivity presentationChangeActivity; // [rsp+60h] [rbp-A8h] BYREF
  void *retaddr; // [rsp+1E0h] [rbp+D8h]

  lock.m_ptr = (_RTL_CRITICAL_SECTION *)-2LL;
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)&presentationChangeActivity.m_callbackHolder,
    "PresentationChangeActivity",
    (bool)pArgs);
  presentationChangeActivity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)ModalExperienceManagerTelemetry::PresentationChangeActivity::`vftable';
  ModalExperienceManagerTelemetry::PresentationChangeActivity::StartActivity((ModalExperienceManagerTelemetry::PresentationChangeActivity *)&presentationChangeActivity.m_callbackHolder);
  m_providerHandle = (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
                                                                                     v6,
                                                                                     lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle && LODWORD(m_providerHandle->m_initOnce.Ptr) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      m_providerHandle,
      lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugMsg_(v8, L"Client window ready for presentation");
  }
  v9 = pArgs->get_ReadyForPresentation(pArgs, (unsigned __int8 *)&view);
  v10 = v9;
  if ( v9 >= 0 )
  {
    ModalExperienceManagerTelemetry::PresentationChangeActivity::ReadyForPresentation(
      (ModalExperienceManagerTelemetry::PresentationChangeActivity *)&presentationChangeActivity.m_callbackHolder,
      (unsigned __int8)view.ptr_);
    v20.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    v11 = pClientWindowState->QueryInterface(
            pClientWindowState,
            &GUID_8ab3bd56_9b4a_45da_b2fc_9b9d331c012e,
            (void **)&v20);
    v10 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x65Bu,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v11);
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      goto LABEL_32;
    }
    v12 = 0;
    *(_OWORD *)&viewInfo[8] = 0LL;
    EnterCriticalSection(&this->m_csViews.m_cs);
    p_m_csViews = &this->m_csViews;
    ModalWindowExperienceManager::_FindViewPosition(
      this,
      (std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > > *)viewInfo,
      (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)v20.ptr_);
    if ( *(std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> **)viewInfo == this->m_rgViews._List._Myhead )
    {
      v10 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x703u,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        -2147023728);
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x662u,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        -2147023728);
      if ( this != (ModalWindowExperienceManager *)-312LL )
        LeaveCriticalSection(&this->m_csViews.m_cs);
LABEL_29:
      if ( *(_QWORD *)&viewInfo[16] )
        std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&viewInfo[16]);
      goto LABEL_31;
    }
    std::shared_ptr<NotesManager::ViewInfo>::operator=(
      (std::shared_ptr<NotesManager::ViewInfo> *)&viewInfo[8],
      (const std::shared_ptr<NotesManager::ViewInfo> *)(*(_QWORD *)viewInfo + 24LL));
    v13 = *(const ViewInfo **)&viewInfo[8];
    v14 = 1LL;
    if ( !*(_BYTE *)(*(_QWORD *)&viewInfo[8] + 80LL) )
    {
      if ( !LOBYTE(view.ptr_) )
        goto LABEL_19;
      if ( *(int *)(*(_QWORD *)&viewInfo[8] + 84LL) < 3 )
      {
        v12 = *(_DWORD *)(*(_QWORD *)&viewInfo[8] + 84LL) == 1 || *(_BYTE *)(*(_QWORD *)&viewInfo[8] + 81LL) == 0;
        *(_DWORD *)(*(_QWORD *)&viewInfo[8] + 84LL) = v12 + 2;
      }
    }
    if ( LOBYTE(view.ptr_) )
    {
LABEL_20:
      v13->viewReady = v14;
      if ( this != (ModalWindowExperienceManager *)-312LL )
        LeaveCriticalSection(&this->m_csViews.m_cs);
      if ( !v12 )
        goto LABEL_28;
      v15 = (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
                                                                            (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)v14,
                                                                            lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_)->m_providerHandle;
      if ( v15 && LODWORD(v15->m_initOnce.Ptr) )
      {
        wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
          v15,
          lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
        ModalExperienceManagerTelemetry::TraceDebugMsg_(
          v16,
          L"ClientWindowReadyForPresentationChanged: View ready - Make the view visible");
      }
      ((void (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, __int64))pClientWindowState->remove_ClientWindowReadyForPresentationChanged)(
        pClientWindowState,
        v13->tokenPresentationReady.value);
      v13->tokenPresentationReady.value = 0LL;
      v17 = ModalWindowExperienceManager::_ShowView(this, v13);
      v10 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x674u,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v17);
      }
      else
      {
LABEL_28:
        wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)&presentationChangeActivity.m_callbackHolder,
          0);
        v10 = 0;
      }
      goto LABEL_29;
    }
LABEL_19:
    LOBYTE(v14) = 0;
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x657u,
    "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v9);
LABEL_32:
  ModalExperienceManagerTelemetry::PresentationChangeActivity::~PresentationChangeActivity((ModalExperienceManagerTelemetry::PresentationChangeActivity *)&presentationChangeActivity.m_callbackHolder);
  return v10;
}
