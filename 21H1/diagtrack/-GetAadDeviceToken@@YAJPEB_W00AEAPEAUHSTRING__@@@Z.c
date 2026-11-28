/*
 * XREFs of ?GetAadDeviceToken@@YAJPEB_W00AEAPEAUHSTRING__@@@Z @ 0x180182978
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x1800B3200 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180069E00 (-InternalRelease@-$ComPtr@U-$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CE830 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEB_WII@Z @ 0x180151048 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEB_WII@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??$?0PEB_W@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEB_WUDummy@Details@23@@Z @ 0x180181680 (--$-0PEB_W@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEB_WUDummy@Details@23@@Z.c)
 *     ??$AwaitOperationResult@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvider@234@@@YAJAEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@PEAPEAUIWebAccountProvider@Credentials@Security@2@@Z @ 0x180181844 (--$AwaitOperationResult@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvide.c)
 *     ??$AwaitOperationResult@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@UIWebTokenRequestResult@23456@@@YAJAEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@PEAPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@2@@Z @ 0x1801818F0 (--$AwaitOperationResult@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@UIWe.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=24
__int64 __fastcall GetAadDeviceToken(const wchar_t *a1, wchar_t *a2, const wchar_t *a3, HSTRING *a4)
{
  __int64 v5; // rbx
  int ActivationFactory; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, GUID *, __int64 *); // rdi
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, __int64, PVOID, PVOID, _DWORD, __int64 *); // rsi
  PVOID Reserved1; // rdi
  HSTRING_HEADER *v20; // rax
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, __int64 *); // rdi
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, __int64, PVOID, _BYTE *); // rsi
  PVOID v25; // rdi
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, __int64, PVOID, _BYTE *); // rsi
  PVOID v28; // rdi
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, __int64, __int64, _BYTE *); // rsi
  __int64 v31; // rdi
  __int64 v32; // rbx
  __int64 (__fastcall *v33)(__int64, __int64, __int64 *); // rdi
  __int64 v34; // rbx
  __int64 (__fastcall *v35)(__int64, wchar_t **); // rdi
  int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // r9
  wchar_t *v39; // rbx
  __int64 (__fastcall *v40)(wchar_t *, _QWORD, const WCHAR **); // rdi
  const WCHAR *v41; // rbx
  __int64 (__fastcall *v42)(const WCHAR *, HSTRING *); // rdi
  const WCHAR *v43; // rbx
  __int64 (__fastcall *v44)(const WCHAR *, const WCHAR **); // rdi
  HSTRING v45; // rax
  int v46; // eax
  __int64 v47; // rdx
  const WCHAR *v48; // rcx
  void (*v49)(void); // rax
  const WCHAR *v50; // rcx
  const WCHAR *v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v55; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v56; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v57; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v58; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v59; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v60; // [rsp+68h] [rbp-98h] BYREF
  HSTRING string; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v62[8]; // [rsp+78h] [rbp-88h] BYREF
  const WCHAR *v63; // [rsp+80h] [rbp-80h] BYREF
  wchar_t *v64; // [rsp+88h] [rbp-78h] BYREF
  const WCHAR *v65; // [rsp+90h] [rbp-70h] BYREF
  const wchar_t *v66; // [rsp+98h] [rbp-68h] BYREF
  int v67; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD v68[3]; // [rsp+A4h] [rbp-5Ch] BYREF
  __int64 v69; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v70; // [rsp+B8h] [rbp-48h] BYREF
  int v71; // [rsp+C0h] [rbp-40h] BYREF
  int v72; // [rsp+C4h] [rbp-3Ch] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v74; // [rsp+E0h] [rbp-20h]
  HSTRING_HEADER v75; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v76; // [rsp+100h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v65 = (const WCHAR *)a1;
  string = (HSTRING)a2;
  v63 = (const WCHAR *)a3;
  v66 = L"https://login.windows.net";
  v64 = word_1802E8084;
  *(_QWORD *)&v68[1] = 0LL;
  v70 = 0LL;
  v69 = 0LL;
  v56 = 0LL;
  v60 = 0LL;
  v58 = 0LL;
  v57 = 0LL;
  v59 = 0LL;
  v55 = 0LL;
  v74 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
    0x46u,
    0x45u);
  v5 = v74;
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease((__int64 *)&v68[1]);
  ActivationFactory = RoGetActivationFactory(v5, &GUID_6aca7c92_a581_4479_9c10_752eff44fd34, &v68[1]);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 94LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
      (const char *)(unsigned int)ActivationFactory);
LABEL_6:
    v11 = v55;
    if ( v55 )
    {
      v55 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v59);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v57);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v58);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v60);
    v12 = v56;
    if ( v56 )
    {
      v56 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    goto LABEL_70;
  }
  v9 = *(_QWORD *)&v68[1];
  v10 = ***(__int64 (__fastcall ****)(__int64, GUID *, __int64 *))&v68[1];
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v70);
  ActivationFactory = v10(v9, &GUID_54e633fe_96e0_41e8_9832_1298897c2aaf, &v70);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 95LL;
    goto LABEL_5;
  }
  v13 = v70;
  v14 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v70 + 64LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v69);
  v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v75, (const WCHAR **)&v66);
  ActivationFactory = v14(v13, v15[1].Reserved.Reserved1, &v69);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 96LL;
    goto LABEL_5;
  }
  ActivationFactory = AwaitOperationResult<Windows::Security::Credentials::WebAccountProvider *,Windows::Security::Credentials::IWebAccountProvider>(
                        v69,
                        (__int64)&v56);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 97LL;
    goto LABEL_5;
  }
  v74 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Security.Authentication.Web.Core.WebTokenRequest",
    0x39u,
    0x38u);
  v16 = v74;
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v60);
  ActivationFactory = RoGetActivationFactory(v16, &GUID_6cf2141c_0ff0_4c67_b84f_99ddbe4a72c9, &v60);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 100LL;
    goto LABEL_5;
  }
  v17 = v60;
  v18 = *(__int64 (__fastcall **)(__int64, __int64, PVOID, PVOID, _DWORD, __int64 *))(*(_QWORD *)v60 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v58);
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v75, &v65)[1].Reserved.Reserved1;
  v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v64);
  ActivationFactory = v18(v17, v56, v20[1].Reserved.Reserved1, Reserved1, 0, &v58);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 105LL;
    goto LABEL_5;
  }
  v21 = v58;
  v22 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v58 + 80LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v57);
  ActivationFactory = v22(v21, &v57);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 107LL;
    goto LABEL_5;
  }
  v23 = v57;
  v24 = *(__int64 (__fastcall **)(__int64, __int64, PVOID, _BYTE *))(*(_QWORD *)v57 + 80LL);
  v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v75, &v63)[1].Reserved.Reserved1;
  v74 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"authority", 0xAu, 9u);
  ActivationFactory = v24(v23, v74, v25, v62);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 110LL;
    goto LABEL_5;
  }
  v26 = v57;
  v27 = *(__int64 (__fastcall **)(__int64, __int64, PVOID, _BYTE *))(*(_QWORD *)v57 + 80LL);
  v28 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v75, (const WCHAR **)&string)[1].Reserved.Reserved1;
  v74 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"resource", 9u, 8u);
  ActivationFactory = v27(v26, v74, v28, v62);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 113LL;
    goto LABEL_5;
  }
  v29 = v57;
  v30 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v57 + 80LL);
  v74 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"DeviceAuth", 0xBu, 0xAu);
  v31 = v74;
  v76 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v75, L"client_TokenType", 0x11u, 0x10u);
  ActivationFactory = v30(v29, v76, v31, v62);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 116LL;
    goto LABEL_5;
  }
  v32 = *(_QWORD *)&v68[1];
  v33 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(**(_QWORD **)&v68[1] + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v59);
  ActivationFactory = v33(v32, v58, &v59);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 119LL;
    goto LABEL_5;
  }
  ActivationFactory = AwaitOperationResult<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *,Windows::Security::Authentication::Web::Core::IWebTokenRequestResult>(
                        v59,
                        (__int64)&v55);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 120LL;
    goto LABEL_5;
  }
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v55 + 56LL))(v55, &v71);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 123LL;
    goto LABEL_5;
  }
  if ( v71 )
  {
    v66 = 0LL;
    v68[0] = 0;
    v46 = (*(__int64 (__fastcall **)(__int64, const wchar_t **))(*(_QWORD *)v55 + 64LL))(v55, &v66);
    v7 = v46;
    if ( v46 >= 0 )
    {
      v46 = (*(__int64 (__fastcall **)(const wchar_t *, _DWORD *))(*(_QWORD *)v66 + 48LL))(v66, v68);
      v7 = v46;
      if ( v46 >= 0 )
      {
        if ( !v68[0] )
        {
          v51 = (const WCHAR *)v66;
          if ( v66 )
          {
            v66 = 0LL;
            (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v51 + 16LL))(v51);
          }
          goto LABEL_65;
        }
        v7 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x9C,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
               (const char *)v68[0]);
        v50 = (const WCHAR *)v66;
        if ( !v66 )
          goto LABEL_6;
        v66 = 0LL;
        v49 = *(void (**)(void))(*(_QWORD *)v50 + 16LL);
LABEL_57:
        v49();
        goto LABEL_6;
      }
      v47 = 155LL;
    }
    else
    {
      v47 = 154LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v47,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
      (const char *)(unsigned int)v46);
    v48 = (const WCHAR *)v66;
    if ( !v66 )
      goto LABEL_6;
    v66 = 0LL;
    v49 = *(void (**)(void))(*(_QWORD *)v48 + 16LL);
    goto LABEL_57;
  }
  v64 = 0LL;
  v63 = 0LL;
  v65 = 0LL;
  v72 = 0;
  v67 = 0;
  string = 0LL;
  v66 = 0LL;
  v34 = v55;
  v35 = *(__int64 (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v55 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease((__int64 *)&v64);
  v36 = v35(v34, &v64);
  v7 = v36;
  if ( v36 < 0 )
  {
    v37 = 135LL;
LABEL_35:
    v38 = (unsigned int)v36;
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v37,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\AadDeviceToken.hpp",
      (const char *)v38);
    WindowsDeleteString(0LL);
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease((__int64 *)&v65);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease((__int64 *)&v63);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease((__int64 *)&v64);
    goto LABEL_6;
  }
  v36 = (*(__int64 (__fastcall **)(wchar_t *, int *))(*(_QWORD *)v64 + 56LL))(v64, &v72);
  v7 = v36;
  if ( v36 < 0 )
  {
    v37 = 136LL;
    goto LABEL_35;
  }
  v39 = v64;
  v40 = *(__int64 (__fastcall **)(wchar_t *, _QWORD, const WCHAR **))(*(_QWORD *)v64 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease((__int64 *)&v63);
  v36 = v40(v39, 0LL, &v63);
  v7 = v36;
  if ( v36 < 0 )
  {
    v37 = 137LL;
    goto LABEL_35;
  }
  v41 = v63;
  v42 = *(__int64 (__fastcall **)(const WCHAR *, HSTRING *))(*(_QWORD *)v63 + 48LL);
  WindowsDeleteString(string);
  string = 0LL;
  v36 = v42(v41, &string);
  v7 = v36;
  if ( v36 < 0 )
  {
    v37 = 138LL;
    goto LABEL_35;
  }
  if ( WindowsIsStringEmpty(string) )
  {
    v37 = 139LL;
LABEL_51:
    v7 = -2147024581;
    v38 = 2147942715LL;
    goto LABEL_36;
  }
  v43 = v63;
  v44 = *(__int64 (__fastcall **)(const WCHAR *, const WCHAR **))(*(_QWORD *)v63 + 72LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease((__int64 *)&v65);
  v36 = v44(v43, &v65);
  v7 = v36;
  if ( v36 < 0 )
  {
    v37 = 141LL;
    goto LABEL_35;
  }
  v36 = (*(__int64 (__fastcall **)(const WCHAR *, int *))(*(_QWORD *)v65 + 56LL))(v65, &v67);
  v7 = v36;
  if ( v36 < 0 )
  {
    v37 = 142LL;
    goto LABEL_35;
  }
  if ( !v67 )
  {
    v37 = 143LL;
    goto LABEL_51;
  }
  v45 = string;
  string = 0LL;
  *a4 = v45;
  WindowsDeleteString(0LL);
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease((__int64 *)&v65);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease((__int64 *)&v63);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease((__int64 *)&v64);
LABEL_65:
  v52 = v55;
  if ( v55 )
  {
    v55 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v59);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v57);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v58);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v60);
  v53 = v56;
  if ( v56 )
  {
    v56 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
  }
  v7 = 0;
LABEL_70:
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v69);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v70);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease((__int64 *)&v68[1]);
  return v7;
}
