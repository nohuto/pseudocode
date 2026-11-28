/*
 * XREFs of ?Execute@PackagedApplicationExecuteCommand@@UEAAJXZ @ 0x180193620
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180054A28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18007FB08 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIObjectWithSite@@@?$ComPtr@UIDesktopAppXActivator@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@@Details@12@@Z @ 0x18014A6D8 (--$As@UIObjectWithSite@@@-$ComPtr@UIDesktopAppXActivator@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$C.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18014B0EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180193CF4 (-_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ParseAppLaunchUriFromString@@YA?AVParsedAppLaunchUri@@PEBG@Z @ 0x1801951E0 (-ParseAppLaunchUriFromString@@YA-AVParsedAppLaunchUri@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall PackagedApplicationExecuteCommand::Execute(PackagedApplicationExecuteCommand *this)
{
  unsigned int v2; // edx
  const _GUID *v3; // r8
  HRESULT v4; // eax
  HRESULT v5; // eax
  int Instance; // eax
  HRESULT v7; // eax
  std::wstring *p_m_verb; // rcx
  unsigned int v9; // ebx
  IDesktopAppXActivator *v10; // rdi
  std::wstring *p_m_arguments; // r9
  std::wstring *p_m_executable; // r8
  std::wstring *v13; // rdx
  HRESULT v14; // eax
  const char *v15; // r9
  __int64 result; // rax
  Microsoft::WRL::ComPtr<IDesktopAppXActivator> activator; // [rsp+40h] [rbp-E8h] BYREF
  Microsoft::WRL::ComPtr<IShellItem2> selectedItem; // [rsp+48h] [rbp-E0h] BYREF
  unsigned int options; // [rsp+50h] [rbp-D8h]
  int v20; // [rsp+54h] [rbp-D4h]
  Microsoft::WRL::ComPtr<IObjectWithSite> objectWithSite; // [rsp+58h] [rbp-D0h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > itemUri; // [rsp+60h] [rbp-C8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > processHandle; // [rsp+68h] [rbp-C0h] BYREF
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > *p_processHandle; // [rsp+70h] [rbp-B8h]
  void *ptr; // [rsp+78h] [rbp-B0h] BYREF
  char v26; // [rsp+80h] [rbp-A8h]
  __int64 v27; // [rsp+88h] [rbp-A0h]
  std::wstring v28; // [rsp+90h] [rbp-98h] BYREF
  ParsedAppLaunchUri executionInfo; // [rsp+B0h] [rbp-78h] BYREF
  void *retaddr; // [rsp+128h] [rbp+0h]

  v27 = -2LL;
  v20 = 0;
  try
  {
    selectedItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&selectedItem);
    v4 = CWRLExecuteCommandBase::_GetSelectedItem(this, v2, v3, (void **)&selectedItem.ptr_);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0x13u, "shell\\twinui\\centennial\\activationhandler.cpp", v4);
    itemUri.m_ptr = 0LL;
    v28._Bx._Ptr = (wchar_t *)&itemUri;
    *(_QWORD *)&v28._Bx._Alias[8] = 0LL;
    LOBYTE(v28._Mysize) = 1;
    v5 = selectedItem.ptr_->GetString(selectedItem.ptr_, &PKEY_ItemNameDisplay, (wchar_t **)&v28._Bx._Alias[8]);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0x17u, "shell\\twinui\\centennial\\activationhandler.cpp", v5);
    if ( LOBYTE(v28._Mysize) )
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > *)v28._Bx._Ptr,
        *(wchar_t **)&v28._Bx._Alias[8]);
    ParseAppLaunchUriFromString(&executionInfo, itemUri.m_ptr);
    activator.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&activator);
    Instance = CoCreateInstance(
                 &GUID_168eb462_775f_42ae_9111_d714b2306c2e,
                 0LL,
                 3u,
                 &GUID_72e3a5b0_8fea_485c_9f8b_822b16dba17f,
                 (LPVOID *)&activator.ptr_);
    if ( Instance < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0x1Cu, "shell\\twinui\\centennial\\activationhandler.cpp", Instance);
    objectWithSite.ptr_ = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IDesktopAppXActivator>::As<IObjectWithSite>(
                &activator,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IObjectWithSite> >)&objectWithSite) >= 0 )
    {
      v7 = objectWithSite.ptr_->SetSite(objectWithSite.ptr_, this->_spunkSite.ptr_);
      if ( v7 < 0 )
        wil::details::in1diag3::Throw_Hr(retaddr, 0x21u, "shell\\twinui\\centennial\\activationhandler.cpp", v7);
    }
    options = 0;
    p_m_verb = &this->m_verb;
    if ( this->m_verb._Myres >= 8 )
      p_m_verb = (std::wstring *)p_m_verb->_Bx._Ptr;
    v9 = CompareStringOrdinal(p_m_verb->_Bx._Buf, -1, L"runas", -1, 1) == 2;
    options = v9;
    processHandle.m_ptr = 0LL;
    v10 = activator.ptr_;
    p_processHandle = &processHandle;
    ptr = 0LL;
    v26 = 1;
    std::wstring::wstring(&v28, &executionInfo.m_aumid);
    v20 = 1;
    p_m_arguments = &executionInfo.m_arguments;
    if ( executionInfo.m_arguments._Myres >= 8 )
      p_m_arguments = (std::wstring *)executionInfo.m_arguments._Bx._Ptr;
    p_m_executable = &executionInfo.m_executable;
    if ( executionInfo.m_executable._Myres >= 8 )
      p_m_executable = (std::wstring *)executionInfo.m_executable._Bx._Ptr;
    v13 = &v28;
    if ( v28._Myres >= 8 )
      v13 = (std::wstring *)v28._Bx._Ptr;
    v14 = v10->ActivateWithOptions(v10, v13->_Bx._Buf, p_m_executable->_Bx._Buf, p_m_arguments->_Bx._Buf, v9, 0, &ptr);
    if ( v14 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0x2Bu, "shell\\twinui\\centennial\\activationhandler.cpp", v14);
    std::wstring::_Tidy(&v28, 1, 0LL);
    if ( v26 )
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        p_processHandle,
        ptr);
    if ( (unsigned __int64)processHandle.m_ptr - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(processHandle.m_ptr);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&objectWithSite);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&activator);
    std::wstring::_Tidy(&executionInfo.m_arguments, 1, 0LL);
    std::wstring::_Tidy(&executionInfo.m_executable, 1, 0LL);
    std::wstring::_Tidy(&executionInfo.m_aumid, 1, 0LL);
    if ( itemUri.m_ptr )
      CoTaskMemFree(itemUri.m_ptr);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&selectedItem);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x2Du,
                           "shell\\twinui\\centennial\\activationhandler.cpp",
                           v15);
  }
  return result;
}
