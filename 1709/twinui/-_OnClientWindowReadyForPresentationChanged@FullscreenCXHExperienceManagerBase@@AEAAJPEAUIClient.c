/*
 * XREFs of ?_OnClientWindowReadyForPresentationChanged@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x18033E680
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800572D0 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800EDCC0 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800F6A54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_bf69db16f6222351fdc538cd687e8148___ @ 0x18033DDE8 (Windows--Internal--ComTaskPool--QueueTask__lambda_bf69db16f6222351fdc538cd687e8148___.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall FullscreenCXHExperienceManagerBase::_OnClientWindowReadyForPresentationChanged(
        FullscreenCXHExperienceManagerBase *this,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *clientWindowState,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *args)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HRESULT v8; // eax
  unsigned int v9; // edx
  HRESULT v10; // eax
  Windows::Internal::TaskApartment v11; // ecx
  const char *v12; // r9
  BOOL v13; // eax
  const char *v14; // r9
  HRESULT v15; // eax
  HWND__ *appHWND; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IFullscreenCloudExperienceManagerNotification> subscriber; // [rsp+28h] [rbp-38h] BYREF
  __int64 v18; // [rsp+30h] [rbp-30h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lockShared; // [rsp+38h] [rbp-28h]
  FullscreenCXHExperienceManagerBase::_OnClientWindowReadyForPresentationChanged::__l32::<lambda_bf69db16f6222351fdc538cd687e8148> apartment; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  unsigned __int8 ready; // [rsp+90h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<INtUserViewWrapper> ntUserViewWrapper; // [rsp+98h] [rbp+38h] BYREF

  v18 = -2LL;
  v5 = args->get_ReadyForPresentation(args, &ready);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xD3u,
      "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      v5);
    return v6;
  }
  if ( ready )
  {
    ntUserViewWrapper.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ntUserViewWrapper);
    v8 = clientWindowState->QueryInterface(
           clientWindowState,
           &GUID_e67b82e2_7249_4743_98e4_2ac1c012e15f,
           (void **)&ntUserViewWrapper);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 217;
LABEL_9:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v9,
        "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        v8);
      Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *)&ntUserViewWrapper);
      return v6;
    }
    v8 = ntUserViewWrapper.ptr_->SetShellCloak(ntUserViewWrapper.ptr_, SSC_UNCLOAK);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 218;
      goto LABEL_9;
    }
    v10 = clientWindowState->get_ClientWindow(clientWindowState, (unsigned int *)&appHWND);
    if ( v10 >= 0 )
    {
      if ( !SetPropW(appHWND, L"IHM_AutoInvokeKeyboard", HANDLE_FLAG_INHERIT) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          0xE0u,
          "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          v12);
      v13 = SetPropW(appHWND, L"AllowConsentToStealFocus", HANDLE_FLAG_INHERIT);
      v11 = (int)retaddr;
      if ( !v13 )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          0xE1u,
          "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          v14);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xDEu,
        "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        v10);
    }
    if ( !this->m_altTabProxyHwnd.m_ptr )
    {
      apartment.__this = this;
      apartment.quitEvent = &this->m_quitEvent.handle_;
      apartment.appHWND = appHWND;
      Windows::Internal::ComTaskPool::QueueTask__lambda_bf69db16f6222351fdc538cd687e8148___(v11, &apartment);
    }
    subscriber.ptr_ = 0LL;
    AcquireSRWLockShared(&this->m_subscriberLock.m_lock);
    lockShared.m_ptr = &this->m_subscriberLock.m_lock;
    Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
      (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&subscriber,
      (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->m_subscriber);
    if ( this != (FullscreenCXHExperienceManagerBase *)-168LL )
      ReleaseSRWLockShared(&this->m_subscriberLock.m_lock);
    if ( subscriber.ptr_ )
    {
      v15 = subscriber.ptr_->OnExperienceReady(subscriber.ptr_);
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0xFCu,
          "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&subscriber);
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *)&ntUserViewWrapper);
  }
  return 0LL;
}
