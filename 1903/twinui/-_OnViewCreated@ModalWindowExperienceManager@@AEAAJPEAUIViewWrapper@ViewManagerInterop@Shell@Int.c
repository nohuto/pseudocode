/*
 * XREFs of ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x1802D43B4
 * Callers:
 *     ?ShowDependentView@ModalWindowExperienceManager@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@IPEAUIModalExperienceDefaultOptions@ModalExperience@456@@Z @ 0x1802CEF20 (-ShowDependentView@ModalWindowExperienceManager@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 *     ?_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1802D4840 (-_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18003ED40 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A86C8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIClientWindo.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800A9238 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@Vie.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x180131530 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     _lambda_d8469c2985c2e2d6d13d3d0cd9cebe26_::operator() @ 0x1802C9168 (_lambda_d8469c2985c2e2d6d13d3d0cd9cebe26_--operator().c)
 *     ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z @ 0x1802D2D10 (-_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z.c)
 *     ?_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1802D34E4 (-_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV-$share.c)
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x1802D3CA8 (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExper.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAA_KAEB_J@Z @ 0x1802D6BE0 (-erase@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compa_ea_1802D6BE0.c)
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
  IImmersiveWindowManager *v13; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *v14; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *v15; // rbx
  HRESULT v16; // eax
  unsigned int v17; // edx
  Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // rcx
  _BYTE viewInfo[24]; // [rsp+28h] [rbp-89h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> viewWrapper; // [rsp+40h] [rbp-71h] BYREF
  Microsoft::WRL::ComPtr<INtUserViewWrapper> windowId; // [rsp+48h] [rbp-69h] BYREF
  int v25; // [rsp+50h] [rbp-61h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > handler; // [rsp+58h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v27[2]; // [rsp+60h] [rbp-51h] BYREF
  EventRegistrationToken v28; // [rsp+70h] [rbp-41h] BYREF
  _BYTE v29[64]; // [rsp+78h] [rbp-39h] OVERLAPPED BYREF
  char v30; // [rsp+B8h] [rbp+7h]
  tagRECT hostedRect; // [rsp+C0h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+110h] [rbp+5Fh]

  *(_QWORD *)&hostedRect.left = -2LL;
  handler.ptr_ = pViewWrapper;
  v28.value = experienceToken.value;
  windowId.ptr_ = (INtUserViewWrapper *)pViewWrapper;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&windowId);
  viewWrapper.ptr_ = 0LL;
  v4 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
         &windowId,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> >)&viewWrapper);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x76Fu,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v4);
    goto LABEL_43;
  }
  viewWrapper.ptr_->get_ViewInstanceId(viewWrapper.ptr_, (unsigned int *)&v25);
  *(_OWORD *)&viewInfo[8] = 0LL;
  *(_QWORD *)v29 = &handler;
  *(_QWORD *)&v29[8] = &viewInfo[8];
  *(_QWORD *)&v29[16] = this;
  *(_QWORD *)&v29[24] = &v28;
  *(_OWORD *)&v29[32] = *(_OWORD *)v29;
  *(_OWORD *)&v29[48] = *(_OWORD *)&v29[16];
  v6 = 1;
  v30 = 1;
  v7 = 0;
  EnterCriticalSection(&this->m_csViews.m_cs);
  v27[0].ptr_ = (IImmersiveWindowManager *)&this->m_csViews;
  ViewInfoByToken = ModalWindowExperienceManager::_FindViewInfoByToken(
                      this,
                      &v28,
                      (std::shared_ptr<NotesManager::ViewInfo> *)&viewInfo[8]);
  v5 = ViewInfoByToken;
  if ( ViewInfoByToken < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x789u,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      ViewInfoByToken);
    if ( this != (ModalWindowExperienceManager *)-336LL )
      LeaveCriticalSection(&this->m_csViews.m_cs);
    goto LABEL_39;
  }
  *(_DWORD *)(*(_QWORD *)&viewInfo[8] + 16LL) = v25;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
    *(Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> **)&viewInfo[8],
    (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&windowId);
  if ( *(_BYTE *)(*(_QWORD *)&viewInfo[8] + 92LL) && this->m_isSessionIdle )
  {
    std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::erase(
      &this->m_rgViews,
      (const __int64 *)(*(_QWORD *)&viewInfo[8] + 32LL));
    v7 = 1;
  }
  if ( this != (ModalWindowExperienceManager *)-336LL )
    LeaveCriticalSection(&this->m_csViews.m_cs);
  if ( v7 )
  {
    ModalWindowExperienceManager::_DismissView(this, *(ViewInfo **)&viewInfo[8]);
    goto LABEL_38;
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD, Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> *))(**(_QWORD **)(*(_QWORD *)&viewInfo[8] + 8LL) + 104LL))(
         *(_QWORD *)(*(_QWORD *)&viewInfo[8] + 8LL),
         handler.ptr_);
  v5 = v9;
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(*(_QWORD *)&viewInfo[8] + 8LL) + 56LL))(
           *(_QWORD *)(*(_QWORD *)&viewInfo[8] + 8LL),
           &hostedRect.right);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 1948;
      goto LABEL_16;
    }
    *(_QWORD *)viewInfo = 0LL;
    v11 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
            *(Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> **)&viewInfo[8],
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<INtUserViewWrapper> >)viewInfo);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 1951;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v11);
      goto LABEL_33;
    }
    v11 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)viewInfo + 32LL))(
            *(_QWORD *)viewInfo,
            &hostedRect.right);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 1952;
      goto LABEL_21;
    }
    v27[0].ptr_ = (IImmersiveWindowManager *)ModalWindowExperienceManager::_OnClientWindowReadyForPresentationChanged;
    LODWORD(v27[1].ptr_) = 0;
    *(_QWORD *)v29 = this;
    *(_OWORD *)&v29[8] = *(_OWORD *)&v27[0].ptr_;
    v13 = 0LL;
    v14 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *)operator new(0x28uLL, &std::nothrow);
    v15 = v14;
    if ( v14 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>(v14);
      v15[1] = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *)v29;
      v15[2].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> >_vtbl **)&v29[16];
      v15->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> >_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::___Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_68ebac9e85f4cb9ea476c7f7d79c5b39___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::_vftable_;
      v13 = (IImmersiveWindowManager *)v15;
    }
    v27[0].ptr_ = v13;
    v16 = ((__int64 (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, IImmersiveWindowManager *, __int64))viewWrapper.ptr_->get_IsViewExtendedIntoTitleBar)(
            viewWrapper.ptr_,
            v13,
            *(_QWORD *)&viewInfo[8] + 24LL);
    v5 = v16;
    if ( v16 < 0 )
    {
      v17 = 1958;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v27);
LABEL_33:
      v19 = *(_QWORD *)viewInfo;
      if ( *(_QWORD *)viewInfo )
      {
        *(_QWORD *)viewInfo = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      goto LABEL_39;
    }
    v18 = (Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,Windows::Shell::ModalExperienceHelpers::IDependentExperienceHandler,IHolographicViewTransitionNotification,IImmersiveShellHookNotification,Microsoft::WRL::FtmBase> & -(__int64)(this != 0LL));
    v16 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(
            v18,
            *(const ViewInfo **)&viewInfo[8],
            ModalExperienceViewState_ViewCreated);
    v5 = v16;
    if ( v16 < 0 )
    {
      v17 = 1963;
      goto LABEL_32;
    }
    v16 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(
            v18,
            *(const ViewInfo **)&viewInfo[8],
            ModalExperienceViewState_ViewHidden);
    v5 = v16;
    if ( v16 < 0 )
    {
      v17 = 1968;
      goto LABEL_32;
    }
    v16 = ((__int64 (__fastcall *)(Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> *, __int64))handler.ptr_->__vftable[12].AddRef)(
            handler.ptr_,
            4LL);
    v5 = v16;
    if ( v16 < 0 )
    {
      v17 = 1971;
      goto LABEL_32;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v27);
    v20 = *(_QWORD *)viewInfo;
    if ( *(_QWORD *)viewInfo )
    {
      *(_QWORD *)viewInfo = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
LABEL_38:
    v6 = 0;
    v30 = 0;
    v5 = 0;
    goto LABEL_39;
  }
  v10 = 1945;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v9);
LABEL_39:
  if ( v6 )
  {
    v30 = 0;
    lambda_d8469c2985c2e2d6d13d3d0cd9cebe26_::operator()((_QWORD **)&v29[32]);
  }
  if ( *(_QWORD *)&viewInfo[16] )
    std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&viewInfo[16]);
LABEL_43:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewWrapper);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&windowId);
  return v5;
}
