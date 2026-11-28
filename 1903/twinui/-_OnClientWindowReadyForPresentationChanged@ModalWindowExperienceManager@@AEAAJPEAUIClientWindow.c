/*
 * XREFs of ?_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x1802D40C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18002F56C (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802C7330 (--0-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 *     ??1PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x1802C88D8 (--1PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x1802CC6C8 (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?ReadyForPresentation@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAAXE@Z @ 0x1802CE174 (-ReadyForPresentation@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAAXE@Z.c)
 *     ?StartActivity@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAAXXZ @ 0x1802D0200 (-StartActivity@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802D0A28 (-Stop@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1802D1AC0 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?_FindViewInfoByView@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1802D3594 (-_FindViewInfoByView@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shel.c)
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x1802D65D4 (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=4
__int64 __fastcall ModalWindowExperienceManager::_OnClientWindowReadyForPresentationChanged(
        ModalWindowExperienceManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *pClientWindowState,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *pArgs)
{
  unsigned __int64 v6; // rdx
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v7; // rcx
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v8; // rcx
  ModalExperienceManagerTelemetry *v9; // rcx
  HRESULT v10; // eax
  unsigned int v11; // ebx
  HRESULT v12; // eax
  bool v13; // si
  HRESULT ViewInfoByView; // eax
  unsigned __int64 v15; // rdx
  const ViewInfo *v16; // rbx
  __int64 v17; // rcx
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v18; // rcx
  ModalExperienceManagerTelemetry *v19; // rcx
  HRESULT v20; // eax
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> view; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE viewInfo[24]; // [rsp+30h] [rbp-D8h] OVERLAPPED BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (__cdecl*)(_RTL_CRITICAL_SECTION *),&LeaveCriticalSection,wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t> > > lock; // [rsp+48h] [rbp-C0h]
  ModalExperienceManagerTelemetry::PresentationChangeActivity presentationChangeActivity; // [rsp+50h] [rbp-B8h] BYREF
  void *retaddr; // [rsp+1D0h] [rbp+C8h]

  lock.m_ptr = (_RTL_CRITICAL_SECTION *)-2LL;
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&presentationChangeActivity.m_callbackHolder,
    "PresentationChangeActivity",
    (bool)pArgs);
  presentationChangeActivity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)ModalExperienceManagerTelemetry::PresentationChangeActivity::`vftable';
  ModalExperienceManagerTelemetry::PresentationChangeActivity::StartActivity((ModalExperienceManagerTelemetry::PresentationChangeActivity *)&presentationChangeActivity.m_callbackHolder);
  if ( ModalExperienceManagerTelemetry::IsEnabled(v7, v6) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      v8,
      lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugMsg_(v9, L"Client window ready for presentation");
  }
  v10 = pArgs->get_ReadyForPresentation(pArgs, (unsigned __int8 *)&view);
  v11 = v10;
  if ( v10 >= 0 )
  {
    ModalExperienceManagerTelemetry::PresentationChangeActivity::ReadyForPresentation(
      (ModalExperienceManagerTelemetry::PresentationChangeActivity *)&presentationChangeActivity.m_callbackHolder,
      (unsigned __int8)view.ptr_);
    *(_QWORD *)viewInfo = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)viewInfo);
    v12 = pClientWindowState->QueryInterface(
            pClientWindowState,
            &GUID_f4a53d68_890b_4931_bdbf_71158377eece,
            (void **)viewInfo);
    v11 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x749u,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v12);
LABEL_29:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)viewInfo);
      goto LABEL_30;
    }
    v13 = 0;
    *(_OWORD *)&viewInfo[8] = 0LL;
    EnterCriticalSection(&this->m_csViews.m_cs);
    presentationChangeActivity.__vftable = (ModalExperienceManagerTelemetry::PresentationChangeActivity_vtbl *)&this->m_csViews;
    ViewInfoByView = ModalWindowExperienceManager::_FindViewInfoByView(
                       this,
                       *(const Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)viewInfo,
                       (std::shared_ptr<NotesManager::ViewInfo> *)&viewInfo[8]);
    v11 = ViewInfoByView;
    if ( ViewInfoByView < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x750u,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        ViewInfoByView);
      if ( this != (ModalWindowExperienceManager *)-336LL )
        LeaveCriticalSection(&this->m_csViews.m_cs);
LABEL_27:
      if ( *(_QWORD *)&viewInfo[16] )
        std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&viewInfo[16]);
      goto LABEL_29;
    }
    v16 = *(const ViewInfo **)&viewInfo[8];
    v17 = 1LL;
    if ( !*(_BYTE *)(*(_QWORD *)&viewInfo[8] + 80LL) )
    {
      if ( !LOBYTE(view.ptr_) )
        goto LABEL_18;
      if ( *(int *)(*(_QWORD *)&viewInfo[8] + 84LL) < 3 )
      {
        v13 = *(_DWORD *)(*(_QWORD *)&viewInfo[8] + 84LL) == 1 || *(_BYTE *)(*(_QWORD *)&viewInfo[8] + 81LL) == 0;
        *(_DWORD *)(*(_QWORD *)&viewInfo[8] + 84LL) = v13 + 2;
      }
    }
    if ( LOBYTE(view.ptr_) )
    {
LABEL_19:
      v16->viewReady = v17;
      if ( this != (ModalWindowExperienceManager *)-336LL )
        LeaveCriticalSection(&this->m_csViews.m_cs);
      if ( !v13 )
        goto LABEL_26;
      if ( ModalExperienceManagerTelemetry::IsEnabled(
             (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)v17,
             v15) )
      {
        wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
          v18,
          lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
        ModalExperienceManagerTelemetry::TraceDebugMsg_(
          v19,
          L"ClientWindowReadyForPresentationChanged: View ready - Make the view visible");
      }
      ((void (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, __int64))pClientWindowState->remove_ClientWindowReadyForPresentationChanged)(
        pClientWindowState,
        v16->tokenPresentationReady.value);
      v16->tokenPresentationReady.value = 0LL;
      v20 = ModalWindowExperienceManager::_ShowView(this, v16);
      v11 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x762u,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v20);
      }
      else
      {
LABEL_26:
        wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&presentationChangeActivity.m_callbackHolder,
          0);
        v11 = 0;
      }
      goto LABEL_27;
    }
LABEL_18:
    LOBYTE(v17) = 0;
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x745u,
    "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v10);
LABEL_30:
  ModalExperienceManagerTelemetry::PresentationChangeActivity::~PresentationChangeActivity((ModalExperienceManagerTelemetry::PresentationChangeActivity *)&presentationChangeActivity.m_callbackHolder);
  return v11;
}
