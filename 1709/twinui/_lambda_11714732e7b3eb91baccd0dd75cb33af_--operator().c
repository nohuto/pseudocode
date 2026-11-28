/*
 * XREFs of _lambda_11714732e7b3eb91baccd0dd75cb33af_::operator() @ 0x1801E7E50
 * Callers:
 *     ?PerformDelayedInitialization@ComponentUIPlugin@@UEAAJXZ @ 0x18007B260 (-PerformDelayedInitialization@ComponentUIPlugin@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000CFD8 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ?_RegisterForWindowReadiness@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180011D44 (-_RegisterForWindowReadiness@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180067D50 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800680D8 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800AA168 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801E79B8 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@Vie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_11714732e7b3eb91baccd0dd75cb33af_::operator()(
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
  HRESULT v13; // eax
  unsigned int areModalDialogsEnabled; // [rsp+30h] [rbp-40h] BYREF
  unsigned int hostRights; // [rsp+34h] [rbp-3Ch] BYREF
  unsigned int hostProcessId; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<INtUserViewWrapper> viewForProperties; // [rsp+40h] [rbp-30h] BYREF
  wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__cdecl*)(void *),&wil::details::CloseHandle,wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t> >,wil::err_returncode_policy> > viewReadyEventHandle; // [rsp+48h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> clientWindowState; // [rsp+50h] [rbp-20h] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h]
  wil::details::ScopeExitFn<<lambda_bee29f7cb0bb58a27426abf25bfdd176> > closeUnrecoveredView; // [rsp+60h] [rbp-10h]
  void *retaddr; // [rsp+98h] [rbp+28h]
  unsigned __int8 readyForPresentation; // [rsp+A0h] [rbp+30h] BYREF
  unsigned int componentViewId; // [rsp+A8h] [rbp+38h] BYREF
  unsigned int isShowRequested; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int isSuspendable; // [rsp+B8h] [rbp+48h] BYREF

  v21 = -2LL;
  v2 = *a1;
  closeUnrecoveredView.m_exitFunctor.view = *a1;
  v3 = 1;
  closeUnrecoveredView.m_shouldRun = 1;
  v4 = (*a1)->ptr_->get_ViewInstanceId((*a1)->ptr_, &componentViewId);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v5 = ((__int64 (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, _QWORD, unsigned int *))a1[1][32].ptr_->get_IsViewExtendedIntoTitleBar)(
           a1[1][32].ptr_,
           componentViewId,
           &hostProcessId);
    if ( v5 < 0 )
      goto LABEL_42;
    viewForProperties.ptr_ = 0LL;
    v6 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
           *a1,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<INtUserViewWrapper> >)&viewForProperties);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 740;
LABEL_27:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v7,
        "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        v6);
LABEL_41:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewForProperties);
      goto LABEL_42;
    }
    v6 = viewForProperties.ptr_->GetLightweightProperty(
           viewForProperties.ptr_,
           L"CUI_IsShowRequested",
           &isShowRequested);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 743;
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
        v7 = 746;
        goto LABEL_27;
      }
    }
    v6 = viewForProperties.ptr_->GetLightweightProperty(viewForProperties.ptr_, L"CUI_IsSuspendable", &isSuspendable);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 750;
      goto LABEL_27;
    }
    v8 = 1LL;
    if ( !isSuspendable )
      v8 = (unsigned int)(isShowRequested != 0) + 3;
    v6 = (*a1)->ptr_->Navigate((*a1)->ptr_, (Windows::Internal::Shell::ViewManagerInterop::NavigationLevel)v8);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 759;
      goto LABEL_27;
    }
    v6 = viewForProperties.ptr_->GetLightweightProperty(
           viewForProperties.ptr_,
           L"CUI_DialogsEnabled",
           &areModalDialogsEnabled);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 763;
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
      v7 = 764;
      goto LABEL_27;
    }
    v6 = viewForProperties.ptr_->GetLightweightProperty(viewForProperties.ptr_, L"CUI_HostRights", &hostRights);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 768;
      goto LABEL_27;
    }
    v6 = ((__int64 (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, _QWORD, __int64, _QWORD))a1[1][32].ptr_->get_TitleBarButtonHoverTextColorOverride)(
           a1[1][32].ptr_,
           componentViewId,
           1LL,
           hostRights);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 770;
      goto LABEL_27;
    }
    v6 = ComponentUIPlugin::_RegisterForWindowReadiness((ComponentUIPlugin *)a1[1], (*a1)->ptr_);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 772;
      goto LABEL_27;
    }
    clientWindowState.ptr_ = 0LL;
    v10 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
            (Microsoft::WRL::ComPtr<INtUserViewWrapper> *)*a1,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> >)&clientWindowState);
    v5 = v10;
    if ( v10 >= 0 )
    {
      v10 = clientWindowState.ptr_->get_ClientWindowReadyForPresentation(clientWindowState.ptr_, &readyForPresentation);
      v5 = v10;
      if ( v10 >= 0 )
      {
        if ( readyForPresentation )
        {
          viewReadyEventHandle.m_ptr = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
            &viewReadyEventHandle,
            0LL);
          v12 = ((__int64 (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **, _QWORD, _QWORD, wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__cdecl*)(void *),&wil::details::CloseHandle,wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t> >,wil::err_returncode_policy> > *))a1[1][15].ptr_[3].__vftable)(
                  &a1[1][15].ptr_,
                  componentViewId,
                  0LL,
                  &viewReadyEventHandle);
          v5 = v12;
          if ( v12 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x30Fu,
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
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&clientWindowState);
        goto LABEL_41;
      }
      v11 = 779;
    }
    else
    {
      v11 = 778;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v11,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v10);
    goto LABEL_40;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x2CFu,
    "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    v4);
LABEL_42:
  if ( v3 )
  {
    closeUnrecoveredView.m_shouldRun = 0;
    v13 = v2->ptr_->Navigate(v2->ptr_, NavigationLevel_Closed);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x2CBu,
        "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        v13);
  }
  return (unsigned int)v5;
}
