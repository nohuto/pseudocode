/*
 * XREFs of ?Execute@DevicesFlowExperienceFlow@@UEAAJXZ @ 0x1802F0A80
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18000B510 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A577C (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ?_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1801201E8 (-_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetExperienceManager@DevicesFlowExperienceFlow@@AEAAJPEBGPEAPEAUIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@@Z @ 0x1802F0DDC (-GetExperienceManager@DevicesFlowExperienceFlow@@AEAAJPEBGPEAPEAUIDeviceDiscoveryExperienceManag.c)
 */

__int64 __fastcall DevicesFlowExperienceFlow::Execute(DevicesFlowExperienceFlow *this)
{
  __int64 v2; // rdx
  const struct _GUID *v3; // r8
  int SelectedItem; // eax
  unsigned int v5; // ebx
  void *v6; // rbx
  int v7; // eax
  __int64 v8; // r9
  __int64 v9; // rdx
  wchar_t *v10; // rdi
  const QITAB *v11; // rbx
  const wchar_t *piid; // rdx
  size_t v13; // r8
  int v14; // eax
  __int64 v15; // rbx
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rbx
  int v19; // eax
  __int64 v20; // r9
  __int64 v21; // rdx
  const WCHAR *StringRawBuffer; // rax
  const unsigned __int16 *v23; // rbx
  const WCHAR *v24; // rax
  DevicesFlowExperienceFlow *v25; // rcx
  int ExperienceManager; // eax
  __int64 v27; // rdx
  HRESULT v28; // eax
  HSTRING string; // [rsp+30h] [rbp-19h] BYREF
  IUnknown *pUnk; // [rsp+38h] [rbp-11h] BYREF
  __int64 v32; // [rsp+40h] [rbp-9h] BYREF
  wchar_t *String1; // [rsp+48h] [rbp-1h] BYREF
  void *v34; // [rsp+50h] [rbp+7h] BYREF
  __int64 v35; // [rsp+58h] [rbp+Fh] BYREF
  wchar_t *v36; // [rsp+60h] [rbp+17h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v38; // [rsp+80h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v34 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
  SelectedItem = CWRLExecuteCommandBase::_GetSelectedItem(this, v2, v3, &v34);
  v5 = SelectedItem;
  if ( SelectedItem < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      23LL,
      (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      (const char *)(unsigned int)SelectedItem);
    goto LABEL_38;
  }
  v6 = v34;
  String1 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&String1,
    0LL);
  v7 = (*(__int64 (__fastcall **)(void *, __int64, wchar_t **))(*(_QWORD *)v6 + 40LL))(v6, 2147909632LL, &String1);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = (unsigned int)v7;
    v9 = 26LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      (const char *)v8);
    goto LABEL_36;
  }
  v10 = String1;
  v11 = (const QITAB *)&`IsMsDevicesFlowUri'::`2'::allowedDevicesFlowUri;
  v36 = String1;
  while ( 1 )
  {
    piid = (const wchar_t *)v11->piid;
    v13 = -1LL;
    do
      ++v13;
    while ( piid[v13] );
    if ( !wcsncmp(v10, piid, v13) )
      break;
    v11 = (const QITAB *)((char *)v11 + 8);
    if ( v11 == &`CDuiRefThread::QueryInterface'::`2'::qit )
    {
      v5 = -2147024809;
      v9 = 28LL;
      v8 = 2147942487LL;
      goto LABEL_11;
    }
  }
  v35 = 0LL;
  v38 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  v14 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
          v38,
          &v35);
  v5 = v14;
  if ( v14 >= 0 )
  {
    v15 = v35;
    v32 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&hstringHeader, (const WCHAR **)&v36);
    v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v15 + 48LL))(
            v15,
            *(_QWORD *)(v16 + 24),
            &v32);
    v5 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        34LL,
        (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
        (const char *)(unsigned int)v17);
LABEL_34:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
      goto LABEL_35;
    }
    v18 = v32;
    WindowsDeleteString(0LL);
    string = 0LL;
    v19 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v18 + 104LL))(v18, &string);
    v5 = v19;
    if ( v19 < 0 )
    {
      v20 = (unsigned int)v19;
      v21 = 37LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v21,
        (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
        (const char *)v20);
      goto LABEL_33;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"devicediscovery", -1, 0) == 2 )
    {
      v23 = L"Windows.Internal.ShellExperience.DeviceDiscovery";
    }
    else
    {
      v24 = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(v24, -1, L"projection", -1, 0) != 2 )
      {
        v5 = -2147418113;
        v21 = 50LL;
        v20 = 2147549183LL;
        goto LABEL_32;
      }
      v23 = L"Windows.Internal.ShellExperience.DisplayTopology";
    }
    pUnk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    ExperienceManager = DevicesFlowExperienceFlow::GetExperienceManager(
                          v25,
                          v23,
                          (struct Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager **)&pUnk);
    v5 = ExperienceManager;
    if ( ExperienceManager >= 0 )
    {
      v28 = CoAllowSetForegroundWindow(pUnk, 0LL);
      if ( v28 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          55LL,
          (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
          (const char *)(unsigned int)v28);
      ExperienceManager = ((__int64 (__fastcall *)(IUnknown *))pUnk->__vftable[2].QueryInterface)(pUnk);
      v5 = ExperienceManager;
      if ( ExperienceManager >= 0 )
      {
        v5 = 0;
        goto LABEL_30;
      }
      v27 = 56LL;
    }
    else
    {
      v27 = 54LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v27,
      (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      (const char *)(unsigned int)ExperienceManager);
LABEL_30:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
LABEL_33:
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_34;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    31LL,
    (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
    (const char *)(unsigned int)v14);
LABEL_35:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
LABEL_36:
  if ( String1 )
    CoTaskMemFree(String1);
LABEL_38:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
  return v5;
}
