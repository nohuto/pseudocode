/*
 * XREFs of ?GetAadDeviceToken@@YAJPEB_W00AEAPEAUHSTRING__@@@Z @ 0x18001D050
 * Callers:
 *     ?PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001D9A4 (-PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??$?0PEB_W@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEB_WUDummy@Details@23@@Z @ 0x18001CB4C (--$-0PEB_W@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEB_WUDummy@Details@23@@Z.c)
 *     ??$AwaitOperationResult@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvider@234@@@YAJAEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@PEAPEAUIWebAccountProvider@Credentials@Security@2@@Z @ 0x18001CBC0 (--$AwaitOperationResult@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvide.c)
 *     ??$AwaitOperationResult@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@UIWebTokenRequestResult@23456@@@YAJAEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@PEAPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@2@@Z @ 0x18001CC78 (--$AwaitOperationResult@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@UIWe.c)
 *     ?InternalRelease@?$ComPtr@U?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D8A8 (-InternalRelease@-$ComPtr@U-$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEB_WII@Z @ 0x1800D1BC8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEB_WII@Z.c)
 */

// Hidden C++ exception states: #wind=24
__int64 __fastcall GetAadDeviceToken(const wchar_t *a1, const wchar_t *a2, wchar_t *a3, HSTRING *a4)
{
  __int64 v5; // rbx
  int ActivationFactory; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  unsigned int v9; // r8d
  __int64 v10; // rdi
  HSTRING_HEADER *v11; // rbx
  __int64 v12; // rbx
  unsigned int v13; // r8d
  __int64 v14; // rsi
  HSTRING_HEADER *v15; // rdi
  unsigned int v16; // r8d
  HSTRING_HEADER *v17; // rbx
  GUID *v18; // rbx
  unsigned int v19; // r8d
  __int64 v20; // rdi
  HSTRING_HEADER *v21; // rbx
  unsigned int v22; // r8d
  __int64 v23; // rdi
  HSTRING_HEADER *v24; // rbx
  __int64 v25; // rbx
  __int64 (__fastcall ***v26)(_QWORD, GUID *, _QWORD *); // rbx
  __int64 v27; // rbx
  int v28; // eax
  __int64 v29; // r9
  __int64 v30; // rdx
  int v31; // eax
  const WCHAR *v32; // rbx
  int v33; // eax
  const WCHAR *v34; // rbx
  int v35; // eax
  const WCHAR *v36; // rbx
  int v37; // eax
  int v38; // eax
  HSTRING v39; // rax
  int v40; // eax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  _BYTE v46[4]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v47[3]; // [rsp+44h] [rbp-BCh] BYREF
  HSTRING string; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v49; // [rsp+58h] [rbp-A8h] BYREF
  const WCHAR *v50; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v51; // [rsp+68h] [rbp-98h] BYREF
  __int64 v52; // [rsp+70h] [rbp-90h] BYREF
  GUID *v53; // [rsp+78h] [rbp-88h] BYREF
  __int64 (__fastcall ***v54)(_QWORD, GUID *, __int64 *); // [rsp+80h] [rbp-80h] BYREF
  __int64 v55; // [rsp+88h] [rbp-78h] BYREF
  __int64 v56; // [rsp+90h] [rbp-70h] BYREF
  __int64 v57; // [rsp+98h] [rbp-68h] BYREF
  __int64 v58; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v59; // [rsp+A8h] [rbp-58h] BYREF
  int v60; // [rsp+B0h] [rbp-50h] BYREF
  const WCHAR *v61[3]; // [rsp+B8h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v63; // [rsp+E8h] [rbp-18h]
  HSTRING_HEADER v64; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v65; // [rsp+108h] [rbp+8h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v61[1] = (const WCHAR *)-2LL;
  v50 = (const WCHAR *)a1;
  v61[0] = (const WCHAR *)a2;
  string = (HSTRING)a3;
  *(_QWORD *)&v47[1] = L"https://login.windows.net";
  v49 = &pwsz;
  v54 = 0LL;
  v59 = 0LL;
  v58 = 0LL;
  v57 = 0LL;
  v56 = 0LL;
  v53 = 0LL;
  v52 = 0LL;
  v55 = 0LL;
  v51 = 0LL;
  v63 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
    0x46u,
    0x45u);
  v5 = v63;
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v54);
  ActivationFactory = RoGetActivationFactory(v5, &GUID_6aca7c92_a581_4479_9c10_752eff44fd34, &v54);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 94LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\aaddevicetoken.hpp",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_59;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v59);
  ActivationFactory = (**v54)(v54, &GUID_54e633fe_96e0_41e8_9832_1298897c2aaf, &v59);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 95LL;
    goto LABEL_27;
  }
  v10 = v59;
  v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v64, (const WCHAR **)&v47[1], v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v58);
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v10 + 64LL))(
                        v10,
                        v11[1].Reserved.Reserved1,
                        &v58);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 96LL;
    goto LABEL_27;
  }
  ActivationFactory = AwaitOperationResult<Windows::Security::Credentials::WebAccountProvider *,Windows::Security::Credentials::IWebAccountProvider>(
                        v58,
                        (__int64)&v57);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 97LL;
    goto LABEL_27;
  }
  v63 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Security.Authentication.Web.Core.WebTokenRequest",
    0x39u,
    0x38u);
  v12 = v63;
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v56);
  ActivationFactory = RoGetActivationFactory(v12, &GUID_6cf2141c_0ff0_4c67_b84f_99ddbe4a72c9, &v56);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 100LL;
    goto LABEL_27;
  }
  v14 = v56;
  v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v64, &v50, v13);
  v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v49, v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v53);
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64, PVOID, PVOID))(*(_QWORD *)v14 + 56LL))(
                        v14,
                        v57,
                        v17[1].Reserved.Reserved1,
                        v15[1].Reserved.Reserved1);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 105LL;
    goto LABEL_27;
  }
  v18 = v53;
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v52);
  ActivationFactory = (*(__int64 (__fastcall **)(GUID *, __int64 *))(*(_QWORD *)&v18->Data1 + 80LL))(v18, &v52);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 107LL;
    goto LABEL_27;
  }
  v20 = v52;
  v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v64, (const WCHAR **)&string, v19);
  v63 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"authority", 0xAu, 9u);
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64, PVOID, _BYTE *))(*(_QWORD *)v20 + 80LL))(
                        v20,
                        v63,
                        v21[1].Reserved.Reserved1,
                        v46);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 110LL;
    goto LABEL_27;
  }
  v23 = v52;
  v24 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v64, v61, v22);
  v63 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"resource", 9u, 8u);
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64, PVOID, _BYTE *))(*(_QWORD *)v23 + 80LL))(
                        v23,
                        v63,
                        v24[1].Reserved.Reserved1,
                        v46);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 113LL;
    goto LABEL_27;
  }
  v25 = v52;
  v63 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"DeviceAuth", 0xBu, 0xAu);
  v65 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v64, L"client_TokenType", 0x11u, 0x10u);
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v25 + 80LL))(
                        v25,
                        v65,
                        v63,
                        v46);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 116LL;
    goto LABEL_27;
  }
  v26 = v54;
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v55);
  ActivationFactory = (*v26)[6](v26, v53, &v55);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 119LL;
    goto LABEL_27;
  }
  ActivationFactory = AwaitOperationResult<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *,Windows::Security::Authentication::Web::Core::IWebTokenRequestResult>(
                        v55,
                        (__int64)&v51);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 120LL;
    goto LABEL_27;
  }
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v51 + 56LL))(v51, &v60);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 123LL;
    goto LABEL_27;
  }
  if ( !v60 )
  {
    v50 = 0LL;
    v49 = 0LL;
    LODWORD(v61[0]) = 0;
    memset(v47, 0, sizeof(v47));
    string = 0LL;
    v61[2] = 0LL;
    v27 = v51;
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v50);
    v28 = (*(__int64 (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)v27 + 48LL))(v27, &v50);
    v7 = v28;
    if ( v28 >= 0 )
    {
      v31 = (*(__int64 (__fastcall **)(const WCHAR *, const WCHAR **))(*(_QWORD *)v50 + 56LL))(v50, v61);
      v7 = v31;
      if ( v31 >= 0 )
      {
        v32 = v50;
        Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v49);
        v33 = (*(__int64 (__fastcall **)(const WCHAR *, _QWORD, const WCHAR **))(*(_QWORD *)v32 + 48LL))(v32, 0LL, &v49);
        v7 = v33;
        if ( v33 >= 0 )
        {
          v34 = v49;
          WindowsDeleteString(string);
          string = 0LL;
          v35 = (*(__int64 (__fastcall **)(const WCHAR *, HSTRING *))(*(_QWORD *)v34 + 48LL))(v34, &string);
          v7 = v35;
          if ( v35 >= 0 )
          {
            if ( WindowsIsStringEmpty(string) )
            {
              v30 = 139LL;
            }
            else
            {
              v36 = v49;
              Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v47[1]);
              v37 = (*(__int64 (__fastcall **)(const WCHAR *, _DWORD *))(*(_QWORD *)v36 + 72LL))(v36, &v47[1]);
              v7 = v37;
              if ( v37 < 0 )
              {
                v29 = (unsigned int)v37;
                v30 = 141LL;
                goto LABEL_46;
              }
              v38 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)&v47[1] + 56LL))(*(_QWORD *)&v47[1], v47);
              v7 = v38;
              if ( v38 < 0 )
              {
                v29 = (unsigned int)v38;
                v30 = 142LL;
                goto LABEL_46;
              }
              if ( v47[0] )
              {
                v39 = string;
                string = 0LL;
                *a4 = v39;
                v7 = 0;
                goto LABEL_48;
              }
              v30 = 143LL;
            }
            v7 = -2147024581;
            v29 = 2147942715LL;
            goto LABEL_46;
          }
          v29 = (unsigned int)v35;
          v30 = 138LL;
        }
        else
        {
          v29 = (unsigned int)v33;
          v30 = 137LL;
        }
      }
      else
      {
        v29 = (unsigned int)v31;
        v30 = 136LL;
      }
    }
    else
    {
      v29 = (unsigned int)v28;
      v30 = 135LL;
    }
LABEL_46:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\aaddevicetoken.hpp",
      (const char *)v29);
LABEL_48:
    WindowsDeleteString(0LL);
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v47[1]);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v49);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v50);
    goto LABEL_59;
  }
  memset(v47, 0, sizeof(v47));
  v40 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v51 + 64LL))(v51, &v47[1]);
  v7 = v40;
  if ( v40 < 0 )
  {
    v41 = 154LL;
LABEL_53:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v41,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\aaddevicetoken.hpp",
      (const char *)(unsigned int)v40);
    goto LABEL_57;
  }
  v40 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)&v47[1] + 48LL))(*(_QWORD *)&v47[1], v47);
  v7 = v40;
  if ( v40 < 0 )
  {
    v41 = 155LL;
    goto LABEL_53;
  }
  if ( v47[0] )
    v7 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x9C,
           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\aaddevicetoken.hpp",
           (const char *)v47[0],
           0);
  else
    v7 = 0;
LABEL_57:
  v42 = *(_QWORD *)&v47[1];
  if ( *(_QWORD *)&v47[1] )
  {
    *(_QWORD *)&v47[1] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
  }
LABEL_59:
  v43 = v51;
  if ( v51 )
  {
    v51 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v55);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v52);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v53);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v56);
  v44 = v57;
  if ( v57 )
  {
    v57 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v58);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v59);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(&v54);
  return v7;
}
