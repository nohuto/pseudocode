/*
 * XREFs of _lambda_db05df5a29740b5184519e1a5d3df975_::operator() @ 0x1801A08C4
 * Callers:
 *     ?_RecoverViews@ComponentUIPlugin@@AEAAJXZ @ 0x1801A427C (-_RecoverViews@ComponentUIPlugin@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180015B6C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800421D4 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180048600 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800A9238 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@Vie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x180131530 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ?_RegisterForWindowReadiness@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801A4394 (-_RegisterForWindowReadiness@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_db05df5a29740b5184519e1a5d3df975_::operator()(
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> **a1)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *v2; // rbx
  char v3; // r14
  HRESULT v4; // eax
  int v5; // edi
  HRESULT v6; // eax
  unsigned int v7; // edx
  __int64 v8; // rdx
  __int64 v9; // r8
  HRESULT v10; // eax
  unsigned int v11; // edx
  HRESULT v12; // eax
  INtUserViewWrapper *ptr; // rcx
  HRESULT v14; // eax
  unsigned int areModalDialogsEnabled; // [rsp+30h] [rbp-40h] BYREF
  unsigned int hostRights; // [rsp+34h] [rbp-3Ch] BYREF
  unsigned int hostProcessId; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<INtUserViewWrapper> viewForProperties; // [rsp+40h] [rbp-30h] BYREF
  wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__cdecl*)(void *),&wil::details::CloseHandle,wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t> >,wil::err_returncode_policy> > viewReadyEventHandle; // [rsp+48h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> clientWindowState; // [rsp+50h] [rbp-20h] BYREF
  __int64 v22; // [rsp+58h] [rbp-18h]
  wil::details::ScopeExitFn<<lambda_f11e125d40cc2f27544089e505aecd46> > closeUnrecoveredView; // [rsp+60h] [rbp-10h]
  void *retaddr; // [rsp+98h] [rbp+28h]
  unsigned __int8 readyForPresentation; // [rsp+A0h] [rbp+30h] BYREF
  unsigned int componentViewId; // [rsp+A8h] [rbp+38h] BYREF
  unsigned int isShowRequested; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int isSuspendable; // [rsp+B8h] [rbp+48h] BYREF

  v22 = -2LL;
  v2 = *a1;
  closeUnrecoveredView.m_exitFunctor.view = *a1;
  v3 = 1;
  closeUnrecoveredView.m_shouldRun = 1;
  v4 = (*a1)->ptr_->get_ViewInstanceId((*a1)->ptr_, &componentViewId);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x2E0u,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v4);
    goto LABEL_43;
  }
  v5 = ((__int64 (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, _QWORD, unsigned int *))a1[1][32].ptr_->get_IsViewExtendedIntoTitleBar)(
         a1[1][32].ptr_,
         componentViewId,
         &hostProcessId);
  if ( v5 < 0 )
    goto LABEL_43;
  viewForProperties.ptr_ = 0LL;
  v6 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
         *a1,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<INtUserViewWrapper> >)&viewForProperties);
  v5 = v6;
  if ( v6 < 0 )
  {
    v7 = 757;
LABEL_27:
    wil::details::in1diag3::Return_Hr(retaddr, v7, "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp", v6);
    goto LABEL_41;
  }
  v6 = viewForProperties.ptr_->GetLightweightProperty(viewForProperties.ptr_, L"CUI_IsShowRequested", &isShowRequested);
  v5 = v6;
  if ( v6 < 0 )
  {
    v7 = 760;
    goto LABEL_27;
  }
  if ( isShowRequested )
  {
    v6 = ((__int64 (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, _QWORD, __int64))a1[1][32].ptr_->get_TitleBarBackgroundColorOverride)(
           a1[1][32].ptr_,
           componentViewId,
           1LL);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 763;
      goto LABEL_27;
    }
  }
  v6 = viewForProperties.ptr_->GetLightweightProperty(viewForProperties.ptr_, L"CUI_IsSuspendable", &isSuspendable);
  v5 = v6;
  if ( v6 < 0 )
  {
    v7 = 767;
    goto LABEL_27;
  }
  v8 = 1LL;
  if ( !isSuspendable )
    v8 = (unsigned int)(isShowRequested != 0) + 3;
  v6 = (*a1)->ptr_->Navigate((*a1)->ptr_, (Windows::Internal::Shell::ViewManagerInterop::NavigationLevel)v8);
  v5 = v6;
  if ( v6 < 0 )
  {
    v7 = 776;
    goto LABEL_27;
  }
  v6 = viewForProperties.ptr_->GetLightweightProperty(
         viewForProperties.ptr_,
         L"CUI_DialogsEnabled",
         &areModalDialogsEnabled);
  v5 = v6;
  if ( v6 < 0 )
  {
    v7 = 780;
    goto LABEL_27;
  }
  LOBYTE(v9) = areModalDialogsEnabled != 0;
  v6 = ((__int64 (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, _QWORD, __int64))a1[1][32].ptr_->get_IsTitleBarButtonHoverTextColorOverrideSet)(
         a1[1][32].ptr_,
         componentViewId,
         v9);
  v5 = v6;
  if ( v6 < 0 )
  {
    v7 = 781;
    goto LABEL_27;
  }
  v6 = viewForProperties.ptr_->GetLightweightProperty(viewForProperties.ptr_, L"CUI_HostRights", &hostRights);
  v5 = v6;
  if ( v6 < 0 )
  {
    v7 = 785;
    goto LABEL_27;
  }
  v6 = ((__int64 (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, _QWORD, __int64, _QWORD))a1[1][32].ptr_->get_TitleBarButtonHoverTextColorOverride)(
         a1[1][32].ptr_,
         componentViewId,
         3LL,
         hostRights);
  v5 = v6;
  if ( v6 < 0 )
  {
    v7 = 787;
    goto LABEL_27;
  }
  v6 = ComponentUIPlugin::_RegisterForWindowReadiness((ComponentUIPlugin *)a1[1], (*a1)->ptr_);
  v5 = v6;
  if ( v6 < 0 )
  {
    v7 = 789;
    goto LABEL_27;
  }
  clientWindowState.ptr_ = 0LL;
  v10 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
          (Microsoft::WRL::ComPtr<INtUserViewWrapper> *)*a1,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> >)&clientWindowState);
  v5 = v10;
  if ( v10 < 0 )
  {
    v11 = 795;
LABEL_32:
    wil::details::in1diag3::Return_Hr(retaddr, v11, "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp", v10);
    goto LABEL_40;
  }
  v10 = clientWindowState.ptr_->get_ClientWindowReadyForPresentation(clientWindowState.ptr_, &readyForPresentation);
  v5 = v10;
  if ( v10 < 0 )
  {
    v11 = 796;
    goto LABEL_32;
  }
  if ( readyForPresentation )
  {
    viewReadyEventHandle.m_ptr = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      &viewReadyEventHandle,
      0LL);
    v12 = ((__int64 (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **, _QWORD, _QWORD, wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__cdecl*)(void *),&wil::details::CloseHandle,wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t> >,wil::err_returncode_policy> > *))a1[1][15].ptr_[3].__vftable)(
            &a1[1][15].ptr_,
            componentViewId,
            0LL,
            &viewReadyEventHandle);
    v5 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x320u,
        "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        v12);
      if ( viewReadyEventHandle.m_ptr )
        wil::details::CloseHandle(viewReadyEventHandle.m_ptr);
      goto LABEL_40;
    }
    wil::details::SetEvent(viewReadyEventHandle.m_ptr);
    if ( viewReadyEventHandle.m_ptr )
      wil::details::CloseHandle(viewReadyEventHandle.m_ptr);
  }
  v3 = 0;
  closeUnrecoveredView.m_shouldRun = 0;
  v5 = 0;
LABEL_40:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&clientWindowState);
LABEL_41:
  ptr = viewForProperties.ptr_;
  if ( viewForProperties.ptr_ )
  {
    viewForProperties.ptr_ = 0LL;
    ptr->Release(ptr);
  }
LABEL_43:
  if ( v3 )
  {
    closeUnrecoveredView.m_shouldRun = 0;
    v14 = v2->ptr_->Navigate(v2->ptr_, NavigationLevel_Closed);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x2DCu,
        "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        v14);
  }
  return (unsigned int)v5;
}
