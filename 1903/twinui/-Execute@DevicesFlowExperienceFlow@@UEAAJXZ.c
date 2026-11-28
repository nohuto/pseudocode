/*
 * XREFs of ?Execute@DevicesFlowExperienceFlow@@UEAAJXZ @ 0x180372730
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A6CB4 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180193CF4 (-_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetExperienceManager@DevicesFlowExperienceFlow@@AEAAJPEBGPEAPEAUIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@@Z @ 0x180372AC8 (-GetExperienceManager@DevicesFlowExperienceFlow@@AEAAJPEBGPEAPEAUIDeviceDiscoveryExperienceManag.c)
 */

__int64 __fastcall DevicesFlowExperienceFlow::Execute(DevicesFlowExperienceFlow *this)
{
  unsigned int v2; // edx
  IShellItem *v3; // r8
  HRESULT SelectedItem; // eax
  unsigned int v5; // ebx
  IShellItem2 *ptr; // rbx
  int v7; // eax
  HRESULT v8; // r9d
  unsigned int v9; // edx
  wchar_t *m_ptr; // rdi
  const QITAB *v11; // rbx
  const wchar_t *piid; // rdx
  size_t v13; // r8
  HRESULT v14; // eax
  Windows::Foundation::IUriRuntimeClassFactory *v15; // rbx
  Microsoft::WRL::Details::Dummy v16; // r8
  __int64 v17; // rax
  HRESULT v18; // eax
  Windows::Foundation::IUriRuntimeClass *v19; // rbx
  int v20; // eax
  HRESULT v21; // r9d
  unsigned int v22; // edx
  const wchar_t *StringRawBuffer; // rax
  const wchar_t *v24; // rbx
  const wchar_t *v25; // rax
  DevicesFlowExperienceFlow *v26; // rcx
  HRESULT v27; // eax
  unsigned int v28; // edx
  int v29; // eax
  Microsoft::WRL::Wrappers::HString path; // [rsp+30h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager> experienceManager; // [rsp+38h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> uri; // [rsp+40h] [rbp-9h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > url; // [rsp+48h] [rbp-1h] BYREF
  Microsoft::WRL::ComPtr<IShellItem2> shellItem; // [rsp+50h] [rbp+7h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> uriFactory; // [rsp+58h] [rbp+Fh] BYREF
  const wchar_t *szUrl; // [rsp+60h] [rbp+17h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v38; // [rsp+68h] [rbp+1Fh] BYREF
  void *retaddr; // [rsp+A8h] [rbp+5Fh]

  shellItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellItem);
  SelectedItem = CWRLExecuteCommandBase::_GetSelectedItem(this, v2, v3, (void **)&shellItem.ptr_);
  v5 = SelectedItem;
  if ( SelectedItem < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x17u,
      "shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      SelectedItem);
    goto LABEL_38;
  }
  ptr = shellItem.ptr_;
  url.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &url,
    0LL);
  v7 = ptr->GetDisplayName(ptr, SIGDN_URL, &url.m_ptr);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = v7;
    v9 = 26;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      "shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      v8);
    goto LABEL_36;
  }
  m_ptr = url.m_ptr;
  v11 = (const QITAB *)&`IsMsDevicesFlowUri'::`2'::allowedDevicesFlowUri;
  szUrl = url.m_ptr;
  while ( 1 )
  {
    piid = (const wchar_t *)v11->piid;
    v13 = -1LL;
    do
      ++v13;
    while ( piid[v13] );
    if ( !wcsncmp(m_ptr, piid, v13) )
      break;
    v11 = (const QITAB *)((char *)v11 + 8);
    if ( v11 == `CDuiRefThread::QueryInterface'::`2'::qit )
    {
      v5 = -2147024809;
      v9 = 28;
      v8 = -2147024809;
      goto LABEL_11;
    }
  }
  uriFactory.ptr_ = 0LL;
  v38.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v38, RuntimeClass_Windows_Foundation_Uri, 0x17u, 0x16u);
  v14 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
          v38.hstr_,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> >)&uriFactory);
  v5 = v14;
  if ( v14 >= 0 )
  {
    v15 = uriFactory.ptr_;
    uri.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uri);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v38, &szUrl, v16);
    v18 = v15->CreateUri(v15, *(HSTRING__ **)(v17 + 24), &uri.ptr_);
    v5 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x22u,
        "shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
        v18);
LABEL_34:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uri);
      goto LABEL_35;
    }
    v19 = uri.ptr_;
    WindowsDeleteString(0LL);
    path.hstr_ = 0LL;
    v20 = v19->get_Path(v19, &path.hstr_);
    v5 = v20;
    if ( v20 < 0 )
    {
      v21 = v20;
      v22 = 37;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v22,
        "shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
        v21);
      goto LABEL_33;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(path.hstr_, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"devicediscovery", -1, 0) == 2 )
    {
      v24 = L"Windows.Internal.ShellExperience.DeviceDiscovery";
    }
    else
    {
      v25 = WindowsGetStringRawBuffer(path.hstr_, 0LL);
      if ( CompareStringOrdinal(v25, -1, L"projection", -1, 0) != 2 )
      {
        v5 = -2147418113;
        v22 = 50;
        v21 = -2147418113;
        goto LABEL_32;
      }
      v24 = L"Windows.Internal.ShellExperience.DisplayTopology";
    }
    experienceManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&experienceManager);
    v27 = DevicesFlowExperienceFlow::GetExperienceManager(v26, v24, &experienceManager.ptr_);
    v5 = v27;
    if ( v27 >= 0 )
    {
      v29 = CoAllowSetForegroundWindow(experienceManager.ptr_, 0LL);
      if ( v29 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x37u,
          "shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
          v29);
      v27 = experienceManager.ptr_->ShowFlyout(experienceManager.ptr_);
      v5 = v27;
      if ( v27 >= 0 )
      {
        v5 = 0;
        goto LABEL_30;
      }
      v28 = 56;
    }
    else
    {
      v28 = 54;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v28,
      "shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      v27);
LABEL_30:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&experienceManager);
LABEL_33:
    WindowsDeleteString(path.hstr_);
    path.hstr_ = 0LL;
    goto LABEL_34;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x1Fu,
    "shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
    v14);
LABEL_35:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uriFactory);
LABEL_36:
  if ( url.m_ptr )
    CoTaskMemFree(url.m_ptr);
LABEL_38:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellItem);
  return v5;
}
