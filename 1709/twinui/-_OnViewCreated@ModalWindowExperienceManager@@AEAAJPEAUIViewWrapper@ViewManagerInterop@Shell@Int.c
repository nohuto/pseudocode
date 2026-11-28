/*
 * XREFs of ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x1802DF7B4
 * Callers:
 *     ?_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1802DFC00 (-_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000CFD8 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800832DC (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18015E278 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIClientWindo.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801E79B8 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@Vie.c)
 *     _lambda_af6ef5a64778ccfce2aea98a9b6f3d4c_::operator() @ 0x1802D5F90 (_lambda_af6ef5a64778ccfce2aea98a9b6f3d4c_--operator().c)
 *     ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z @ 0x1802DE238 (-_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z.c)
 *     ?_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1802DE944 (-_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV-$share.c)
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x1802DF00C (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExper.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAA_KAEB_J@Z @ 0x1802E1854 (-erase@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compa_ea_1802E1854.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=7
__int64 __fastcall ModalWindowExperienceManager::_OnViewCreated(
        ModalWindowExperienceManager *this,
        Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> *pViewWrapper,
        EventRegistrationToken experienceToken)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  char v6; // r14
  char v7; // r15
  HRESULT ViewInfoByToken; // eax
  HRESULT v9; // eax
  unsigned int v10; // edx
  HRESULT v11; // eax
  unsigned int v12; // edx
  ITaskService *v13; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *v14; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *v15; // rbx
  HRESULT v16; // eax
  unsigned int v17; // edx
  std::shared_ptr<ViewInfoAuto> viewInfo_8; // [rsp+28h] [rbp-89h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> clientWindowState; // [rsp+38h] [rbp-79h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> viewWrapper; // [rsp+40h] [rbp-71h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> windowId; // [rsp+48h] [rbp-69h] BYREF
  unsigned int v23; // [rsp+50h] [rbp-61h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > handler; // [rsp+58h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v25[2]; // [rsp+60h] [rbp-51h] BYREF
  EventRegistrationToken v26; // [rsp+70h] [rbp-41h] BYREF
  _BYTE v27[64]; // [rsp+78h] [rbp-39h] OVERLAPPED BYREF
  char v28; // [rsp+B8h] [rbp+7h]
  tagRECT hostedRect; // [rsp+C0h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+110h] [rbp+5Fh]

  *(_QWORD *)&hostedRect.left = -2LL;
  handler.ptr_ = pViewWrapper;
  v26.value = experienceToken.value;
  windowId.ptr_ = (IAppLayoutItem *)pViewWrapper;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&windowId);
  viewWrapper.ptr_ = 0LL;
  v4 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
         (Microsoft::WRL::ComPtr<INtUserViewWrapper> *)&windowId,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> >)&viewWrapper);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x681u,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v4);
    goto LABEL_41;
  }
  viewWrapper.ptr_->get_ViewInstanceId(viewWrapper.ptr_, &v23);
  viewInfo_8 = 0LL;
  *(_QWORD *)v27 = &handler;
  *(_QWORD *)&v27[8] = &viewInfo_8;
  *(_QWORD *)&v27[16] = this;
  *(_QWORD *)&v27[24] = &v26;
  *(_OWORD *)&v27[32] = *(_OWORD *)v27;
  *(_OWORD *)&v27[48] = *(_OWORD *)&v27[16];
  v6 = 1;
  v28 = 1;
  v7 = 0;
  EnterCriticalSection(&this->m_csViews.m_cs);
  v25[0].ptr_ = (ITaskService *)&this->m_csViews;
  ViewInfoByToken = ModalWindowExperienceManager::_FindViewInfoByToken(
                      this,
                      &v26,
                      (std::shared_ptr<NotesManager::ViewInfo> *)&viewInfo_8);
  v5 = ViewInfoByToken;
  if ( ViewInfoByToken < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x69Bu,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      ViewInfoByToken);
    if ( this != (ModalWindowExperienceManager *)-312LL )
      LeaveCriticalSection(&this->m_csViews.m_cs);
    goto LABEL_37;
  }
  viewInfo_8._Ptr->windowId = v23;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
    (Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *)viewInfo_8._Ptr,
    (Microsoft::WRL::ComPtr<ITaskService> *)&windowId);
  if ( viewInfo_8._Ptr->dismissOnIdle && this->m_isSessionIdle )
  {
    std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::erase(
      &this->m_rgViews,
      &viewInfo_8._Ptr->experienceToken.value);
    v7 = 1;
  }
  if ( this != (ModalWindowExperienceManager *)-312LL )
    LeaveCriticalSection(&this->m_csViews.m_cs);
  if ( v7 )
  {
    ModalWindowExperienceManager::_DismissView(this, viewInfo_8._Ptr);
    goto LABEL_36;
  }
  v9 = viewInfo_8._Ptr->appFrameWrapper.ptr_->SetFramedView(viewInfo_8._Ptr->appFrameWrapper.ptr_, handler.ptr_);
  v5 = v9;
  if ( v9 >= 0 )
  {
    v9 = viewInfo_8._Ptr->appFrameWrapper.ptr_->GetHostedRect(
           viewInfo_8._Ptr->appFrameWrapper.ptr_,
           (tagRECT *)&hostedRect.right);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 1710;
      goto LABEL_16;
    }
    clientWindowState.ptr_ = 0LL;
    v11 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
            &viewInfo_8._Ptr->viewWrapper,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<INtUserViewWrapper> >)&clientWindowState);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 1713;
LABEL_21:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v12,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v11);
LABEL_33:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&clientWindowState);
      goto LABEL_37;
    }
    v11 = clientWindowState.ptr_->GetRuntimeClassName(clientWindowState.ptr_, (HSTRING__ **)&hostedRect.right);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 1714;
      goto LABEL_21;
    }
    v25[0].ptr_ = (ITaskService *)ModalWindowExperienceManager::_OnClientWindowReadyForPresentationChanged;
    LODWORD(v25[1].ptr_) = 0;
    *(_QWORD *)v27 = this;
    *(_OWORD *)&v27[8] = *(_OWORD *)&v25[0].ptr_;
    v13 = 0LL;
    v14 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *)operator new(0x28uLL, &std::nothrow);
    v15 = v14;
    if ( v14 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>(v14);
      v15[1] = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *)v27;
      v15[2].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> >_vtbl **)&v27[16];
      v15->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> >_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64_::___Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64____ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64___lambda_ff68ee85d54bb97e80f3271fa3780881___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64_::_vftable_;
      v13 = (ITaskService *)v15;
    }
    v25[0].ptr_ = v13;
    v16 = ((__int64 (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, ITaskService *, EventRegistrationToken *))viewWrapper.ptr_->get_IsViewExtendedIntoTitleBar)(
            viewWrapper.ptr_,
            v13,
            &viewInfo_8._Ptr->tokenPresentationReady);
    v5 = v16;
    if ( v16 < 0 )
    {
      v17 = 1720;
LABEL_32:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v17,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v25);
      goto LABEL_33;
    }
    v16 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(
            (Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase> & -(__int64)(this != 0LL)),
            viewInfo_8._Ptr,
            ModalExperienceViewState_ViewCreated);
    v5 = v16;
    if ( v16 < 0 )
    {
      v17 = 1725;
      goto LABEL_32;
    }
    v16 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(
            (Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase> & -(__int64)(this != 0LL)),
            viewInfo_8._Ptr,
            ModalExperienceViewState_ViewHidden);
    v5 = v16;
    if ( v16 < 0 )
    {
      v17 = 1730;
      goto LABEL_32;
    }
    v16 = ((__int64 (__fastcall *)(Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> *, __int64))handler.ptr_->__vftable[10].Release)(
            handler.ptr_,
            4LL);
    v5 = v16;
    if ( v16 < 0 )
    {
      v17 = 1733;
      goto LABEL_32;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&clientWindowState);
LABEL_36:
    v6 = 0;
    v28 = 0;
    v5 = 0;
    goto LABEL_37;
  }
  v10 = 1707;
LABEL_16:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v10,
    "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v9);
LABEL_37:
  if ( v6 )
  {
    v28 = 0;
    lambda_af6ef5a64778ccfce2aea98a9b6f3d4c_::operator()((_QWORD **)&v27[32]);
  }
  if ( viewInfo_8._Rep )
    std::_Ref_count_base::_Decref(viewInfo_8._Rep);
LABEL_41:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewWrapper);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&windowId);
  return v5;
}
