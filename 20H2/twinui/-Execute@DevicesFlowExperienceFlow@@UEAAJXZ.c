/*
 * XREFs of ?Execute@DevicesFlowExperienceFlow@@UEAAJXZ @ 0x180346E10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800408F0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180048044 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008249C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800B1ED0 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180172E94 (-_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetExperienceManager@DevicesFlowExperienceFlow@@AEAAJPEBGPEAPEAUIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@@Z @ 0x1803471A8 (-GetExperienceManager@DevicesFlowExperienceFlow@@AEAAJPEBGPEAPEAUIDeviceDiscoveryExperienceManag.c)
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
  unsigned int v16; // r8d
  HSTRING_HEADER *v17; // rax
  int v18; // eax
  __int64 v19; // rbx
  int v20; // eax
  __int64 v21; // r9
  __int64 v22; // rdx
  const WCHAR *StringRawBuffer; // rax
  const unsigned __int16 *v24; // rbx
  const WCHAR *v25; // rax
  DevicesFlowExperienceFlow *v26; // rcx
  int ExperienceManager; // eax
  __int64 v28; // rdx
  HRESULT v29; // eax
  IUnknown *pUnk; // [rsp+30h] [rbp-19h] BYREF
  HSTRING string; // [rsp+38h] [rbp-11h] BYREF
  __int64 v33; // [rsp+40h] [rbp-9h] BYREF
  wchar_t *String1; // [rsp+48h] [rbp-1h] BYREF
  void *v35; // [rsp+50h] [rbp+7h] BYREF
  __int64 v36; // [rsp+58h] [rbp+Fh] BYREF
  wchar_t *v37; // [rsp+60h] [rbp+17h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v39; // [rsp+80h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v35 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v35);
  SelectedItem = CWRLExecuteCommandBase::_GetSelectedItem(this, v2, v3, &v35);
  v5 = SelectedItem;
  if ( SelectedItem < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17,
      (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      (const char *)(unsigned int)SelectedItem);
    goto LABEL_38;
  }
  v6 = v35;
  String1 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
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
      (void *)v9,
      (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      (const char *)v8);
    goto LABEL_36;
  }
  v10 = String1;
  v11 = (const QITAB *)&`IsMsDevicesFlowUri'::`2'::allowedDevicesFlowUri;
  v37 = String1;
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
  v36 = 0LL;
  v39 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  v14 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
          v39,
          &v36);
  v5 = v14;
  if ( v14 >= 0 )
  {
    v15 = v36;
    v33 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v37, v16);
    v18 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v15 + 48LL))(
            v15,
            v17[1].Reserved.Reserved1,
            &v33);
    v5 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x22,
        (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
        (const char *)(unsigned int)v18);
LABEL_34:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      goto LABEL_35;
    }
    v19 = v33;
    WindowsDeleteString(0LL);
    string = 0LL;
    v20 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 104LL))(v19, &string);
    v5 = v20;
    if ( v20 < 0 )
    {
      v21 = (unsigned int)v20;
      v22 = 37LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
        (const char *)v21);
      goto LABEL_33;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"devicediscovery", -1, 0) == 2 )
    {
      v24 = L"Windows.Internal.ShellExperience.DeviceDiscovery";
    }
    else
    {
      v25 = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(v25, -1, L"projection", -1, 0) != 2 )
      {
        v5 = -2147418113;
        v22 = 50LL;
        v21 = 2147549183LL;
        goto LABEL_32;
      }
      v24 = L"Windows.Internal.ShellExperience.DisplayTopology";
    }
    pUnk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    ExperienceManager = DevicesFlowExperienceFlow::GetExperienceManager(
                          v26,
                          v24,
                          (struct Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager **)&pUnk);
    v5 = ExperienceManager;
    if ( ExperienceManager >= 0 )
    {
      v29 = CoAllowSetForegroundWindow(pUnk, 0LL);
      if ( v29 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x37,
          (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
          (const char *)(unsigned int)v29);
      ExperienceManager = ((__int64 (__fastcall *)(IUnknown *))pUnk->__vftable[2].QueryInterface)(pUnk);
      v5 = ExperienceManager;
      if ( ExperienceManager >= 0 )
      {
        v5 = 0;
        goto LABEL_30;
      }
      v28 = 56LL;
    }
    else
    {
      v28 = 54LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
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
    (void *)0x1F,
    (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
    (const char *)(unsigned int)v14);
LABEL_35:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
LABEL_36:
  if ( String1 )
    CoTaskMemFree(String1);
LABEL_38:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v35);
  return v5;
}
