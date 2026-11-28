/*
 * XREFs of ?_OnClientWindowReadyForPresentationChanged@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x180308FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001A448 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180182C58 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_bf69db16f6222351fdc538cd687e8148___ @ 0x1803085D0 (Windows--Internal--ComTaskPool--QueueTask__lambda_bf69db16f6222351fdc538cd687e8148___.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall FullscreenCXHExperienceManagerBase::_OnClientWindowReadyForPresentationChanged(
        FullscreenCXHExperienceManagerBase *this,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *clientWindowState,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *args)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HRESULT v8; // eax
  unsigned int v9; // edx
  INtUserViewWrapper *ptr; // rcx
  HRESULT v11; // eax
  Windows::Internal::TaskApartment v12; // ecx
  const char *v13; // r9
  BOOL v14; // eax
  const char *v15; // r9
  HRESULT v16; // eax
  INtUserViewWrapper *v17; // rcx
  HWND__ *appHWND; // [rsp+20h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IFullscreenCloudExperienceManagerNotification> subscriber; // [rsp+28h] [rbp-28h] BYREF
  __int64 v20; // [rsp+30h] [rbp-20h]
  FullscreenCXHExperienceManagerBase::_OnClientWindowReadyForPresentationChanged::__l32::<lambda_bf69db16f6222351fdc538cd687e8148> apartment; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  unsigned __int8 ready; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<INtUserViewWrapper> ntUserViewWrapper; // [rsp+88h] [rbp+38h] BYREF

  v20 = -2LL;
  v5 = args->get_ReadyForPresentation(args, &ready);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xDAu,
      "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      v5);
    return v6;
  }
  if ( ready )
  {
    ntUserViewWrapper.ptr_ = 0LL;
    v8 = clientWindowState->QueryInterface(
           clientWindowState,
           &GUID_e67b82e2_7249_4743_98e4_2ac1c012e15f,
           (void **)&ntUserViewWrapper);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 224;
      goto LABEL_9;
    }
    v8 = ntUserViewWrapper.ptr_->SetShellCloak(ntUserViewWrapper.ptr_, SSC_UNCLOAK);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 225;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        v8);
      ptr = ntUserViewWrapper.ptr_;
      if ( ntUserViewWrapper.ptr_ )
      {
        ntUserViewWrapper.ptr_ = 0LL;
        ptr->Release(ptr);
      }
      return v6;
    }
    v11 = clientWindowState->get_ClientWindow(clientWindowState, (unsigned int *)&appHWND);
    if ( v11 >= 0 )
    {
      if ( !SetPropW(appHWND, L"IHM_AutoInvokeKeyboard", HANDLE_FLAG_INHERIT) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          0xE7u,
          "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          v13);
      v14 = SetPropW(appHWND, L"AllowConsentToStealFocus", HANDLE_FLAG_INHERIT);
      v12 = (int)retaddr;
      if ( !v14 )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          0xE8u,
          "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          v15);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xE5u,
        "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        v11);
    }
    if ( !this->m_altTabProxyHwnd.m_ptr )
    {
      apartment.__this = this;
      apartment.quitEvent = &this->m_quitEvent.handle_;
      apartment.appHWND = appHWND;
      Windows::Internal::ComTaskPool::QueueTask__lambda_bf69db16f6222351fdc538cd687e8148___(v12, &apartment);
    }
    subscriber.ptr_ = 0LL;
    AcquireSRWLockShared(&this->m_subscriberLock.m_lock);
    Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
      (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&subscriber,
      (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->m_subscriber);
    if ( this != (FullscreenCXHExperienceManagerBase *)-160LL )
      ReleaseSRWLockShared(&this->m_subscriberLock.m_lock);
    if ( subscriber.ptr_ )
    {
      v16 = subscriber.ptr_->OnExperienceReady(subscriber.ptr_);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x103u,
          "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&subscriber);
    v17 = ntUserViewWrapper.ptr_;
    if ( ntUserViewWrapper.ptr_ )
    {
      ntUserViewWrapper.ptr_ = 0LL;
      v17->Release(v17);
    }
  }
  return 0LL;
}
