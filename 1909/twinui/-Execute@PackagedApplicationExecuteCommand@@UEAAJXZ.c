/*
 * XREFs of ?Execute@PackagedApplicationExecuteCommand@@UEAAJXZ @ 0x180192400
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001B1EC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18003C960 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180058938 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIObjectWithSite@@@?$ComPtr@UIDesktopAppXActivator@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@@Details@12@@Z @ 0x18014B468 (--$As@UIObjectWithSite@@@-$ComPtr@UIDesktopAppXActivator@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$C.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18014BE8C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180192A94 (-_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ParseAppLaunchUriFromString@@YA?AVParsedAppLaunchUri@@PEBG@Z @ 0x180193F80 (-ParseAppLaunchUriFromString@@YA-AVParsedAppLaunchUri@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall PackagedApplicationExecuteCommand::Execute(PackagedApplicationExecuteCommand *this)
{
  unsigned int v2; // edx
  const struct _GUID *v3; // r8
  int SelectedItem; // eax
  int v5; // eax
  HRESULT v6; // eax
  int v7; // eax
  const WCHAR *v8; // rcx
  BOOL v9; // ebx
  LPVOID v10; // rdi
  void **v11; // r9
  void **v12; // r8
  void ***p_p_pv; // rdx
  int v14; // eax
  const char *v15; // r9
  __int64 result; // rax
  LPVOID ppv; // [rsp+40h] [rbp-E8h] BYREF
  void *v18; // [rsp+48h] [rbp-E0h] BYREF
  BOOL v19; // [rsp+50h] [rbp-D8h]
  int v20; // [rsp+54h] [rbp-D4h]
  __int64 v21; // [rsp+58h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-C8h] BYREF
  HANDLE hObject; // [rsp+68h] [rbp-C0h] BYREF
  void **p_hObject; // [rsp+70h] [rbp-B8h]
  void *v25; // [rsp+78h] [rbp-B0h] BYREF
  char v26; // [rsp+80h] [rbp-A8h]
  __int64 v27; // [rsp+88h] [rbp-A0h]
  void **p_pv; // [rsp+90h] [rbp-98h] BYREF
  void *v29; // [rsp+98h] [rbp-90h] BYREF
  char v30; // [rsp+A0h] [rbp-88h]
  unsigned __int64 v31; // [rsp+A8h] [rbp-80h]
  void *v32[4]; // [rsp+B0h] [rbp-78h] BYREF
  void *v33[4]; // [rsp+D0h] [rbp-58h] BYREF
  void *v34[4]; // [rsp+F0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v27 = -2LL;
  v20 = 0;
  try
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    SelectedItem = CWRLExecuteCommandBase::_GetSelectedItem(this, v2, v3, &v18);
    if ( SelectedItem < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x13,
        (__int64)"shell\\twinui\\centennial\\activationhandler.cpp",
        (const char *)(unsigned int)SelectedItem);
    pv = 0LL;
    p_pv = &pv;
    v29 = 0LL;
    v30 = 1;
    v5 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, void **))(*(_QWORD *)v18 + 136LL))(
           v18,
           &PKEY_ItemNameDisplay,
           &v29);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x17,
        (__int64)"shell\\twinui\\centennial\\activationhandler.cpp",
        (const char *)(unsigned int)v5);
    if ( v30 )
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        p_pv,
        v29);
    ParseAppLaunchUriFromString(v32, pv);
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v6 = CoCreateInstance(
           &GUID_168eb462_775f_42ae_9111_d714b2306c2e,
           0LL,
           3u,
           &GUID_72e3a5b0_8fea_485c_9f8b_822b16dba17f,
           &ppv);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1C,
        (__int64)"shell\\twinui\\centennial\\activationhandler.cpp",
        (const char *)(unsigned int)v6);
    v21 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IDesktopAppXActivator>::As<IObjectWithSite>(&ppv, &v21) >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 24LL))(v21, *((_QWORD *)this + 5));
      if ( v7 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x21,
          (__int64)"shell\\twinui\\centennial\\activationhandler.cpp",
          (const char *)(unsigned int)v7);
    }
    v19 = 0;
    v8 = (const WCHAR *)((char *)this + 144);
    if ( *((_QWORD *)this + 21) >= 8uLL )
      v8 = *(const WCHAR **)v8;
    v9 = CompareStringOrdinal(v8, -1, (LPCWCH)L"runas", -1, 1) == 2;
    v19 = v9;
    hObject = 0LL;
    v10 = ppv;
    p_hObject = &hObject;
    v25 = 0LL;
    v26 = 1;
    std::wstring::wstring(&p_pv);
    v20 = 1;
    v11 = v34;
    if ( v34[3] >= (void *)8 )
      v11 = (void **)v34[0];
    v12 = v33;
    if ( v33[3] >= (void *)8 )
      v12 = (void **)v33[0];
    p_p_pv = &p_pv;
    if ( v31 >= 8 )
      p_p_pv = (void ***)p_pv;
    v14 = (*(__int64 (__fastcall **)(LPVOID, void ***, void **, void **, BOOL, _DWORD, void **))(*(_QWORD *)v10 + 32LL))(
            v10,
            p_p_pv,
            v12,
            v11,
            v9,
            0,
            &v25);
    if ( v14 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2B,
        (__int64)"shell\\twinui\\centennial\\activationhandler.cpp",
        (const char *)(unsigned int)v14);
    std::wstring::_Tidy((void **)&p_pv, 1, 0LL);
    if ( v26 )
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        p_hObject,
        v25);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    std::wstring::_Tidy(v34, 1, 0LL);
    std::wstring::_Tidy(v33, 1, 0LL);
    std::wstring::_Tidy(v32, 1, 0LL);
    if ( pv )
      CoTaskMemFree(pv);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2D,
                           (__int64)"shell\\twinui\\centennial\\activationhandler.cpp",
                           v15);
  }
  return result;
}
