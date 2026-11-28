/*
 * XREFs of ?Execute@PackagedApplicationExecuteCommand@@UEAAJXZ @ 0x180170240
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18004AF88 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800683E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18007029C (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18015BD28 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18016FD0C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1801708E4 (-_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ParseAppLaunchUriFromString@@YA?AVParsedAppLaunchUri@@PEBG@Z @ 0x180172918 (-ParseAppLaunchUriFromString@@YA-AVParsedAppLaunchUri@@PEBG@Z.c)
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
  __int64 v18; // [rsp+48h] [rbp-E0h] BYREF
  void *v19; // [rsp+50h] [rbp-D8h] BYREF
  BOOL v20; // [rsp+58h] [rbp-D0h]
  LPVOID pv; // [rsp+60h] [rbp-C8h] BYREF
  HANDLE hObject; // [rsp+68h] [rbp-C0h] BYREF
  void **p_hObject; // [rsp+70h] [rbp-B8h]
  void *v24; // [rsp+78h] [rbp-B0h] BYREF
  char v25; // [rsp+80h] [rbp-A8h]
  __int64 v26; // [rsp+88h] [rbp-A0h]
  void **p_pv; // [rsp+90h] [rbp-98h] BYREF
  void *v28; // [rsp+98h] [rbp-90h] BYREF
  char v29; // [rsp+A0h] [rbp-88h]
  unsigned __int64 v30; // [rsp+A8h] [rbp-80h]
  void *v31[4]; // [rsp+B0h] [rbp-78h] BYREF
  void *v32[4]; // [rsp+D0h] [rbp-58h] BYREF
  void *v33[4]; // [rsp+F0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v26 = -2LL;
  try
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
    SelectedItem = CWRLExecuteCommandBase::_GetSelectedItem(this, v2, v3, &v19);
    if ( SelectedItem < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x13,
        (__int64)"shell\\twinui\\centennial\\activationhandler.cpp",
        (const char *)(unsigned int)SelectedItem);
    pv = 0LL;
    p_pv = &pv;
    v28 = 0LL;
    v29 = 1;
    v5 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, void **))(*(_QWORD *)v19 + 136LL))(
           v19,
           &PKEY_ItemNameDisplay,
           &v28);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x17,
        (__int64)"shell\\twinui\\centennial\\activationhandler.cpp",
        (const char *)(unsigned int)v5);
    if ( v29 )
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        p_pv,
        v28);
    ParseAppLaunchUriFromString(v31, pv);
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
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    if ( (**(int (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(ppv, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352, &v18) >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 24LL))(v18, *((_QWORD *)this + 5));
      if ( v7 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x21,
          (__int64)"shell\\twinui\\centennial\\activationhandler.cpp",
          (const char *)(unsigned int)v7);
    }
    v20 = 0;
    v8 = (const WCHAR *)((char *)this + 144);
    if ( *((_QWORD *)this + 21) >= 8uLL )
      v8 = *(const WCHAR **)v8;
    v9 = CompareStringOrdinal(v8, -1, L"runas", -1, 1) == 2;
    v20 = v9;
    hObject = 0LL;
    v10 = ppv;
    p_hObject = &hObject;
    v24 = 0LL;
    v25 = 1;
    std::wstring::wstring(&p_pv, v31);
    v11 = v33;
    if ( v33[3] >= (void *)8 )
      v11 = (void **)v33[0];
    v12 = v32;
    if ( v32[3] >= (void *)8 )
      v12 = (void **)v32[0];
    p_p_pv = &p_pv;
    if ( v30 >= 8 )
      p_p_pv = (void ***)p_pv;
    v14 = (*(__int64 (__fastcall **)(LPVOID, void ***, void **, void **, BOOL, _DWORD, void **))(*(_QWORD *)v10 + 32LL))(
            v10,
            p_p_pv,
            v12,
            v11,
            v9,
            0,
            &v24);
    if ( v14 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2B,
        (__int64)"shell\\twinui\\centennial\\activationhandler.cpp",
        (const char *)(unsigned int)v14);
    std::wstring::_Tidy((void **)&p_pv, 1, 0LL);
    if ( v25 )
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        p_hObject,
        v24);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    std::wstring::_Tidy(v33, 1, 0LL);
    std::wstring::_Tidy(v32, 1, 0LL);
    std::wstring::_Tidy(v31, 1, 0LL);
    if ( pv )
      CoTaskMemFree(pv);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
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
