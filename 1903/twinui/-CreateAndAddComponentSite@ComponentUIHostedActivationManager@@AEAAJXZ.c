/*
 * XREFs of ?CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x1803220B4
 * Callers:
 *     ?EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x180322DB8 (-EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x18002BD2C (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UICompositionDevice@Private@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UICompositionDevice@Private@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180320DA8 (--$ActivateInstance@V-$ComPtr@UICompositionDevice@Private@Foundation@Windows@@@WRL@Microsoft@@@F.c)
 *     ??$As@UIComponentSite@Private@Foundation@Windows@@@?$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentSite@Private@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180320E50 (--$As@UIComponentSite@Private@Foundation@Windows@@@-$ComPtr@UIComponentSitePicker@Private@Founda.c)
 *     ??$As@UIComponentSitePrivate@@@?$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentSitePrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x180320E94 (--$As@UIComponentSitePrivate@@@-$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@M.c)
 *     ??$As@UIHostPrivate@Core@ApplicationModel@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostPrivate@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180320ED8 (--$As@UIHostPrivate@Core@ApplicationModel@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBA.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ComponentUIHostedActivationManager::CreateAndAddComponentSite(
        ComponentUIHostedActivationManager *this)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  HRESULT v4; // eax
  unsigned int v5; // edx
  IComponentSitePrivate *ptr; // rbx
  HRESULT v7; // eax
  unsigned int v8; // edx
  HRESULT v9; // eax
  unsigned int v10; // edx
  HSTRING__ **v11; // rax
  HRESULT v12; // eax
  HRESULT v13; // eax
  unsigned int v14; // edx
  Microsoft::WRL::ComPtr<IDCompositionDeviceInterop> deviceInterop; // [rsp+28h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Private::ICompositionDevice> compositionDevice; // [rsp+30h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::IHostPrivate> hostPriv; // [rsp+38h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<IComponentSitePrivate> componentSitePrivate; // [rsp+40h] [rbp-1h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentSite> componentSite; // [rsp+48h] [rbp+7h] BYREF
  HWND__ *targetFrameWindow; // [rsp+50h] [rbp+Fh] BYREF
  _QWORD v22[2]; // [rsp+58h] [rbp+17h] BYREF
  Windows::Internal::StringReference v23; // [rsp+68h] [rbp+27h] BYREF
  void *retaddr; // [rsp+A0h] [rbp+5Fh]

  v22[1] = -2LL;
  componentSitePrivate.ptr_ = 0LL;
  v2 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::ApplicationModel::Core::IHostPrivate>(
         &this->m_coreApplicationAsInspectable,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::IHostPrivate> >)&componentSitePrivate);
  v3 = v2;
  if ( v2 >= 0 )
  {
    deviceInterop.ptr_ = 0LL;
    v4 = this->m_targetFrame.ptr_->GetFrameWindow(this->m_targetFrame.ptr_, (HWND__ **)v22);
    v3 = v4;
    if ( v4 < 0 )
    {
      v5 = 274;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v4);
LABEL_36:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&deviceInterop);
      goto LABEL_37;
    }
    ptr = componentSitePrivate.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&deviceInterop);
    v4 = ((__int64 (__fastcall *)(IComponentSitePrivate *, _QWORD, Microsoft::WRL::ComPtr<IDCompositionDeviceInterop> *))ptr->get_HostInteropWindow)(
           ptr,
           v22[0],
           &deviceInterop);
    v3 = v4;
    if ( v4 < 0 )
    {
      v5 = 275;
      goto LABEL_11;
    }
    v4 = componentSitePrivate.ptr_->put_HostInteropWindow(
           componentSitePrivate.ptr_,
           (unsigned __int64)deviceInterop.ptr_);
    v3 = v4;
    if ( v4 < 0 )
    {
      v5 = 278;
      goto LABEL_11;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_componentSitePicker);
    v4 = deviceInterop.ptr_->QueryInterface(
           deviceInterop.ptr_,
           &GUID_9e987a71_7f34_4d85_9738_d1498fa9fbda,
           (void **)&this->m_componentSitePicker.ptr_);
    v3 = v4;
    if ( v4 < 0 )
    {
      v5 = 281;
      goto LABEL_11;
    }
    targetFrameWindow = 0LL;
    v7 = Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentSitePicker>::As<Windows::Foundation::Private::IComponentSite>(
           &this->m_componentSitePicker,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentSite> >)&targetFrameWindow);
    v3 = v7;
    if ( v7 < 0 )
    {
      v8 = 283;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v7);
LABEL_35:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&targetFrameWindow);
      goto LABEL_36;
    }
    v7 = (*(__int64 (__fastcall **)(HWND__ *, _GUID *))(*(_QWORD *)targetFrameWindow + 88LL))(
           targetFrameWindow,
           &this->m_componentSiteId);
    v3 = v7;
    if ( v7 < 0 )
    {
      v8 = 286;
      goto LABEL_16;
    }
    componentSite.ptr_ = 0LL;
    v9 = Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentSitePicker>::As<IComponentSitePrivate>(
           &this->m_componentSitePicker,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IComponentSitePrivate> >)&componentSite);
    v3 = v9;
    if ( v9 < 0 )
    {
      v10 = 289;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v9);
LABEL_34:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&componentSite);
      goto LABEL_35;
    }
    v9 = ((__int64 (__fastcall *)(Windows::Foundation::Private::IComponentSite *, unsigned int *))componentSite.ptr_->Close)(
           componentSite.ptr_,
           &this->m_hostViewInstanceId);
    v3 = v9;
    if ( v9 < 0 )
    {
      v10 = 292;
      goto LABEL_21;
    }
    hostPriv.ptr_ = 0LL;
    Windows::Internal::StringReference::StringReference(
      &v23,
      (const wchar_t (*)[45])RuntimeClass_Windows_Foundation_Private_CompositionDevice);
    v12 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Private::ICompositionDevice>>(
            *v11,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Private::ICompositionDevice> >)&hostPriv);
    v3 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x128u,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v12);
LABEL_33:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&hostPriv);
      goto LABEL_34;
    }
    compositionDevice.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&compositionDevice);
    v13 = hostPriv.ptr_->QueryInterface(
            hostPriv.ptr_,
            &GUID_2f4688bd_7f61_4b95_adcf_248d89e971bc,
            (void **)&compositionDevice);
    v3 = v13;
    if ( v13 >= 0 )
    {
      v13 = compositionDevice.ptr_->GetRuntimeClassName(compositionDevice.ptr_, (HSTRING__ **)this->m_dcompDevice.ptr_);
      v3 = v13;
      if ( v13 >= 0 )
      {
        v13 = this->m_componentSitePicker.ptr_->put_CompositionDevice(
                this->m_componentSitePicker.ptr_,
                (Windows::Foundation::Private::ICompositionDevice *)hostPriv.ptr_);
        v3 = v13;
        if ( v13 >= 0 )
        {
          v3 = 0;
          goto LABEL_32;
        }
        v14 = 303;
      }
      else
      {
        v14 = 301;
      }
    }
    else
    {
      v14 = 299;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      v13);
LABEL_32:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&compositionDevice);
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x10Du,
    "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    v2);
LABEL_37:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&componentSitePrivate);
  return v3;
}
