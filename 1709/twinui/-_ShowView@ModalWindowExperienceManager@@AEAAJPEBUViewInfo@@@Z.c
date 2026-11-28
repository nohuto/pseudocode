/*
 * XREFs of ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x1802E1320
 * Callers:
 *     ?ShowExperience@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1802DADF0 (-ShowExperience@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x1802DF480 (-_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindow.c)
 * Callees:
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1800606EC (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800695E8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x1800A3B9C (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802D4860 (--0-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ??1ShowModalActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x1802D5838 (--1ShowModalActivity@ModalExperienceManagerTelemetry@@QEAA@XZ.c)
 *     _lambda_1115e176c607a0bebf41f1a5ea7c0d74_::operator() @ 0x1802D5B3C (_lambda_1115e176c607a0bebf41f1a5ea7c0d74_--operator().c)
 *     ?OnSplashScreenDismissed@ModalExperienceDialog@@QEAAJXZ @ 0x1802D9D20 (-OnSplashScreenDismissed@ModalExperienceDialog@@QEAAJXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CUIPopupHelper@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802DA55C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CUIPopupHelper@@@wil@@CAX_NW4Reporti.c)
 *     ?StartActivity@ShowModalActivity@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1802DBEC8 (-StartActivity@ShowModalActivity@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802DC310 (-Stop@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Pa.c)
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z @ 0x1802DD0D8 (-TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z.c)
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x1802DF00C (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExper.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=3
__int64 __fastcall ModalWindowExperienceManager::_ShowView(
        ModalWindowExperienceManager *this,
        const ViewInfo *pViewInfo)
{
  char v4; // r14
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *m_providerHandle; // rcx
  ModalExperienceManagerTelemetry *v6; // rcx
  bool v7; // r8
  HRESULT v8; // eax
  unsigned int v9; // edi
  unsigned int v10; // edx
  wil::ReportingKind v11; // edx
  bool v12; // cl
  unsigned __int64 v13; // r8
  wil::ReportingKind v14; // edx
  unsigned __int64 v15; // r8
  __m256i v17; // [rsp+28h] [rbp-E0h] OVERLAPPED BYREF
  __int64 v18; // [rsp+48h] [rbp-C0h]
  ModalExperienceManagerTelemetry::ShowModalActivity showModalActivity; // [rsp+50h] [rbp-B8h] BYREF
  void *retaddr; // [rsp+1C0h] [rbp+B8h]

  showModalActivity.__vftable = (ModalExperienceManagerTelemetry::ShowModalActivity_vtbl *)-2LL;
  v17.m256i_i64[0] = (__int64)this;
  v17.m256i_i64[1] = (__int64)pViewInfo;
  *(_OWORD *)&v17.m256i_u64[2] = *(_OWORD *)v17.m256i_i8;
  v4 = 1;
  LOBYTE(v18) = 1;
  m_providerHandle = (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
                                                                                     (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)this,
                                                                                     lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle && LODWORD(m_providerHandle->m_initOnce.Ptr) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      m_providerHandle,
      lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(v6, L"Showing view", pViewInfo->experienceToken.value);
  }
  v17.m256i_i64[0] = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > *)&v17,
    0LL);
  CallerIdentity::GetImmersiveAppIdFromWindow(pViewInfo->hwndOwner, (wchar_t **)&v17);
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)&showModalActivity.m_callbackHolder,
    "ShowModalActivity",
    v7);
  showModalActivity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)ModalExperienceManagerTelemetry::ShowModalActivity::`vftable';
  ModalExperienceManagerTelemetry::ShowModalActivity::StartActivity(
    (ModalExperienceManagerTelemetry::ShowModalActivity *)&showModalActivity.m_callbackHolder,
    (const wchar_t *)v17.m256i_i64[0]);
  v8 = pViewInfo->appFrameWrapper.ptr_->PresentFramedView(pViewInfo->appFrameWrapper.ptr_);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 958;
LABEL_12:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v8);
    goto LABEL_14;
  }
  v8 = pViewInfo->appFrameWrapper.ptr_->SetSystemVisual(pViewInfo->appFrameWrapper.ptr_, FSV_NONE);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 961;
    goto LABEL_12;
  }
  LOBYTE(v11) = 3;
  wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsageToService(v12, v11, v13);
  v8 = ModalExperienceDialog::OnSplashScreenDismissed(pViewInfo->modalDialog.ptr_, v14, v15);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 974;
    goto LABEL_12;
  }
  v4 = 0;
  LOBYTE(v18) = 0;
  v8 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(
         (Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase> & -(__int64)(this != 0LL)),
         pViewInfo,
         ModalExperienceViewState_ViewVisible);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 981;
    goto LABEL_12;
  }
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)&showModalActivity.m_callbackHolder,
    0);
  v9 = 0;
LABEL_14:
  ModalExperienceManagerTelemetry::ShowModalActivity::~ShowModalActivity((ModalExperienceManagerTelemetry::ShowModalActivity *)&showModalActivity.m_callbackHolder);
  if ( v17.m256i_i64[0] )
    CoTaskMemFree((LPVOID)v17.m256i_i64[0]);
  if ( v4 )
  {
    LOBYTE(v18) = 0;
    lambda_1115e176c607a0bebf41f1a5ea7c0d74_::operator()((__int64)&v17.m256i_i64[2]);
  }
  return v9;
}
