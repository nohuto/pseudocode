/*
 * XREFs of ?DuplicateVisualHandles@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x1803226B0
 * Callers:
 *     _lambda_0567833dd07c617561446ff60756e860_::operator() @ 0x1803218A8 (_lambda_0567833dd07c617561446ff60756e860_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$As@UIComponentUIHostedAppFrame@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x180310DD8 (--$As@UIComponentUIHostedAppFrame@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QE.c)
 *     ??$As@UIComponentSite@Private@Foundation@Windows@@@?$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentSite@Private@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180320E50 (--$As@UIComponentSite@Private@Foundation@Windows@@@-$ComPtr@UIComponentSitePicker@Private@Founda.c)
 *     ??$As@UIComponentSitePrivate@@@?$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentSitePrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x180320E94 (--$As@UIComponentSitePrivate@@@-$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@M.c)
 *     ??$As@UIHostPrivate@Core@ApplicationModel@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostPrivate@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180320ED8 (--$As@UIHostPrivate@Core@ApplicationModel@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBA.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall ComponentUIHostedActivationManager::DuplicateVisualHandles(ComponentUIHostedActivationManager *this)
{
  IInspectable *ptr; // rbx
  int LastError; // edi
  HRESULT v4; // eax
  HRESULT v5; // eax
  HRESULT v6; // eax
  int v7; // eax
  HRESULT v8; // r9d
  unsigned int v9; // edx
  int v10; // eax
  void *v11; // rbx
  HANDLE CurrentProcess; // rax
  const char *v13; // r9
  HRESULT v14; // eax
  unsigned int v15; // edx
  Windows::ApplicationModel::Core::IComponentPrivate *v16; // rbx
  HRESULT v17; // eax
  unsigned int v18; // edx
  HRESULT v19; // eax
  Windows::Foundation::Private::IComponentSite *v20; // rbx
  HRESULT v21; // eax
  Windows::Foundation::Private::IComponentSitePicker *v22; // rbx
  HRESULT v23; // eax
  HRESULT v24; // eax
  IDCompositionVisualInterop *v25; // rbx
  HRESULT v26; // eax
  unsigned int v27; // edx
  HRESULT v28; // eax
  unsigned int v29; // edx
  char *obj; // rcx
  Microsoft::WRL::ComPtr<IDCompositionVisualInterop> dCompositionVisualInterop; // [rsp+40h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Private::ICompositionVisual> compositionVisual; // [rsp+48h] [rbp-61h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Core::ICoreWindowSite> coreWindowSite; // [rsp+50h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<IComponentSitePrivate> componentSitePrivate; // [rsp+58h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<IProxyServerIdentity> proxyServerIdentity; // [rsp+60h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::IHostPrivate> hostPriv; // [rsp+68h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IComponentUIHostedAppFrame> frame; // [rsp+70h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentSite> componentSite; // [rsp+78h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> componentDisplayInfoInspectable; // [rsp+80h] [rbp-29h] BYREF
  _GUID m_componentSiteId; // [rsp+90h] [rbp-19h] BYREF
  void *componentSharedVisualHandle; // [rsp+A0h] [rbp-9h] BYREF
  unsigned __int64 hostInteropWindow; // [rsp+A8h] [rbp-1h] BYREF
  unsigned __int64 hwndComponentAsUint64; // [rsp+B0h] [rbp+7h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> activatedComponent; // [rsp+B8h] [rbp+Fh] BYREF
  unsigned __int64 sharedVisualHandle[8]; // [rsp+C0h] [rbp+17h] BYREF
  void *retaddr; // [rsp+108h] [rbp+5Fh]
  unsigned int hostViewInstanceId; // [rsp+110h] [rbp+67h] BYREF
  CAutoHandle<void *> componentProcessHandle; // [rsp+118h] [rbp+6Fh] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::IComponentPrivate> componentPrivate; // [rsp+120h] [rbp+77h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> sharedVisualInterop; // [rsp+128h] [rbp+7Fh] BYREF

  sharedVisualHandle[1] = -2LL;
  activatedComponent.ptr_ = this->m_coreApplicationComponentAsInspectable.ptr_;
  ptr = activatedComponent.ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&activatedComponent);
  if ( ptr )
  {
    componentPrivate.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&componentPrivate);
    v4 = ptr->QueryInterface(ptr, &GUID_9862ca9f_91c6_4d9f_9533_1f4dff2516f8, (void **)&componentPrivate.ptr_);
    LastError = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xB4u,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v4);
LABEL_63:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&componentPrivate);
      goto LABEL_64;
    }
    hostPriv.ptr_ = 0LL;
    v5 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::ApplicationModel::Core::IHostPrivate>(
           &this->m_coreApplicationAsInspectable,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::IHostPrivate> >)&hostPriv);
    LastError = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xB8u,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v5);
LABEL_62:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&hostPriv);
      goto LABEL_63;
    }
    proxyServerIdentity.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&proxyServerIdentity);
    v6 = ptr->QueryInterface(ptr, &GUID_5524fe34_8da7_40a8_8165_e8b37a8b4a4b, (void **)&proxyServerIdentity.ptr_);
    LastError = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xBEu,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v6);
LABEL_61:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&proxyServerIdentity);
      goto LABEL_62;
    }
    componentProcessHandle._obj = 0LL;
    v7 = proxyServerIdentity.ptr_->GetServerProcessHandle(
           proxyServerIdentity.ptr_,
           64u,
           0,
           (void **)&componentProcessHandle);
    LastError = v7;
    if ( v7 < 0 )
    {
      v8 = v7;
      v9 = 193;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v8);
      goto LABEL_59;
    }
    m_componentSiteId = this->m_componentSiteId;
    v10 = ((__int64 (__fastcall *)(Windows::ApplicationModel::Core::IHostPrivate *, _GUID *, unsigned __int64 *))hostPriv.ptr_->RequestSharedVisual)(
            hostPriv.ptr_,
            &m_componentSiteId,
            sharedVisualHandle);
    LastError = v10;
    if ( v10 < 0 )
    {
      v8 = v10;
      v9 = 196;
      goto LABEL_17;
    }
    v11 = (void *)sharedVisualHandle[0];
    CurrentProcess = GetCurrentProcess();
    if ( !DuplicateHandle(CurrentProcess, v11, componentProcessHandle._obj, &componentSharedVisualHandle, 1u, 0, 9u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0xCCu,
                    "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
                    v13);
      goto LABEL_59;
    }
    m_componentSiteId = this->m_componentSiteId;
    LastError = ((__int64 (__fastcall *)(Windows::ApplicationModel::Core::IComponentPrivate *, _GUID *, void *))componentPrivate.ptr_->ReceiveSharedVisual)(
                  componentPrivate.ptr_,
                  &m_componentSiteId,
                  componentSharedVisualHandle);
    DuplicateHandle(
      componentProcessHandle._obj,
      componentSharedVisualHandle,
      componentProcessHandle._obj,
      0LL,
      0,
      0,
      1u);
    if ( LastError < 0 )
    {
      v8 = LastError;
      v9 = 218;
      goto LABEL_17;
    }
    hostViewInstanceId = 0;
    hostInteropWindow = 0LL;
    componentSitePrivate.ptr_ = 0LL;
    v14 = Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentSitePicker>::As<IComponentSitePrivate>(
            &this->m_componentSitePicker,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IComponentSitePrivate> >)&componentSitePrivate);
    LastError = v14;
    if ( v14 < 0 )
    {
      v15 = 225;
LABEL_24:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v14);
LABEL_58:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&componentSitePrivate);
LABEL_59:
      obj = (char *)componentProcessHandle._obj;
      componentProcessHandle._obj = 0LL;
      if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(obj);
      goto LABEL_61;
    }
    v14 = componentSitePrivate.ptr_->get_HostViewInstanceId(componentSitePrivate.ptr_, &hostViewInstanceId);
    LastError = v14;
    if ( v14 < 0 )
    {
      v15 = 226;
      goto LABEL_24;
    }
    v14 = componentSitePrivate.ptr_->get_HostInteropWindow(componentSitePrivate.ptr_, &hostInteropWindow);
    LastError = v14;
    if ( v14 < 0 )
    {
      v15 = 227;
      goto LABEL_24;
    }
    hwndComponentAsUint64 = 0LL;
    componentDisplayInfoInspectable.ptr_ = 0LL;
    m_componentSiteId = this->m_componentSiteId;
    v16 = componentPrivate.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&componentDisplayInfoInspectable);
    v17 = ((__int64 (__fastcall *)(Windows::ApplicationModel::Core::IComponentPrivate *, _GUID *, _QWORD, unsigned __int64, unsigned __int64 *, Microsoft::WRL::ComPtr<IInspectable> *))v16->ConfigureComponentInput)(
            v16,
            &m_componentSiteId,
            hostViewInstanceId,
            hostInteropWindow,
            &hwndComponentAsUint64,
            &componentDisplayInfoInspectable);
    LastError = v17;
    if ( v17 < 0 )
    {
      v18 = 232;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v18,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v17);
LABEL_57:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&componentDisplayInfoInspectable);
      goto LABEL_58;
    }
    m_componentSiteId = this->m_componentSiteId;
    v17 = ((__int64 (__fastcall *)(Windows::ApplicationModel::Core::IHostPrivate *, _GUID *, unsigned __int64))hostPriv.ptr_->ConfigureHostInput)(
            hostPriv.ptr_,
            &m_componentSiteId,
            hwndComponentAsUint64);
    LastError = v17;
    if ( v17 < 0 )
    {
      v18 = 233;
      goto LABEL_29;
    }
    componentSite.ptr_ = 0LL;
    v19 = Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentSitePicker>::As<Windows::Foundation::Private::IComponentSite>(
            &this->m_componentSitePicker,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentSite> >)&componentSite);
    LastError = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xECu,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v19);
LABEL_56:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&componentSite);
      goto LABEL_57;
    }
    coreWindowSite.ptr_ = 0LL;
    v20 = componentSite.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&coreWindowSite);
    v21 = v20->get_CoreWindowSite(v20, &coreWindowSite.ptr_);
    LastError = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xF0u,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v21);
LABEL_55:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&coreWindowSite);
      goto LABEL_56;
    }
    compositionVisual.ptr_ = 0LL;
    v22 = this->m_componentSitePicker.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&compositionVisual);
    v23 = v22->get_SharedVisual(v22, &compositionVisual.ptr_);
    LastError = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xF3u,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v23);
LABEL_54:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&compositionVisual);
      goto LABEL_55;
    }
    dCompositionVisualInterop.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dCompositionVisualInterop);
    v24 = compositionVisual.ptr_->QueryInterface(
            compositionVisual.ptr_,
            &GUID_33f8a013_5341_40c9_86ca_273ac031c7f6,
            (void **)&dCompositionVisualInterop);
    LastError = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xF6u,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v24);
LABEL_53:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dCompositionVisualInterop);
      goto LABEL_54;
    }
    sharedVisualInterop.ptr_ = 0LL;
    v25 = dCompositionVisualInterop.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sharedVisualInterop);
    v26 = v25->get_Visual(v25, &sharedVisualInterop.ptr_);
    LastError = v26;
    if ( v26 < 0 )
    {
      v27 = 249;
LABEL_44:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v27,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v26);
LABEL_52:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sharedVisualInterop);
      goto LABEL_53;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_crossProcessSharedVisual);
    v26 = sharedVisualInterop.ptr_->QueryInterface(
            sharedVisualInterop.ptr_,
            &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3,
            (void **)&this->m_crossProcessSharedVisual.ptr_);
    LastError = v26;
    if ( v26 < 0 )
    {
      v27 = 250;
      goto LABEL_44;
    }
    v26 = ((__int64 (__fastcall *)(IDCompositionVisual2 *, IDCompositionVisual *, __int64))this->m_hostVisual.ptr_->AddVisual)(
            this->m_hostVisual.ptr_,
            this->m_crossProcessSharedVisual.ptr_,
            1LL);
    LastError = v26;
    if ( v26 < 0 )
    {
      v27 = 251;
      goto LABEL_44;
    }
    this->m_dcompDevice.ptr_->Commit(this->m_dcompDevice.ptr_);
    frame.ptr_ = 0LL;
    v28 = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IComponentUIHostedAppFrame>(
            &this->m_targetFrame,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IComponentUIHostedAppFrame> >)&frame);
    LastError = v28;
    if ( v28 >= 0 )
    {
      v28 = frame.ptr_->SetComponentWindowSite(frame.ptr_, coreWindowSite.ptr_);
      LastError = v28;
      if ( v28 >= 0 )
      {
        this->m_handlesDuplicated = 1;
        LastError = 0;
        goto LABEL_51;
      }
      v29 = 259;
    }
    else
    {
      v29 = 258;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v29,
      "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      v28);
LABEL_51:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&frame);
    goto LABEL_52;
  }
  LastError = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xB1u,
    "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    -2147418113);
LABEL_64:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activatedComponent);
  return (unsigned int)LastError;
}
